#pragma once
// MESSAGE GOV_MONITOR PACKING

#define MAVLINK_MSG_ID_GOV_MONITOR 221

MAVPACKED(
typedef struct __mavlink_gov_monitor_t {
 float xcol; /*<  */
 float xlat; /*<  */
 float xlon; /*<  */
 float xpd; /*<  */
 float coll_deg; /*<  */
 float colr_deg; /*<  */
 float govl_deg; /*<  */
 float govr_deg; /*<  */
 float thrl_pct; /*<  */
 float thrr_pct; /*<  */
 float lonl_deg; /*<  */
 float lonr_deg; /*<  */
 float latr_deg; /*<  */
 float latl_deg; /*<  */
 float flapl_deg; /*<  */
 float flapr_deg; /*<  */
 float elev_deg; /*<  */
 float tiltl_deg; /*<  */
 float tiltr_deg; /*<  */
 float rpm_l; /*<  */
 float rpm_r; /*<  */
 float roll; /*<  */
 float pitch; /*<  */
 float yaw; /*<  */
}) mavlink_gov_monitor_t;

#define MAVLINK_MSG_ID_GOV_MONITOR_LEN 96
#define MAVLINK_MSG_ID_GOV_MONITOR_MIN_LEN 96
#define MAVLINK_MSG_ID_221_LEN 96
#define MAVLINK_MSG_ID_221_MIN_LEN 96

