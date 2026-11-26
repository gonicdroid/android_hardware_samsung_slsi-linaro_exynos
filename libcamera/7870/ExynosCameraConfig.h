/*
 * Copyright 2015, Samsung Electronics Co. LTD
 * Copyright 2026, The LineageOS Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef EXYNOS_CAMERA_CONFIG_H__
#define EXYNOS_CAMERA_CONFIG_H__

#include <linux/videodev2.h>
#include "videodev2_exynos_camera.h"
#include "ExynosCameraCommonEnum.h"

/* Exynos 7870 uses the shared frame manager in both HAL generations. */
#define USE_FRAMEMANAGER
#define USE_FRAME_REFERENCE_COUNT
#define DEFAULT_BNS_RATIO                    1000
#define NUM_OF_DETECTED_FACES                16
#define NUM_OF_DETECTED_FACES_THRESHOLD      3
#define FASTEN_AE_FPS_FRONT                  30
#define GSCALER_IMG_ALIGN                    16
#define SCC_OUTPUT_COLOR_FMT                 V4L2_PIX_FMT_NV21
#define JPEG_INPUT_COLOR_FMT                 V4L2_PIX_FMT_NV21
#define FIMC_IS_VIDEO_BAS_NUM                FIMC_IS_VIDEO_BASENUM
#define ERROR_POLLING_DETECTED               1

/* Sensor detection via sysfs (/sys/class/camera/rear/rear_sensorid, etc.) */
#define SENSOR_NAME_GET_FROM_FILE
#define SENSOR_NAME_PATH_BACK           "/sys/class/camera/rear/rear_sensorid"
#define SENSOR_NAME_PATH_FRONT          "/sys/class/camera/front/front_sensorid"
#define SENSOR_FW_GET_FROM_FILE
#define TORCH_FILE_PATH                 "/sys/class/camera/flash/rear_torch_flash"
#define FRONT_TORCH_FILE_PATH           "/sys/class/camera/flash/front_torch_flash"

/* Fallback sensor names */
#define MAIN_CAMERA_SENSOR_NAME         SENSOR_NAME_S5K3L2
#define FRONT_CAMERA_SENSOR_NAME        SENSOR_NAME_S5K5E3

