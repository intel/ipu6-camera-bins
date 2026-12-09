# ipu6-camera-bins

This repository supports MIPI cameras through the IPU6 on Intel Alder Lake, Alder Lake-N, Amston Lake, Raptor Lake and Meteor Lake platforms.
There are 4 repositories that provide the complete setup:

- https://github.com/intel/ipu6-drivers - kernel drivers for the IPU and sensors
- https://github.com/intel/ipu6-camera-bins - IPU firmware and proprietary image processing libraries
- https://github.com/intel/ipu6-camera-hal - HAL for processing of images in userspace
- https://github.com/intel/icamerasrc/tree/icamerasrc_slim_api (branch:icamerasrc_slim_api) - Gstreamer src plugin

## Content of this repository:
- IPU6 firmware binaries
- Library binary dependencies for ipu6-camera-hal
- Headerfiles for those libraries

## Deployment

`ipu6-camera-bins` should be copied to the build server and target:

For Ubuntu 24 builds, use the alternate libraries in `lib/lib_ubuntu24/` instead of the default library set in `lib/`.

```bash
# Runtime files
mkdir -p /lib/firmware/intel/ipu
cp -r ipu6-camera-bins/lib/firmware/intel/ipu/*.bin /lib/firmware/intel/ipu/

# For developers using engineering samples, use unsigned FW if authentication fails:
# cp -r ipu6-camera-bins/lib/firmware/intel/ipu/unsigned/*.bin /lib/firmware/intel/ipu/

cp -P ipu6-camera-bins/lib/lib*.so* ipu6-camera-bins/lib/lib*.a /usr/lib/
# For Ubuntu 24, use this instead of the command above:
# cp -P ipu6-camera-bins/lib/lib_ubuntu24/lib*.so* ipu6-camera-bins/lib/lib_ubuntu24/lib*.a /usr/lib/

# Development files
mkdir -p /usr/include /usr/lib/pkgconfig
cp -r ipu6-camera-bins/include/* /usr/include/
cp -r ipu6-camera-bins/lib/pkgconfig/* /usr/lib/pkgconfig/
```