#define MAVLINK_MSG_ID_GOV_MONITOR_CRC 86
#define MAVLINK_MSG_ID_221_CRC 86



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_GOV_MONITOR { \
    221, \
    "GOV_MONITOR", \
    24, \
    {  { "xcol", NULL, MAVLINK_TYPE_FLOAT, 0, 0, offsetof(mavlink_gov_monitor_t, xcol) }, \
         { "xlat", NULL, MAVLINK_TYPE_FLOAT, 0, 4, offsetof(mavlink_gov_monitor_t, xlat) }, \
         { "xlon", NULL, MAVLINK_TYPE_FLOAT, 0, 8, offsetof(mavlink_gov_monitor_t, xlon) }, \
         { "xpd", NULL, MAVLINK_TYPE_FLOAT, 0, 12, offsetof(mavlink_gov_monitor_t, xpd) }, \
         { "coll_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_gov_monitor_t, coll_deg) }, \
         { "colr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 20, offsetof(mavlink_gov_monitor_t, colr_deg) }, \
         { "govl_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 24, offsetof(mavlink_gov_monitor_t, govl_deg) }, \
         { "govr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_gov_monitor_t, govr_deg) }, \
         { "thrl_pct", NULL, MAVLINK_TYPE_FLOAT, 0, 32, offsetof(mavlink_gov_monitor_t, thrl_pct) }, \
         { "thrr_pct", NULL, MAVLINK_TYPE_FLOAT, 0, 36, offsetof(mavlink_gov_monitor_t, thrr_pct) }, \
         { "lonl_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 40, offsetof(mavlink_gov_monitor_t, lonl_deg) }, \
         { "lonr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 44, offsetof(mavlink_gov_monitor_t, lonr_deg) }, \
         { "latr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 48, offsetof(mavlink_gov_monitor_t, latr_deg) }, \
         { "latl_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 52, offsetof(mavlink_gov_monitor_t, latl_deg) }, \
         { "flapl_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 56, offsetof(mavlink_gov_monitor_t, flapl_deg) }, \
         { "flapr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 60, offsetof(mavlink_gov_monitor_t, flapr_deg) }, \
         { "elev_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 64, offsetof(mavlink_gov_monitor_t, elev_deg) }, \
         { "tiltl_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 68, offsetof(mavlink_gov_monitor_t, tiltl_deg) }, \
         { "tiltr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 72, offsetof(mavlink_gov_monitor_t, tiltr_deg) }, \
         { "rpm_l", NULL, MAVLINK_TYPE_FLOAT, 0, 76, offsetof(mavlink_gov_monitor_t, rpm_l) }, \
         { "rpm_r", NULL, MAVLINK_TYPE_FLOAT, 0, 80, offsetof(mavlink_gov_monitor_t, rpm_r) }, \
         { "roll", NULL, MAVLINK_TYPE_FLOAT, 0, 84, offsetof(mavlink_gov_monitor_t, roll) }, \
         { "pitch", NULL, MAVLINK_TYPE_FLOAT, 0, 88, offsetof(mavlink_gov_monitor_t, pitch) }, \
         { "yaw", NULL, MAVLINK_TYPE_FLOAT, 0, 92, offsetof(mavlink_gov_monitor_t, yaw) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_GOV_MONITOR { \
    "GOV_MONITOR", \
    24, \
    {  { "xcol", NULL, MAVLINK_TYPE_FLOAT, 0, 0, offsetof(mavlink_gov_monitor_t, xcol) }, \
         { "xlat", NULL, MAVLINK_TYPE_FLOAT, 0, 4, offsetof(mavlink_gov_monitor_t, xlat) }, \
         { "xlon", NULL, MAVLINK_TYPE_FLOAT, 0, 8, offsetof(mavlink_gov_monitor_t, xlon) }, \
         { "xpd", NULL, MAVLINK_TYPE_FLOAT, 0, 12, offsetof(mavlink_gov_monitor_t, xpd) }, \
         { "coll_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_gov_monitor_t, coll_deg) }, \
         { "colr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 20, offsetof(mavlink_gov_monitor_t, colr_deg) }, \
         { "govl_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 24, offsetof(mavlink_gov_monitor_t, govl_deg) }, \
         { "govr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_gov_monitor_t, govr_deg) }, \
         { "thrl_pct", NULL, MAVLINK_TYPE_FLOAT, 0, 32, offsetof(mavlink_gov_monitor_t, thrl_pct) }, \
         { "thrr_pct", NULL, MAVLINK_TYPE_FLOAT, 0, 36, offsetof(mavlink_gov_monitor_t, thrr_pct) }, \
         { "lonl_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 40, offsetof(mavlink_gov_monitor_t, lonl_deg) }, \
         { "lonr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 44, offsetof(mavlink_gov_monitor_t, lonr_deg) }, \
         { "latr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 48, offsetof(mavlink_gov_monitor_t, latr_deg) }, \
         { "latl_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 52, offsetof(mavlink_gov_monitor_t, latl_deg) }, \
         { "flapl_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 56, offsetof(mavlink_gov_monitor_t, flapl_deg) }, \
         { "flapr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 60, offsetof(mavlink_gov_monitor_t, flapr_deg) }, \
         { "elev_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 64, offsetof(mavlink_gov_monitor_t, elev_deg) }, \
         { "tiltl_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 68, offsetof(mavlink_gov_monitor_t, tiltl_deg) }, \
         { "tiltr_deg", NULL, MAVLINK_TYPE_FLOAT, 0, 72, offsetof(mavlink_gov_monitor_t, tiltr_deg) }, \
         { "rpm_l", NULL, MAVLINK_TYPE_FLOAT, 0, 76, offsetof(mavlink_gov_monitor_t, rpm_l) }, \
         { "rpm_r", NULL, MAVLINK_TYPE_FLOAT, 0, 80, offsetof(mavlink_gov_monitor_t, rpm_r) }, \
         { "roll", NULL, MAVLINK_TYPE_FLOAT, 0, 84, offsetof(mavlink_gov_monitor_t, roll) }, \
         { "pitch", NULL, MAVLINK_TYPE_FLOAT, 0, 88, offsetof(mavlink_gov_monitor_t, pitch) }, \
         { "yaw", NULL, MAVLINK_TYPE_FLOAT, 0, 92, offsetof(mavlink_gov_monitor_t, yaw) }, \
         } \
}
#endif

/**
 * @brief Pack a gov_monitor message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param xcol  
 * @param xlat  
 * @param xlon  
 * @param xpd  
 * @param coll_deg  
 * @param colr_deg  
 * @param govl_deg  
 * @param govr_deg  
 * @param thrl_pct  
 * @param thrr_pct  
 * @param lonl_deg  
 * @param lonr_deg  
 * @param latr_deg  
 * @param latl_deg  
 * @param flapl_deg  
 * @param flapr_deg  
 * @param elev_deg  
 * @param tiltl_deg  
 * @param tiltr_deg  
 * @param rpm_l  
 * @param rpm_r  
 * @param roll  
 * @param pitch  
 * @param yaw  
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_gov_monitor_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               float xcol, float xlat, float xlon, float xpd, float coll_deg, float colr_deg, float govl_deg, float govr_deg, float thrl_pct, float thrr_pct, float lonl_deg, float lonr_deg, float latr_deg, float latl_deg, float flapl_deg, float flapr_deg, float elev_deg, float tiltl_deg, float tiltr_deg, float rpm_l, float rpm_r, float roll, float pitch, float yaw)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_GOV_MONITOR_LEN];
    _mav_put_float(buf, 0, xcol);
    _mav_put_float(buf, 4, xlat);
    _mav_put_float(buf, 8, xlon);
    _mav_put_float(buf, 12, xpd);
    _mav_put_float(buf, 16, coll_deg);
    _mav_put_float(buf, 20, colr_deg);
    _mav_put_float(buf, 24, govl_deg);
    _mav_put_float(buf, 28, govr_deg);
    _mav_put_float(buf, 32, thrl_pct);
    _mav_put_float(buf, 36, thrr_pct);
    _mav_put_float(buf, 40, lonl_deg);
    _mav_put_float(buf, 44, lonr_deg);
    _mav_put_float(buf, 48, latr_deg);
    _mav_put_float(buf, 52, latl_deg);
    _mav_put_float(buf, 56, flapl_deg);
    _mav_put_float(buf, 60, flapr_deg);
    _mav_put_float(buf, 64, elev_deg);
    _mav_put_float(buf, 68, tiltl_deg);
    _mav_put_float(buf, 72, tiltr_deg);
    _mav_put_float(buf, 76, rpm_l);
    _mav_put_float(buf, 80, rpm_r);
    _mav_put_float(buf, 84, roll);
    _mav_put_float(buf, 88, pitch);
    _mav_put_float(buf, 92, yaw);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_GOV_MONITOR_LEN);
#else
    mavlink_gov_monitor_t packet;
    packet.xcol = xcol;
    packet.xlat = xlat;
    packet.xlon = xlon;
    packet.xpd = xpd;
    packet.coll_deg = coll_deg;
    packet.colr_deg = colr_deg;
    packet.govl_deg = govl_deg;
    packet.govr_deg = govr_deg;
    packet.thrl_pct = thrl_pct;
    packet.thrr_pct = thrr_pct;
    packet.lonl_deg = lonl_deg;
    packet.lonr_deg = lonr_deg;
    packet.latr_deg = latr_deg;
    packet.latl_deg = latl_deg;
    packet.flapl_deg = flapl_deg;
    packet.flapr_deg = flapr_deg;
    packet.elev_deg = elev_deg;
    packet.tiltl_deg = tiltl_deg;
    packet.tiltr_deg = tiltr_deg;
    packet.rpm_l = rpm_l;
    packet.rpm_r = rpm_r;
    packet.roll = roll;
    packet.pitch = pitch;
    packet.yaw = yaw;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_GOV_MONITOR_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_GOV_MONITOR;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_GOV_MONITOR_MIN_LEN, MAVLINK_MSG_ID_GOV_MONITOR_LEN, MAVLINK_MSG_ID_GOV_MONITOR_CRC);
}

/**
 * @brief Pack a gov_monitor message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param xcol  
 * @param xlat  
 * @param xlon  
 * @param xpd  
 * @param coll_deg  
 * @param colr_deg  
 * @param govl_deg  
 * @param govr_deg  
 * @param thrl_pct  
 * @param thrr_pct  
 * @param lonl_deg  
 * @param lonr_deg  
 * @param latr_deg  
 * @param latl_deg  
 * @param flapl_deg  
 * @param flapr_deg  
 * @param elev_deg  
 * @param tiltl_deg  
 * @param tiltr_deg  
 * @param rpm_l  
 * @param rpm_r  
 * @param roll  
 * @param pitch  
 * @param yaw  
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_gov_monitor_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   float xcol,float xlat,float xlon,float xpd,float coll_deg,float colr_deg,float govl_deg,float govr_deg,float thrl_pct,float thrr_pct,float lonl_deg,float lonr_deg,float latr_deg,float latl_deg,float flapl_deg,float flapr_deg,float elev_deg,float tiltl_deg,float tiltr_deg,float rpm_l,float rpm_r,float roll,float pitch,float yaw)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_GOV_MONITOR_LEN];
    _mav_put_float(buf, 0, xcol);
    _mav_put_float(buf, 4, xlat);
    _mav_put_float(buf, 8, xlon);
    _mav_put_float(buf, 12, xpd);
    _mav_put_float(buf, 16, coll_deg);
    _mav_put_float(buf, 20, colr_deg);
    _mav_put_float(buf, 24, govl_deg);
    _mav_put_float(buf, 28, govr_deg);
    _mav_put_float(buf, 32, thrl_pct);
    _mav_put_float(buf, 36, thrr_pct);
    _mav_put_float(buf, 40, lonl_deg);
    _mav_put_float(buf, 44, lonr_deg);
    _mav_put_float(buf, 48, latr_deg);
    _mav_put_float(buf, 52, latl_deg);
    _mav_put_float(buf, 56, flapl_deg);
    _mav_put_float(buf, 60, flapr_deg);
    _mav_put_float(buf, 64, elev_deg);
    _mav_put_float(buf, 68, tiltl_deg);
    _mav_put_float(buf, 72, tiltr_deg);
    _mav_put_float(buf, 76, rpm_l);
    _mav_put_float(buf, 80, rpm_r);
    _mav_put_float(buf, 84, roll);
    _mav_put_float(buf, 88, pitch);
    _mav_put_float(buf, 92, yaw);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_GOV_MONITOR_LEN);
#else
    mavlink_gov_monitor_t packet;
    packet.xcol = xcol;
    packet.xlat = xlat;
    packet.xlon = xlon;
    packet.xpd = xpd;
    packet.coll_deg = coll_deg;
    packet.colr_deg = colr_deg;
    packet.govl_deg = govl_deg;
    packet.govr_deg = govr_deg;
    packet.thrl_pct = thrl_pct;
    packet.thrr_pct = thrr_pct;
    packet.lonl_deg = lonl_deg;
    packet.lonr_deg = lonr_deg;
    packet.latr_deg = latr_deg;
    packet.latl_deg = latl_deg;
    packet.flapl_deg = flapl_deg;
    packet.flapr_deg = flapr_deg;
    packet.elev_deg = elev_deg;
    packet.tiltl_deg = tiltl_deg;
    packet.tiltr_deg = tiltr_deg;
    packet.rpm_l = rpm_l;
    packet.rpm_r = rpm_r;
    packet.roll = roll;
    packet.pitch = pitch;
    packet.yaw = yaw;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_GOV_MONITOR_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_GOV_MONITOR;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_GOV_MONITOR_MIN_LEN, MAVLINK_MSG_ID_GOV_MONITOR_LEN, MAVLINK_MSG_ID_GOV_MONITOR_CRC);
}

/**
 * @brief Encode a gov_monitor struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param gov_monitor C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_gov_monitor_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_gov_monitor_t* gov_monitor)
{
    return mavlink_msg_gov_monitor_pack(system_id, component_id, msg, gov_monitor->xcol, gov_monitor->xlat, gov_monitor->xlon, gov_monitor->xpd, gov_monitor->coll_deg, gov_monitor->colr_deg, gov_monitor->govl_deg, gov_monitor->govr_deg, gov_monitor->thrl_pct, gov_monitor->thrr_pct, gov_monitor->lonl_deg, gov_monitor->lonr_deg, gov_monitor->latr_deg, gov_monitor->latl_deg, gov_monitor->flapl_deg, gov_monitor->flapr_deg, gov_monitor->elev_deg, gov_monitor->tiltl_deg, gov_monitor->tiltr_deg, gov_monitor->rpm_l, gov_monitor->rpm_r, gov_monitor->roll, gov_monitor->pitch, gov_monitor->yaw);
}

/**
 * @brief Encode a gov_monitor struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param gov_monitor C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_gov_monitor_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_gov_monitor_t* gov_monitor)
{
    return mavlink_msg_gov_monitor_pack_chan(system_id, component_id, chan, msg, gov_monitor->xcol, gov_monitor->xlat, gov_monitor->xlon, gov_monitor->xpd, gov_monitor->coll_deg, gov_monitor->colr_deg, gov_monitor->govl_deg, gov_monitor->govr_deg, gov_monitor->thrl_pct, gov_monitor->thrr_pct, gov_monitor->lonl_deg, gov_monitor->lonr_deg, gov_monitor->latr_deg, gov_monitor->latl_deg, gov_monitor->flapl_deg, gov_monitor->flapr_deg, gov_monitor->elev_deg, gov_monitor->tiltl_deg, gov_monitor->tiltr_deg, gov_monitor->rpm_l, gov_monitor->rpm_r, gov_monitor->roll, gov_monitor->pitch, gov_monitor->yaw);
}

/**
 * @brief Send a gov_monitor message
 * @param chan MAVLink channel to send the message
 *
 * @param xcol  
 * @param xlat  
 * @param xlon  
 * @param xpd  
 * @param coll_deg  
 * @param colr_deg  
 * @param govl_deg  
 * @param govr_deg  
 * @param thrl_pct  
 * @param thrr_pct  
 * @param lonl_deg  
 * @param lonr_deg  
 * @param latr_deg  
 * @param latl_deg  
 * @param flapl_deg  
 * @param flapr_deg  
 * @param elev_deg  
 * @param tiltl_deg  
 * @param tiltr_deg  
 * @param rpm_l  
 * @param rpm_r  
 * @param roll  
 * @param pitch  
 * @param yaw  
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_gov_monitor_send(mavlink_channel_t chan, float xcol, float xlat, float xlon, float xpd, float coll_deg, float colr_deg, float govl_deg, float govr_deg, float thrl_pct, float thrr_pct, float lonl_deg, float lonr_deg, float latr_deg, float latl_deg, float flapl_deg, float flapr_deg, float elev_deg, float tiltl_deg, float tiltr_deg, float rpm_l, float rpm_r, float roll, float pitch, float yaw)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_GOV_MONITOR_LEN];
    _mav_put_float(buf, 0, xcol);
    _mav_put_float(buf, 4, xlat);
    _mav_put_float(buf, 8, xlon);
    _mav_put_float(buf, 12, xpd);
    _mav_put_float(buf, 16, coll_deg);
    _mav_put_float(buf, 20, colr_deg);
    _mav_put_float(buf, 24, govl_deg);
    _mav_put_float(buf, 28, govr_deg);
    _mav_put_float(buf, 32, thrl_pct);
    _mav_put_float(buf, 36, thrr_pct);
    _mav_put_float(buf, 40, lonl_deg);
    _mav_put_float(buf, 44, lonr_deg);
    _mav_put_float(buf, 48, latr_deg);
    _mav_put_float(buf, 52, latl_deg);
    _mav_put_float(buf, 56, flapl_deg);
    _mav_put_float(buf, 60, flapr_deg);
    _mav_put_float(buf, 64, elev_deg);
    _mav_put_float(buf, 68, tiltl_deg);
    _mav_put_float(buf, 72, tiltr_deg);
    _mav_put_float(buf, 76, rpm_l);
    _mav_put_float(buf, 80, rpm_r);
    _mav_put_float(buf, 84, roll);
    _mav_put_float(buf, 88, pitch);
    _mav_put_float(buf, 92, yaw);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_GOV_MONITOR, buf, MAVLINK_MSG_ID_GOV_MONITOR_MIN_LEN, MAVLINK_MSG_ID_GOV_MONITOR_LEN, MAVLINK_MSG_ID_GOV_MONITOR_CRC);
#else
    mavlink_gov_monitor_t packet;
    packet.xcol = xcol;
    packet.xlat = xlat;
    packet.xlon = xlon;
    packet.xpd = xpd;
    packet.coll_deg = coll_deg;
    packet.colr_deg = colr_deg;
    packet.govl_deg = govl_deg;
    packet.govr_deg = govr_deg;
    packet.thrl_pct = thrl_pct;
    packet.thrr_pct = thrr_pct;
    packet.lonl_deg = lonl_deg;
    packet.lonr_deg = lonr_deg;
    packet.latr_deg = latr_deg;
    packet.latl_deg = latl_deg;
    packet.flapl_deg = flapl_deg;
    packet.flapr_deg = flapr_deg;
    packet.elev_deg = elev_deg;
    packet.tiltl_deg = tiltl_deg;
    packet.tiltr_deg = tiltr_deg;
    packet.rpm_l = rpm_l;
    packet.rpm_r = rpm_r;
    packet.roll = roll;
    packet.pitch = pitch;
    packet.yaw = yaw;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_GOV_MONITOR, (const char *)&packet, MAVLINK_MSG_ID_GOV_MONITOR_MIN_LEN, MAVLINK_MSG_ID_GOV_MONITOR_LEN, MAVLINK_MSG_ID_GOV_MONITOR_CRC);
#endif
}

/**
 * @brief Send a gov_monitor message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_gov_monitor_send_struct(mavlink_channel_t chan, const mavlink_gov_monitor_t* gov_monitor)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_gov_monitor_send(chan, gov_monitor->xcol, gov_monitor->xlat, gov_monitor->xlon, gov_monitor->xpd, gov_monitor->coll_deg, gov_monitor->colr_deg, gov_monitor->govl_deg, gov_monitor->govr_deg, gov_monitor->thrl_pct, gov_monitor->thrr_pct, gov_monitor->lonl_deg, gov_monitor->lonr_deg, gov_monitor->latr_deg, gov_monitor->latl_deg, gov_monitor->flapl_deg, gov_monitor->flapr_deg, gov_monitor->elev_deg, gov_monitor->tiltl_deg, gov_monitor->tiltr_deg, gov_monitor->rpm_l, gov_monitor->rpm_r, gov_monitor->roll, gov_monitor->pitch, gov_monitor->yaw);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_GOV_MONITOR, (const char *)gov_monitor, MAVLINK_MSG_ID_GOV_MONITOR_MIN_LEN, MAVLINK_MSG_ID_GOV_MONITOR_LEN, MAVLINK_MSG_ID_GOV_MONITOR_CRC);
#endif
}

#if MAVLINK_MSG_ID_GOV_MONITOR_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This varient of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_gov_monitor_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  float xcol, float xlat, float xlon, float xpd, float coll_deg, float colr_deg, float govl_deg, float govr_deg, float thrl_pct, float thrr_pct, float lonl_deg, float lonr_deg, float latr_deg, float latl_deg, float flapl_deg, float flapr_deg, float elev_deg, float tiltl_deg, float tiltr_deg, float rpm_l, float rpm_r, float roll, float pitch, float yaw)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_float(buf, 0, xcol);
    _mav_put_float(buf, 4, xlat);
    _mav_put_float(buf, 8, xlon);
    _mav_put_float(buf, 12, xpd);
    _mav_put_float(buf, 16, coll_deg);
    _mav_put_float(buf, 20, colr_deg);
    _mav_put_float(buf, 24, govl_deg);
    _mav_put_float(buf, 28, govr_deg);
    _mav_put_float(buf, 32, thrl_pct);
    _mav_put_float(buf, 36, thrr_pct);
    _mav_put_float(buf, 40, lonl_deg);
    _mav_put_float(buf, 44, lonr_deg);
    _mav_put_float(buf, 48, latr_deg);
    _mav_put_float(buf, 52, latl_deg);
    _mav_put_float(buf, 56, flapl_deg);
    _mav_put_float(buf, 60, flapr_deg);
    _mav_put_float(buf, 64, elev_deg);
    _mav_put_float(buf, 68, tiltl_deg);
    _mav_put_float(buf, 72, tiltr_deg);
    _mav_put_float(buf, 76, rpm_l);
    _mav_put_float(buf, 80, rpm_r);
    _mav_put_float(buf, 84, roll);
    _mav_put_float(buf, 88, pitch);
    _mav_put_float(buf, 92, yaw);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_GOV_MONITOR, buf, MAVLINK_MSG_ID_GOV_MONITOR_MIN_LEN, MAVLINK_MSG_ID_GOV_MONITOR_LEN, MAVLINK_MSG_ID_GOV_MONITOR_CRC);
#else
    mavlink_gov_monitor_t *packet = (mavlink_gov_monitor_t *)msgbuf;
    packet->xcol = xcol;
    packet->xlat = xlat;
    packet->xlon = xlon;
    packet->xpd = xpd;
    packet->coll_deg = coll_deg;
    packet->colr_deg = colr_deg;
    packet->govl_deg = govl_deg;
    packet->govr_deg = govr_deg;
    packet->thrl_pct = thrl_pct;
    packet->thrr_pct = thrr_pct;
    packet->lonl_deg = lonl_deg;
    packet->lonr_deg = lonr_deg;
    packet->latr_deg = latr_deg;
    packet->latl_deg = latl_deg;
    packet->flapl_deg = flapl_deg;
    packet->flapr_deg = flapr_deg;
    packet->elev_deg = elev_deg;
    packet->tiltl_deg = tiltl_deg;
    packet->tiltr_deg = tiltr_deg;
    packet->rpm_l = rpm_l;
    packet->rpm_r = rpm_r;
    packet->roll = roll;
    packet->pitch = pitch;
    packet->yaw = yaw;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_GOV_MONITOR, (const char *)packet, MAVLINK_MSG_ID_GOV_MONITOR_MIN_LEN, MAVLINK_MSG_ID_GOV_MONITOR_LEN, MAVLINK_MSG_ID_GOV_MONITOR_CRC);
#endif
}
#endif

#endif

// MESSAGE GOV_MONITOR UNPACKING


/**
 * @brief Get field xcol from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_xcol(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  0);
}

/**
 * @brief Get field xlat from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_xlat(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  4);
}

/**
 * @brief Get field xlon from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_xlon(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  8);
}

/**
 * @brief Get field xpd from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_xpd(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  12);
}

/**
 * @brief Get field coll_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_coll_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  16);
}

/**
 * @brief Get field colr_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_colr_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  20);
}

/**
 * @brief Get field govl_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_govl_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  24);
}

/**
 * @brief Get field govr_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_govr_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  28);
}

/**
 * @brief Get field thrl_pct from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_thrl_pct(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  32);
}

/**
 * @brief Get field thrr_pct from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_thrr_pct(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  36);
}

/**
 * @brief Get field lonl_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_lonl_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  40);
}

/**
 * @brief Get field lonr_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_lonr_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  44);
}

/**
 * @brief Get field latr_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_latr_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  48);
}

/**
 * @brief Get field latl_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_latl_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  52);
}

/**
 * @brief Get field flapl_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_flapl_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  56);
}

/**
 * @brief Get field flapr_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_flapr_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  60);
}

/**
 * @brief Get field elev_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_elev_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  64);
}

/**
 * @brief Get field tiltl_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_tiltl_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  68);
}

/**
 * @brief Get field tiltr_deg from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_tiltr_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  72);
}

/**
 * @brief Get field rpm_l from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_rpm_l(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  76);
}

/**
 * @brief Get field rpm_r from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_rpm_r(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  80);
}

/**
 * @brief Get field roll from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_roll(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  84);
}

/**
 * @brief Get field pitch from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_pitch(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  88);
}

/**
 * @brief Get field yaw from gov_monitor message
 *
 * @return  
 */
static inline float mavlink_msg_gov_monitor_get_yaw(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  92);
}