/* FIMC-IS2 video node base and mappings for Exynos 7870 */
#define FIMC_IS_VIDEO_BASENUM           100
#define FIMC_IS_VIDEO_SS0_NUM           (FIMC_IS_VIDEO_BASENUM + 1)
#define FIMC_IS_VIDEO_SS1_NUM           (FIMC_IS_VIDEO_BASENUM + 2)
#define FIMC_IS_VIDEO_SS2_NUM           (FIMC_IS_VIDEO_BASENUM + 3)
#define FIMC_IS_VIDEO_SS3_NUM           (FIMC_IS_VIDEO_BASENUM + 4)
#define FIMC_IS_VIDEO_30S_NUM           (FIMC_IS_VIDEO_BASENUM + 10)
#define FIMC_IS_VIDEO_30C_NUM           (FIMC_IS_VIDEO_BASENUM + 11)
#define FIMC_IS_VIDEO_30P_NUM           (FIMC_IS_VIDEO_BASENUM + 12)
#define FIMC_IS_VIDEO_31S_NUM           (FIMC_IS_VIDEO_BASENUM + 20)
#define FIMC_IS_VIDEO_31C_NUM           (FIMC_IS_VIDEO_BASENUM + 21)
#define FIMC_IS_VIDEO_31P_NUM           (FIMC_IS_VIDEO_BASENUM + 22)
#define FIMC_IS_VIDEO_I0S_NUM           (FIMC_IS_VIDEO_BASENUM + 30)
#define FIMC_IS_VIDEO_I0C_NUM           (FIMC_IS_VIDEO_BASENUM + 31)
#define FIMC_IS_VIDEO_I0P_NUM           (FIMC_IS_VIDEO_BASENUM + 32)
#define FIMC_IS_VIDEO_I1S_NUM           (FIMC_IS_VIDEO_BASENUM + 40)
#define FIMC_IS_VIDEO_I1C_NUM           (FIMC_IS_VIDEO_BASENUM + 41)
#define FIMC_IS_VIDEO_I1P_NUM           (FIMC_IS_VIDEO_BASENUM + 42)
#define FIMC_IS_VIDEO_DIS_NUM           (FIMC_IS_VIDEO_BASENUM + 50)
#define FIMC_IS_VIDEO_TPU_NUM           (FIMC_IS_VIDEO_BASENUM + 50)
#define FIMC_IS_VIDEO_SCC_NUM           (FIMC_IS_VIDEO_BASENUM + 51)
#define FIMC_IS_VIDEO_SCP_NUM           (FIMC_IS_VIDEO_BASENUM + 52)
#define FIMC_IS_VIDEO_M0S_NUM           (FIMC_IS_VIDEO_BASENUM + 60)
#define FIMC_IS_VIDEO_M1S_NUM           (FIMC_IS_VIDEO_BASENUM + 61)
#define FIMC_IS_VIDEO_M0P_NUM           (FIMC_IS_VIDEO_BASENUM + 70)
#define FIMC_IS_VIDEO_M1P_NUM           (FIMC_IS_VIDEO_BASENUM + 71)
#define FIMC_IS_VIDEO_M2P_NUM           (FIMC_IS_VIDEO_BASENUM + 72)
#define FIMC_IS_VIDEO_M3P_NUM           (FIMC_IS_VIDEO_BASENUM + 73)
#define FIMC_IS_VIDEO_M4P_NUM           (FIMC_IS_VIDEO_BASENUM + 74)
#define FIMC_IS_VIDEO_VRA_NUM           (FIMC_IS_VIDEO_BASENUM + 80)
#define FIMC_IS_VIDEO_HWFC_JPEG_NUM     (FIMC_IS_VIDEO_BASENUM + 90)
#define FIMC_IS_VIDEO_HWFC_THUMB_NUM    (FIMC_IS_VIDEO_BASENUM + 91)

/* FIMC-IS2 sensor ID fields, matching fimc-is-video.h and
 * fimc-is-device-ischain.h in the Exynos 7870 kernel. */
#define INPUT_STREAM_SHIFT               24
#define INPUT_STREAM_MASK                0xFF000000
#define INPUT_MODULE_SHIFT               16
#define INPUT_MODULE_MASK                0x00FF0000
#define INPUT_VINDEX_SHIFT               8
#define INPUT_VINDEX_MASK                0x0000FF00
#define INPUT_MEMORY_SHIFT               4
#define INPUT_MEMORY_MASK                0x000000F0
#define INPUT_LEADER_SHIFT               0
#define INPUT_LEADER_MASK                0x0000000F
#define REPROCESSING_SHIFT               28
#define SSX_VINDEX_SHIFT                 16

#define MAIN_CAMERA_FLITE_NUM           FIMC_IS_VIDEO_SS0_NUM
#define FRONT_CAMERA_FLITE_NUM          FIMC_IS_VIDEO_SS1_NUM

/* Use Exynos 7870 3AA/ISP/SCC/SCP topology */
#define USE_3AA_CROP_AFTER_BDS
#define SUPPORT_SCC
#define MAIN_CAMERA_HAS_OWN_SCC         true
#define FRONT_CAMERA_HAS_OWN_SCC        true

/* Single camera OTF / M2M configuration */
#define MAIN_CAMERA_SINGLE_FLITE_3AA_OTF        true
#define MAIN_CAMERA_SINGLE_3AA_ISP_OTF          true
#define MAIN_CAMERA_SINGLE_ISP_MCSC_OTF         true
#define MAIN_CAMERA_SINGLE_MCSC_VRA_OTF         true
#define MAIN_CAMERA_SINGLE_REPROCESSING         false
#define MAIN_CAMERA_SINGLE_SCC_CAPTURE          true

