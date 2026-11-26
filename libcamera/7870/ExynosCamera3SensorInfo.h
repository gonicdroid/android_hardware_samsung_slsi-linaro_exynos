#ifndef EXYNOS_CAMERA3_SENSOR_INFO_H__
#define EXYNOS_CAMERA3_SENSOR_INFO_H__

#include "ExynosCamera3SensorInfoBase.h"

namespace android {

inline ExynosSensorInfoBase *createExynosCamera3SensorInfo(int cameraId)
{
    int sensorId = getSensorId(cameraId);

    switch (sensorId) {
    case SENSOR_NAME_S5K3L2:
        return new ExynosCamera3SensorS5K3L2Base();
    case SENSOR_NAME_S5K5E3:
        return new ExynosCamera3SensorS5K5E3Base();
    case SENSOR_NAME_S5K4H5YC:
        return new ExynosCamera3SensorS5K4H5YCBase(cameraId);
    case SENSOR_NAME_S5K3M3:
        return new ExynosCamera3SensorS5K3M3Base(cameraId);
    case SENSOR_NAME_S5K5E9:
        return new ExynosCamera3SensorS5K5E9Base(cameraId);
    case SENSOR_NAME_S5K2P6:
        return new ExynosCamera3SensorS5K2P6Base(cameraId);
    case SENSOR_NAME_IMX219:
        return new ExynosCamera3SensorIMX219Base();
    case SENSOR_NAME_IMX258:
        return new ExynosCamera3SensorIMX258Base();
    default:
        if (cameraId == CAMERA_ID_BACK)
            return new ExynosCamera3SensorS5K3L2Base();
        return new ExynosCamera3SensorS5K5E3Base();
    }
}

} // namespace android

#endif /* EXYNOS_CAMERA3_SENSOR_INFO_H__ */
