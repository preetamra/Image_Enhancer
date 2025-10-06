# C++ Image Enhancer

**Submission for the Celebrare Internship Assignment.**

This project is a command-line application written in C++ that enhances the quality of blurry images by applying a sharpening filter. It takes a path to a blurry image as input and saves a clear, sharpened version to a designated output folder.

---

## Demo: Before and After

Here is an example of the program's effect on a sample blurry image.

| Before (Input)                                    | After (Output)                                             |
| :------------------------------------------------: | :----------------------------------------------------------: |
| ![Blurry Input Image](Images.zip/blurry_image_1.jpg) <br> `blurry_image_1.jpg` | ![Enhanced Output Image](enhanced_images/enhanced_blurry_image_1.jpg) <br> `enhanced_images/enhanced_blurry_image_1.jpg` |

*(**Note:** To generate these images, please follow the build and run instructions below using one of the provided sample images.)*

---

## Features

-   **Image Sharpening**: Implements the **Unsharp Masking** algorithm to increase the sharpness and detail of an image.
-   **Full Image Enhancement**: The filter is applied to the entire image, improving overall clarity without the need for object detection.
-   **Automated Output Management**: Automatically creates an `enhanced_images` directory to store the results, keeping the project folder clean.
-   **Cross-Platform Compatibility**: Built with CMake, allowing it to be compiled on various operating systems, including macOS, Linux, and Windows.

---

## Technologies Used

-   **Language**: C++ (using the C++17 standard for the filesystem library)
-   **Core Library**: **OpenCV 4** for all image processing tasks (reading, writing, and applying filters).
-   **Build System**: **CMake** for managing the build process and dependencies.
-   **Package Manager (macOS)**: **Homebrew** for easy installation of dependencies.

---

## Prerequisites

Before you begin, ensure you have the following installed on your system. These instructions are tailored for **macOS**.

1.  **Homebrew**: The package manager for macOS. If not installed, open a terminal and run:
    ```bash
    /bin/bash -c "$(curl -fsSL https://raw.githubusercontent.com/Homebrew/install/HEAD/install.sh)"
    ```

2.  **C++ Compiler & Build Tools**: If you don't have them, install the Xcode Command Line Tools:
    ```bash
    xcode-select --install
    ```

3.  **CMake**: The build system generator.
    ```bash
    brew install cmake
    ```

4.  **OpenCV**: The core computer vision library required for this project.
    ```bash
    brew install opencv
    ```

---

## How to Build and Run

Follow these steps to compile and execute the program from your terminal.

**1. Clone the Repository**
First, clone this repository to your local machine.
```bash
# Replace with the actual URL of your repository
git clone https://github.com/your-username/your-repo-name.git
cd your-repo-name
```
**2. Create a Build Directory**
It is standard practice to build the project in a separate directory to keep the source folder clean.
```bash
# Replace with the actual URL of your repository
mkdir build && cd build
```

**3. Configure the Project with CMake**
From inside the `build` directory, run CMake. This command finds your system's compiler and the OpenCV library installed by Homebrew.
```bash
cmake -DCMAKE_PREFIX_PATH=$(brew --prefix) ..
```

**4. Compile the Code**
Use make to build the FaceEnhancer executable from the source code.
```bash
make
```

**5. Run the Program**
The executable is now ready. Run it from within the build directory, passing the relative path to an input image as an argument.
```bash
# Example using an image from the "Images.zip" folder
./FaceEnhancer ../images/001.jpg
```

## Output

After running the program on an input image, the following will occur:

1.  **Directory Creation**: If it does not already exist, a directory named `enhanced_images` will be created in the root of the project. This is done to keep the output files neatly organized and separate from the source code.

2.  **Image Saving**: The sharpened output image will be saved inside the `enhanced_images` directory. The new file will be prefixed with `enhanced_` to distinguish it from the original.

For example, if you run the command:
```bash
./FaceEnhancer ../sample_image.jpg

The result will be saved at the following path:
enhanced_images/enhanced_sample_image.jpg