#define MAIN_CAMERA_SINGLE_3AA_ISP_OTF_REPROCESSING     false
#define MAIN_CAMERA_SINGLE_ISP_MCSC_OTF_REPROCESSING    false

#define FRONT_CAMERA_SINGLE_FLITE_3AA_OTF       true
#define FRONT_CAMERA_SINGLE_3AA_ISP_OTF         true
#define FRONT_CAMERA_SINGLE_ISP_MCSC_OTF        true
#define FRONT_CAMERA_SINGLE_MCSC_VRA_OTF        true
#define FRONT_CAMERA_SINGLE_REPROCESSING        false
#define FRONT_CAMERA_SINGLE_SCC_CAPTURE         true

#define FRONT_CAMERA_SINGLE_3AA_ISP_OTF_REPROCESSING    false
#define FRONT_CAMERA_SINGLE_ISP_MCSC_OTF_REPROCESSING   false

/* Dual camera OTF / M2M configuration */
#define MAIN_CAMERA_DUAL_FLITE_3AA_OTF          true
#define MAIN_CAMERA_DUAL_3AA_ISP_OTF            true
#define MAIN_CAMERA_DUAL_ISP_MCSC_OTF           true
#define MAIN_CAMERA_DUAL_MCSC_VRA_OTF           true
#define MAIN_CAMERA_DUAL_REPROCESSING           false
#define MAIN_CAMERA_DUAL_SCC_CAPTURE            true

#define FRONT_CAMERA_DUAL_FLITE_3AA_OTF         true
#define FRONT_CAMERA_DUAL_3AA_ISP_OTF           true
#define FRONT_CAMERA_DUAL_ISP_MCSC_OTF          true
#define FRONT_CAMERA_DUAL_MCSC_VRA_OTF          true
#define FRONT_CAMERA_DUAL_REPROCESSING          false
#define FRONT_CAMERA_DUAL_SCC_CAPTURE           true

/* Bayer / Buffer / Scaler settings */
#define CAMERA_PACKED_BAYER_ENABLE
#define CAMERA_ADD_BAYER_ENABLE
#define SCALER_MAX_SCALE_UP_RATIO               8
#define SCALER_MAX_SCALE_DOWN_RATIO             16
#define USE_DYNAMIC_SCC_REAR                    true
#define USE_DYNAMIC_SCC_FRONT                   true

/* VRA settings */
#define MAX_VRA_INPUT_SIZE_WIDTH                640
#define MAX_VRA_INPUT_SIZE_HEIGHT               480
#define CAMERA_VRA_INPUT_FORMAT                 V4L2_PIX_FMT_NV21

