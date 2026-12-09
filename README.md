# ipu6-camera-bins

This repository supports MIPI cameras through the IPU6 on Intel Alder Lake, Alder Lake-N, Amston Lake, Raptor Lake and Meteor Lake platforms.
There are 4 repositories that provide the complete setup:

- https://github.com/intel/ipu6-drivers - kernel drivers for the IPU and sensors
- https://github.com/intel/ipu6-camera-bins - IPU firmware and proprietary image processing libraries
- https://github.com/intel/ipu6-camera-hal - HAL for processing of images in userspace
- https://github.com/intel/icamerasrc/tree/icamerasrc_slim_api (branch:icamerasrc_slim_api) - Gstreamer src plugin

## Content of this repository

- IPU6 firmware binaries (signed and unsigned) for `ipu6ep`, `ipu6epadln`, and `ipu6epmtl`
- Shared libraries (`*-ipu6ep.so*`, `*-ipu6epmtl.so*`) for `ipu6-camera-hal`
- Static libraries for the IPU6 PG-lite pipeline:
  - `libipu6ep.a` and `libia_p2p-ipu6ep.a`
  - `libipu6epmtl.a` and `libia_p2p-ipu6epmtl.a`
- Header files for `ipu6ep` and `ipu6epmtl`
- `pkg-config` metadata for the imaging, GCSS, IACSS, and IPU6 static libraries

## Deployment

`ipu6-camera-bins` should be copied to the build server and target:

```bash
# Runtime files
mkdir -p /lib/firmware/intel/ipu
cp -r ipu6-camera-bins/lib/firmware/intel/ipu/*.bin /lib/firmware/intel/ipu/

# For developers using engineering samples, use unsigned FW if authentication fails:
# cp -r ipu6-camera-bins/lib/firmware/intel/ipu/unsigned/*.bin /lib/firmware/intel/ipu/

cp -P ipu6-camera-bins/lib/lib* /usr/lib/

# Development files
mkdir -p /usr/include /usr/lib/pkgconfig
cp -r ipu6-camera-bins/include/* /usr/include/
cp -r ipu6-camera-bins/lib/pkgconfig/* /usr/lib/pkgconfig/
```
