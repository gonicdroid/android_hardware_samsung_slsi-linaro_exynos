#ifndef EXYNOS_CAMERA3_SENSOR_INFO_H__
#define EXYNOS_CAMERA3_SENSOR_INFO_H__

#include "ExynosCamera3SensorInfoBase.h"

namespace android {

inline ExynosSensorInfoBase *createExynosCamera3SensorInfo(int cameraId)
{
    if (cameraId == CAMERA_ID_BACK)
        return new ExynosCamera3SensorS5K3L2Base();

    return new ExynosCamera3SensorS5K5E3Base();
}

} // namespace android

#endif /* EXYNOS_CAMERA3_SENSOR_INFO_H__ */
