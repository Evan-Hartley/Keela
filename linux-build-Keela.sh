#!/bin/bash

if [[ "$#" < 1 ]]; then
    echo ' '
    echo "For faster build use the command: bash mac-build-Keela.sh <job-number>"
    echo "<job-number> max = # of computer processors"
    echo "<job-number> should be a multiple of 4"
    echo "Cancel current build using: Ctl+C"
    echo ' '
fi

set -euo pipefail

buildDir=$PWD

cd ~

bold='\e[1m'
txtred='\e[0;31m'
txtgrn='\e[0;32m'
txtylw='\e[0;33m'
txtcyn='\e[0;36m'
txtrst='\e[0m'

InstallPkg()
{
    local PACKAGE=$1
    PkgName=$2

    echo -e "${bold}${txtcyn}Installing $PkgName...${txtrst}"

    yes Y | pacman -S --noconfirm --quiet $PACKAGE >/dev/null

    if [ $? -eq 0 ]; then
        echo -e "${bold}${txtred}Failure: $PkgName ran into an error while installing.${txtrst}"
    else
        echo -e "${bold}${txtgrn}Successfully installed $PkgName.${txtrst}"
    fi
}

KeelaInstallPkgs()
{
    set +e
    InstallPkg 'gcc' 'C/C++ Compiler'
    InstallPkg 'cmake' 'CMake'
    InstallPkg 'freetype' 'FreeType'
    InstallPkg 'libtiff' 'LibTiff'
    InstallPkg 'gtkmm4' 'GTKMM4'
    InstallPkg 'gstreamer' 'GStreamer'
    InstallPkg 'gst-plugins-base' 'GST-Plugins-Base'
    InstallPkg 'gst-plugins-good' 'GST-Plugins-Good'
    InstallPkg 'gst-plugins-bad-libs' 'GST-Plugins-Bad'
    InstallPkg 'gst-plugins-ugly' 'GST-Plugins-Ugly'
    InstallPkg 'gst-libav' 'GST-LibAV'
    InstallPkg 'aravis' 'Aravis'
    InstallPkg 'spdlog' 'SPDLOG'
    InstallPkg 'tbb' 'oneTBB'
    InstallPkg 'graphviz' 'GraphViz'
    InstallPkg 'doxygen' 'DOXYGEN'
    InstallPkg 'nsis' 'NSIS'
    set -e
}

read -p "Would you like to install Keela's mandatory packages (neccessary for first installation)? [Y/n]: " yn

case "$yn" in
    [Yy]*) KeelaInstallPkgs ;;
    [Nn]*) echo -e "${bold}${txtylw}Skipping dependency package installation/update step.${txtrst}" ;;
    *)     echo "Invalid input. Please answer y or n." ;;
esac

cd "${buildDir}"

mkdir -p build

cd build

cmake .. -G Ninja -DCMAKE_BUILD_TYPE=Release

if [[ "$#" < 1 ]]; then
    ninja
else
    ninja -j${#1}
fi

# cpack -G NSIS --config build/CPackConfig.cmake