/**
 * @brief Decode a gov_monitor message into a struct
 *
 * @param msg The message to decode
 * @param gov_monitor C-struct to decode the message contents into
 */
static inline void mavlink_msg_gov_monitor_decode(const mavlink_message_t* msg, mavlink_gov_monitor_t* gov_monitor)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    gov_monitor->xcol = mavlink_msg_gov_monitor_get_xcol(msg);
    gov_monitor->xlat = mavlink_msg_gov_monitor_get_xlat(msg);
    gov_monitor->xlon = mavlink_msg_gov_monitor_get_xlon(msg);
    gov_monitor->xpd = mavlink_msg_gov_monitor_get_xpd(msg);
    gov_monitor->coll_deg = mavlink_msg_gov_monitor_get_coll_deg(msg);
    gov_monitor->colr_deg = mavlink_msg_gov_monitor_get_colr_deg(msg);
    gov_monitor->govl_deg = mavlink_msg_gov_monitor_get_govl_deg(msg);
    gov_monitor->govr_deg = mavlink_msg_gov_monitor_get_govr_deg(msg);
    gov_monitor->thrl_pct = mavlink_msg_gov_monitor_get_thrl_pct(msg);
    gov_monitor->thrr_pct = mavlink_msg_gov_monitor_get_thrr_pct(msg);
    gov_monitor->lonl_deg = mavlink_msg_gov_monitor_get_lonl_deg(msg);
    gov_monitor->lonr_deg = mavlink_msg_gov_monitor_get_lonr_deg(msg);
    gov_monitor->latr_deg = mavlink_msg_gov_monitor_get_latr_deg(msg);
    gov_monitor->latl_deg = mavlink_msg_gov_monitor_get_latl_deg(msg);
    gov_monitor->flapl_deg = mavlink_msg_gov_monitor_get_flapl_deg(msg);
    gov_monitor->flapr_deg = mavlink_msg_gov_monitor_get_flapr_deg(msg);
    gov_monitor->elev_deg = mavlink_msg_gov_monitor_get_elev_deg(msg);
    gov_monitor->tiltl_deg = mavlink_msg_gov_monitor_get_tiltl_deg(msg);
    gov_monitor->tiltr_deg = mavlink_msg_gov_monitor_get_tiltr_deg(msg);
    gov_monitor->rpm_l = mavlink_msg_gov_monitor_get_rpm_l(msg);
    gov_monitor->rpm_r = mavlink_msg_gov_monitor_get_rpm_r(msg);
    gov_monitor->roll = mavlink_msg_gov_monitor_get_roll(msg);
    gov_monitor->pitch = mavlink_msg_gov_monitor_get_pitch(msg);
    gov_monitor->yaw = mavlink_msg_gov_monitor_get_yaw(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_GOV_MONITOR_LEN? msg->len : MAVLINK_MSG_ID_GOV_MONITOR_LEN;
        memset(gov_monitor, 0, MAVLINK_MSG_ID_GOV_MONITOR_LEN);
    memcpy(gov_monitor, _MAV_PAYLOAD(msg), len);
#endif
}
