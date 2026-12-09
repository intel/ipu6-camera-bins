/*
 * INTEL CONFIDENTIAL
 *
 * Copyright (C) 2021-2022 Intel Corporation
 *
 * This software and the related documents are Intel copyrighted materials,
 * and your use of them is governed by the express license under which they
 * were provided to you ("License"). Unless the License provides otherwise,
 * you may not use, modify, copy, publish, distribute, disclose or transmit
 * this software or the related documents without Intel's prior written permission.
 * This software and the related documents are provided as is, with no express
 * or implied warranties, other than those that are expressly
 * stated in the License.
 */

/*!
 * \file ia_ccat_params.h
 * \brief Definitions of CCAT constants.
*/

#ifndef CCAT_PARAMS_H_
#define CCAT_PARAMS_H_

#ifdef __cplusplus
extern "C" {
#endif

#define MANUAL_CONVERGENCE_TIME_GRANULARITY 0.01f
#define TIMED_TRIMMED_FILTER_SIZE 34
#define CCAT_DEFAULT_MODULE_ISO 100U
#define MAX_IR_WEIGHT_GRID_SIZE 480u /* Max IR weight grid size = ir_width x ir_height*/
#define MAX_NUM_SECTORS 36u
#define MAX_NUM_IR_WEIGHT_GRIDS 30u
#define PI_2 1.57079f
#define IA_AEC_FLASHES_NUM 2
#define MAX_NUM_PERCENTILES 20

#define MIN_LUMINANCE_SATURATED_TARGET 92
#define MIN_LUMINANCE_BRIGHT_TARGET 50
#define LUMINANCE_BASED_MOTION_THRESHOLD 8
#define MAX_STATISTICS_WIDTH 200

#define USE_STABLE_FACE

#ifdef __cplusplus
}
#endif

#endif /* CCAT_PARAMS_H_ */