/* Frame / Buffer counts */
#define NUM_SENSOR_BUFFERS                      (4 + 1)
#define NUM_3AA_BUFFERS                         (6 + 1)
#define NUM_HW_DIS_BUFFERS                      (1 + 1)
#define NUM_VRA_BUFFERS                         6
#define NUM_FASTAESTABLE_BUFFERS                10
#define NUM_BAYER_BUFFERS                       6
#define NUM_PREVIEW_BUFFERS                     9
#define NUM_PICTURE_BUFFERS                     5
#define NUM_REPROCESSING_BUFFERS                4
#define NUM_RECORDING_BUFFERS                   8
#define NUM_MIN_PREVIEW_BUFFERS                 5
#define NUM_REQUEST_RAW_BUFFER                  5
#define NUM_REQUEST_PREVIEW_BUFFER              8
#define NUM_REQUEST_CALLBACK_BUFFER             8
#define NUM_REQUEST_VIDEO_BUFFER                8
#define NUM_REQUEST_JPEG_BUFFER                 4
#define NUM_SERVICE_RAW_BUFFER                  2
#define NUM_SERVICE_PREVIEW_BUFFER              2
#define NUM_SERVICE_CALLBACK_BUFFER             2
#define NUM_SERVICE_VIDEO_BUFFER                2
#define NUM_SERVICE_JPEG_BUFFER                 2
#define NUM_REQUEST_BLOCK_MIN                   6
#define NUM_REQUEST_BLOCK_MAX                   8
#define PIPE_FLITE_PREPARE_COUNT                3
#define PIPE_FLITE_FRONT_PREPARE_COUNT          3
#define PIPE_3AA_PREPARE_COUNT                  3
#define PIPE_3AC_PREPARE_COUNT                  0
#define PIPE_3AA_ISP_PREPARE_COUNT              0
#define PIPE_ISP_PREPARE_COUNT                  0
#define PIPE_SCP_PREPARE_COUNT                  3
#define PIPE_SCP_FRONT_PREPARE_COUNT            3
#define PIPE_SCP_REPROCESSING_PREPARE_COUNT     0
#define PIPE_SCC_REPROCESSING_PREPARE_COUNT     0
#define FRONT_NUM_SENSOR_BUFFERS                5
#define FRONT_NUM_3AA_BUFFERS                   7
#define FRONT_NUM_PICTURE_BUFFERS               5
#define INIT_BAYER_BUFFERS                      5
#define NUM_PREVIEW_BUFFERS_MARGIN              2
#define CAMERA_EXPOSURE_TIME_MAX                500000
#define EFFECT_SKIP_FRAME                       1
#define MAX_FACEDETECT_THREADQ_SIZE             10
#define FRAME_SKIP_COUNT_RECORDING              1
#define FRAME_SKIP_COUNT_PREVIEW                1
#define CALLBACK_STATE_PREVIEW_FRAME            CAMERA_MSG_PREVIEW_FRAME
#define CALLBACK_STATE_PREVIEW_META             CAMERA_MSG_PREVIEW_METADATA
#define CALLBACK_STATE_COMPRESSED_IMAGE         CAMERA_MSG_COMPRESSED_IMAGE
#define CALLBACK_STATE_RAW_IMAGE                CAMERA_MSG_RAW_IMAGE
#define CALLBACK_STATE_POSTVIEW_FRAME           CAMERA_MSG_POSTVIEW_FRAME
#define TOTAL_WAITING_COUNT                     (TOTAL_WAITING_TIME / WAITING_TIME)
#define SMART_STAY_SKIP_COMPENSATION            0
#define MFC_7X_BUFFER_OFFSET                    512
#define MAX_FOCUSCONTINUS_THREADQ_SIZE          10
#define NUM_PREVIEW_SPARE_BUFFERS               2
#define TOTAL_FLASH_WATING_COUNT                10
#define EXYNOS_CAMERA_PREVIEW_FPS_REFERENCE     30
#define FRAME_SKIP_COUNT_PREVIEW_FRONT          1
#define SENSOR_CONTROL_DELAY                    0
#define USE_HIGHSPEED_RECORDING                 0

enum REPROCESSING_BAYER_MODE {
    REPROCESSING_BAYER_MODE_NONE            = 0,
    REPROCESSING_BAYER_MODE_PURE_ALWAYS_ON  = 1,
    REPROCESSING_BAYER_MODE_DIRTY_ALWAYS_ON = 2,
    REPROCESSING_BAYER_MODE_PURE_ON_DEMAND  = 3,
    REPROCESSING_BAYER_MODE_DIRTY_ON_DEMAND = 4,
    REPROCESSING_BAYER_MODE_PURE_DYNAMIC    = 5,
    REPROCESSING_BAYER_MODE_DIRTY_DYNAMIC   = 6,
};

