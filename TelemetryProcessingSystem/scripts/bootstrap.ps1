# PowerShell script to automate the initial setup of the project environment

# Check if the required tools are installed
if (-not (Get-Command cmake -ErrorAction SilentlyContinue)) {
    Write-Host "CMake is not installed. Please install CMake to proceed."
    exit 1
}

if (-not (Get-Command vcpkg -ErrorAction SilentlyContinue)) {
    Write-Host "vcpkg is not installed. Please install vcpkg to proceed."
    exit 1
}

# Create build directory if it doesn't exist
$buildDir = "build"
if (-not (Test-Path $buildDir)) {
    New-Item -ItemType Directory -Path $buildDir
}

# Navigate to the build directory
Set-Location $buildDir

# Run CMake to configure the project
cmake .. -DCMAKE_TOOLCHAIN_FILE=../vcpkg/scripts/buildsystems/vcpkg.cmake

# Build the project
cmake --build .

Write-Host "Project environment setup completed successfully."