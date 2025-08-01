# Orbifolder Build Environment

This repository contains the Orbifolder v1.2.1 string theory computation tool with a reproducible build environment setup.

## Complete Quick Start

For your advisor - the complete workflow in one place:

```bash
git clone <your-repo-url>
cd orbifolder-claude
conda env create -f environment.yml
conda activate orbifolder
cd orbifolder-1.2.1 && mkdir build && cd build
cmake .. && make -j4
./src/orbifolder/orbifolder  # Working Orbifolder!
```

## Detailed Instructions

### Prerequisites
- macOS or Linux
- Git
- Conda/Miniconda

### 1. Clone the Repository
```bash
git clone <your-repo-url>
cd orbifolder-claude
```

### 2. Create the Environment
```bash
# Create and activate the conda environment
conda env create -f environment.yml
conda activate orbifolder
```

### 3. Compile with CMake
The project now includes a modern CMake build system that works reliably:

```bash
cd orbifolder-1.2.1
mkdir build && cd build
cmake ..
make -j4
```

The executable will be created at: `build/src/orbifolder/orbifolder`

### Alternative: Original Autotools (May Have Issues)
The original autotools build system may have compatibility issues on modern systems:

```bash
cd orbifolder-1.2.1
./configure
make
```

## Environment Details

The conda environment includes:
- **GSL 2.8** (GNU Scientific Library)
- **Boost 1.85** (C++ Libraries)
- **All necessary build dependencies**

## Installation from Scratch

If you don't have conda installed:

### Install Miniconda
```bash
# macOS
brew install miniconda

# Linux - download installer
wget https://repo.anaconda.com/miniconda/Miniconda3-latest-Linux-x86_64.sh
bash Miniconda3-latest-Linux-x86_64.sh
```

### Initialize Conda
```bash
conda init $(basename $SHELL)
# Restart your terminal or run:
source ~/.bashrc  # Linux
source ~/.zshrc   # macOS
```

### Accept Terms of Service (if needed)
```bash
conda tos accept --override-channels --channel https://repo.anaconda.com/pkgs/main
conda tos accept --override-channels --channel https://repo.anaconda.com/pkgs/r
```

### Create Environment Manually
If `environment.yml` is missing:
```bash
conda create -n orbifolder -c conda-forge gsl boost-cpp cmake pkg-config
```

## Project Structure

```
orbifolder-1.2.1/
├── src/
│   ├── orbifolder/     # Main orbifolder classes (~50 C++ files)
│   ├── groupTheory/    # Group theory mathematics
│   ├── linalg/         # Linear algebra utilities
│   ├── io/             # Input/output handling
│   └── examples/       # Sample code
├── Geometry/           # 150+ space group configurations
├── GaugeInvariance/    # Gauge theory constraint files
└── Config/             # Build configuration files
```

## Troubleshooting

### Environment Issues
```bash
# List environments
conda env list

# Remove and recreate
conda env remove -n orbifolder
conda env create -f environment.yml
```

### Build Issues
```bash
# Check GSL installation
conda activate orbifolder
gsl-config --version  # Should show 2.8

# Check library paths
echo $CONDA_PREFIX/lib
ls $CONDA_PREFIX/lib | grep gsl
```

### Library Path Issues (macOS)
```bash
export DYLD_LIBRARY_PATH=$CONDA_PREFIX/lib:$DYLD_LIBRARY_PATH
```

## Citation

This is Orbifolder v1.2.1. For citations, please refer to:
- arXiv:1110.5229 [hep-th]
- Original documentation in the `README` file

## License

GNU General Public License (see `COPYING` file)

## Contact

Original software: orbifolder@projects.hepforge.org
Environment setup: [Your contact information]