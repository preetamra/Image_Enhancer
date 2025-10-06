#include <iostream>
#include <string>
#include <filesystem>
#include <opencv2/opencv.hpp>

// Create a shorter alias for the filesystem namespace
namespace fs = std::filesystem;

int main(int argc, char** argv) {
    if (argc != 2) {
        std::cout << "Usage: " << argv[0] << " <image_path>" << std::endl;
        return -1;
    }

    try {
        // --- Create Output Directory ---
        const std::string output_dir = "enhanced_images";
        if (!fs::exists(output_dir)) {
            fs::create_directory(output_dir);
            std::cout << "Created output directory: " << output_dir << std::endl;
        }

        // --- Load the Input Image ---
        cv::Mat inputImage = cv::imread(argv[1], cv::IMREAD_COLOR);
        if (inputImage.empty()) {
            std::cerr << "Error: Could not open or find the image!" << std::endl;
            return -1;
        }

        // --- Apply Unsharp Masking to the ENTIRE image ---
        cv::Mat blurredImage;
        // Create a blurred version of the original image
        cv::GaussianBlur(inputImage, blurredImage, cv::Size(0, 0), 3);
        
        cv::Mat enhancedImage;
        // The unsharp mask calculation is: enhanced = original * 1.5 + blurred * (-0.5)
        cv::addWeighted(inputImage, 1.5, blurredImage, -0.5, 0, enhancedImage);

        // --- Construct the New Output Path and Save ---
        fs::path input_path(argv[1]);
        std::string filename = input_path.filename().string();
        fs::path output_path = fs::path(output_dir) / ("enhanced_" + filename);
        
        cv::imwrite(output_path.string(), enhancedImage);

        std::cout << "Full image enhancement successful. Saved to " << output_path.string() << std::endl;

    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}