struct addrs {
    uint32_t type;
    unsigned int addr_y;
    unsigned int addr_cbcr;
    unsigned int buf_index;
    unsigned int reserved;
};
#define USE_PURE_BAYER_REPROCESSING             true
#define USE_PURE_BAYER_REPROCESSING_FRONT       true
#define USE_PURE_BAYER_REPROCESSING_ON_RECORDING       false
#define USE_PURE_BAYER_REPROCESSING_FRONT_ON_RECORDING false
#define USE_PURE_BAYER_REPROCESSING_ON_DUAL            true
#define USE_PURE_BAYER_REPROCESSING_FRONT_ON_DUAL      true
#define USE_PURE_BAYER_REPROCESSING_ON_DUAL_RECORDING       false
#define USE_PURE_BAYER_REPROCESSING_FRONT_ON_DUAL_RECORDING false
#define USE_DYNAMIC_BAYER                       true
#define USE_DYNAMIC_BAYER_FRONT                 true
#define USE_DYNAMIC_BAYER_VIDEO_SNAP_SHOT       false
#define USE_DYNAMIC_BAYER_VIDEO_SNAP_SHOT_FRONT false
#define USE_FASTEN_AE_STABLE                    false
#define CAMERA_BAYER_FORMAT                     V4L2_PIX_FMT_SBGGR12
#define USE_CAMERA_SIZE_TABLE                   true
#define USE_ADAPTIVE_CSC_RECORDING              false

#define LCD_SIZE_1280_720                       1
#define CAMERA_LCD_SIZE                         LCD_SIZE_1280_720
#define CAMERA_ISP_ALIGN                        8
#define CAMERA_MCSC_ALIGN                       8
#define CAMERA_BCROP_ALIGN                      16
#define CAMERA_MAGIC_ALIGN                      16
#define DEFAULT_BINNING_RATIO                   1
#define MAX_VRA_INPUT_WIDTH                     640
#define MAX_VRA_INPUT_HEIGHT                    480
#define BURST_SAVE_CALLBACK                     0
#define NORMAL_BURST_DURATION                   100
#define BEST_FACE_DURATION                      100
#define BEST_PHOTO_DURATION                     100
#define ERASER_DURATION                         100
#define SELFIE_ALARM_DURATION                   100
#define MAX_SERIES_SHOT_COUNT                   20
#define NUM_BURST_GSC_JPEG_INIT_BUFFER          4
#define MONITOR_THREAD_INTERVAL                 100000
#define ERROR_DQ_BLOCKED_COUNT                  15
#define MAX_BUFFERS                             32
#define MAX_PLANES                              4
#define EXYNOS_CAMERA_BUFFER_MAX_PLANES         (MAX_PLANES + 1)
#define SIZE_OF_RESOLUTION                      4

#define GRALLOC_SET_USAGE_FOR_CAMERA \
    (GRALLOC_USAGE_SW_READ_OFTEN | GRALLOC_USAGE_SW_WRITE_OFTEN | \
     GRALLOC_USAGE_HW_CAMERA_WRITE | GRALLOC_USAGE_HW_CAMERA_READ)
#define GRALLOC_LOCK_FOR_CAMERA \
    (GRALLOC_USAGE_SW_READ_OFTEN | GRALLOC_USAGE_SW_WRITE_OFTEN)

#define CAPTURE_WAITING_COUNT                   15
#define DM_WAITING_COUNT                        10
#define DM_WAITING_TIME                         10000
#define WAITING_TIME                            10000
#define TOTAL_WAITING_TIME                      3000000
#define CAMERA_16PX_ALIGN                       16

enum pipeline {
    PIPE_FLITE = 0,
    PIPE_3AA,
    PIPE_3AC,
    PIPE_3AP,
    PIPE_ISP,
    PIPE_ISPC,
    PIPE_ISPP,
    PIPE_DIS,
    PIPE_SCC,
    PIPE_SCP,
    PIPE_MCSC,
    PIPE_MCSC0,
    PIPE_MCSC1,
    PIPE_MCSC2,
    PIPE_VRA,
    PIPE_GSC,
    PIPE_GSC_VIDEO,
    PIPE_GSC_PICTURE,
    PIPE_GSC_CALLBACK,
    PIPE_GSC_VRA,
    PIPE_JPEG,
    PIPE_3AA_ISP,
    PIPE_POST_3AA_ISP,
    MAX_PIPE_NUM,

