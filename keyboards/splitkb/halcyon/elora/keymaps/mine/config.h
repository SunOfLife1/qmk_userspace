// align tap-hold settings with my kanata config
#define TAPPING_TERM 200
#define PERMISSIVE_HOLD

// cirque trackpad config
#ifdef HLC_CIRQUE_TRACKPAD

// make the cirque trackpad more responsive (?)
#define MOUSE_EXTENDED_REPORT
#define WHEEL_EXTENDED_REPORT
// disable that stupid glide after release gesture
#undef POINTING_DEVICE_GESTURES_CURSOR_GLIDE_ENABLE

#endif
