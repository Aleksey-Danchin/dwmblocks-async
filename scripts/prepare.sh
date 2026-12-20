#!/bin/sh
# Install dwmblocks-async build and runtime dependencies on Debian/Ubuntu.
set -eu

if [ "$(id -u)" -ne 0 ]; then
    if command -v sudo >/dev/null 2>&1; then
        exec sudo -- "$0" "$@"
    fi
    echo "error: run this script as root or install sudo" >&2
    exit 1
fi

if ! command -v apt-get >/dev/null 2>&1; then
    echo "error: this script requires apt-get (Debian/Ubuntu)" >&2
    exit 1
fi

export DEBIAN_FRONTEND=noninteractive

apt-get update
apt-get install -y --no-install-recommends \
    build-essential \
    libxcb-util-dev \
    pkg-config \
    acpi \
    brightnessctl \
    gawk \
    iw \
    wireplumber \
    x11-xkb-utils \
    x11-xserver-utils