    PIPE_FLITE_FRONT = 100,
    PIPE_3AA_FRONT,
    PIPE_3AC_FRONT,
    PIPE_3AP_FRONT,
    PIPE_ISP_FRONT,
    PIPE_ISPC_FRONT,
    PIPE_SCC_FRONT,
    PIPE_SCP_FRONT,
    MAX_PIPE_NUM_FRONT,

    PIPE_FLITE_REPROCESSING = 200,
    PIPE_3AA_REPROCESSING,
    PIPE_3AC_REPROCESSING,
    PIPE_3AP_REPROCESSING,
    PIPE_ISP_REPROCESSING,
    PIPE_ISPC_REPROCESSING,
    PIPE_ISPP_REPROCESSING,
    PIPE_SCC_REPROCESSING,
    PIPE_SCP_REPROCESSING,
    PIPE_MCSC_REPROCESSING,
    PIPE_MCSC0_REPROCESSING,
    PIPE_MCSC3_REPROCESSING,
    PIPE_MCSC4_REPROCESSING,
    PIPE_GSC_REPROCESSING,
    PIPE_GSC_REPROCESSING2,
    PIPE_GSC_REPROCESSING3,
    PIPE_JPEG_REPROCESSING,
    PIPE_HWFC_JPEG_SRC_REPROCESSING,
    PIPE_HWFC_THUMB_SRC_REPROCESSING,
    PIPE_HWFC_JPEG_DST_REPROCESSING,
    PIPE_HWFC_THUMB_DST_REPROCESSING,
    MAX_PIPE_NUM_REPROCESSING,
};
#define SIZE_OF_LUT                             12
#define NUM_OF_REPROCESSING_FACTORY             1

#define PERFRAME_CONTROL_PIPE                   PIPE_3AA
#define PERFRAME_CONTROL_REPROCESSING_PIPE      PIPE_3AA_REPROCESSING
#define PERFRAME_INFO_3AA                       0
#define PERFRAME_INFO_ISP                       1
#define PERFRAME_INFO_DIS                       2
#define PERFRAME_INFO_VRA                       3
#define PERFRAME_INFO_MCSC                      4
#define PERFRAME_INFO_PURE_REPROCESSING_3AA     0
#define PERFRAME_INFO_PURE_REPROCESSING_ISP     1
#define PERFRAME_INFO_DIRTY_REPROCESSING_ISP    1
#define PERFRAME_INFO_YUV_REPROCESSING_MCSC     2
#define PERFRAME_INFO_PURE_REPROCESSING_MCSC    2
#define PERFRAME_INFO_DIRTY_REPROCESSING_MCSC   2
#define PERFRAME_REPROCESSING_MCSC0_POS         0

#define HW_VDIS_W_RATIO                         1.0f
#define HW_VDIS_H_RATIO                         1.0f
#define VISION_WIDTH                            640
#define VISION_HEIGHT                           480
#define V4L2_CAMERA_MEMORY_TYPE                 V4L2_MEMORY_DMABUF
#define FRONT_NUM_BAYER_BUFFERS                 6

#define EXYNOS_CAMERA_META_PLANE_SIZE           (32 * 1024)
#define REPROCESSING_BAYER_HOLD_COUNT           1
#define FPS60_REPROCESSING_BAYER_HOLD_COUNT     1
#define FPS120_REPROCESSING_BAYER_HOLD_COUNT    1
#define FPS240_REPROCESSING_BAYER_HOLD_COUNT    1
#define FASTEN_AE_FPS                           120
#define HDR_DELAY                               3
#define INITIAL_SKIP_FRAME                      8
#define MAX_YUV_STREAM_COUNT                    3

#define HIGH_RESOLUTION_MIN_PIXEL_SIZE          (4608 * 3456)
#define FHD_PIXEL_SIZE                          (1920 * 1080)
#define YUV_FORMAT_MIN_DURATION                 33333333L
#define STALL_FORMAT_MIN_DURATION               33333333L
#define HIGH_RESOLUTION_MIN_DURATION            33333333L

/* Per-frame metadata positions in camera2_node_group */
#define PERFRAME_NODE_GROUP_MAX                 4
#define PERFRAME_INFO_INDEX_MAX                 6

#define PERFRAME_BACK_FLITE_POS                 0
#define PERFRAME_BACK_3AC_POS                   1
#define PERFRAME_BACK_3AP_POS                   2
#define PERFRAME_BACK_ISPC_POS                  3
#define PERFRAME_BACK_ISPP_POS                  4
#define PERFRAME_BACK_SCC_POS                   0
#define PERFRAME_BACK_SCP_POS                   1
#define PERFRAME_BACK_MCSC1_POS                 2
#define PERFRAME_BACK_MCSC2_POS                 3

#define PERFRAME_FRONT_FLITE_POS                0
#define PERFRAME_FRONT_3AC_POS                  1
#define PERFRAME_FRONT_3AP_POS                  2
#define PERFRAME_FRONT_ISPC_POS                 3
#define PERFRAME_FRONT_ISPP_POS                 4
#define PERFRAME_FRONT_SCC_POS                  0
#define PERFRAME_FRONT_SCP_POS                  1

#define PERFRAME_REPROCESSING_3AC_POS           0
#define PERFRAME_REPROCESSING_3AP_POS           1
#define PERFRAME_REPROCESSING_ISPC_POS          2
#define PERFRAME_REPROCESSING_ISPP_POS          3
#define PERFRAME_REPROCESSING_MCSC3_POS         4
#define PERFRAME_REPROCESSING_MCSC4_POS         5
#define PERFRAME_REPROCESSING_SCC_POS           0

/* Rotation / Facing */
#define BACK_ROTATION                           90
#define FRONT_ROTATION                          270

/* Zoom */
#define ZOOM_LEVEL_MAX                          30
#define ZOOM_LEVEL_X4_400STEP_MAX               400
#define ZOOM_LEVEL_X8_MAX                       70
#define ZOOM_LEVEL_X8_800STEP_MAX               800

#define EXYNOS_CAMERA_NAME_STR_SIZE             256

enum YUV_RANGE {
    YUV_LIMITED_RANGE = 0,
    YUV_FULL_RANGE    = 1,
};

#ifndef COLORCORRECTION_MODE_EFFECT_MONO
enum {
    COLORCORRECTION_MODE_EFFECT_MONO = 4,
    COLORCORRECTION_MODE_EFFECT_NEGATIVE,
    COLORCORRECTION_MODE_EFFECT_SOLARIZE,
    COLORCORRECTION_MODE_EFFECT_SEPIA,
    COLORCORRECTION_MODE_EFFECT_POSTERIZE,
    COLORCORRECTION_MODE_EFFECT_WHITEBOARD,
    COLORCORRECTION_MODE_EFFECT_BLACKBOARD,
    COLORCORRECTION_MODE_EFFECT_AQUA,
    COLORCORRECTION_MODE_EFFECT_RED_YELLOW_POINT,
    COLORCORRECTION_MODE_EFFECT_BLUE_POINT,
    COLORCORRECTION_MODE_EFFECT_WARM_VINTAGE,
    COLORCORRECTION_MODE_EFFECT_COLD_VINTAGE,
    COLORCORRECTION_MODE_EFFECT_BEAUTY_FACE,
};
#endif

/* Misc */
#define BURST_CAPTURE
#define CHECK_MONOTONIC_TIMESTAMP
#define USE_INTERNAL_ALLOC_FOR_JPEG
#define DEFAULT_GSC_NODE_NUM                    4
#define PICTURE_GSC_NODE_NUM                    4
#define VIDEO_GSC_NODE_NUM                      5
#define REPROCESSING_GSC_NODE_NUM               4
#define PREVIEW_GSC_NODE_NUM                    4
#define USE_GSC_FOR_CAPTURE_BACK                true
#define USE_GSC_FOR_CAPTURE_FRONT               true
#define CAMERA_PREVIEW_EXPOSURE_TIME_LIMIT      100000

#include "ExynosCameraCommonDefine.h"

#endif /* EXYNOS_CAMERA_CONFIG_H__ */
