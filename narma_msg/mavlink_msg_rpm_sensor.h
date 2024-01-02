#pragma once
// MESSAGE RPM_SENSOR PACKING

#define MAVLINK_MSG_ID_RPM_SENSOR 220

MAVPACKED(
typedef struct __mavlink_rpm_sensor_t {
 float rpm_l; /*<  */
 float rpm_r; /*<  */
}) mavlink_rpm_sensor_t;

#define MAVLINK_MSG_ID_RPM_SENSOR_LEN 8
#define MAVLINK_MSG_ID_RPM_SENSOR_MIN_LEN 8
#define MAVLINK_MSG_ID_220_LEN 8
#define MAVLINK_MSG_ID_220_MIN_LEN 8

#define MAVLINK_MSG_ID_RPM_SENSOR_CRC 93
#define MAVLINK_MSG_ID_220_CRC 93



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_RPM_SENSOR { \
    220, \
    "RPM_SENSOR", \
    2, \
    {  { "rpm_l", NULL, MAVLINK_TYPE_FLOAT, 0, 0, offsetof(mavlink_rpm_sensor_t, rpm_l) }, \
         { "rpm_r", NULL, MAVLINK_TYPE_FLOAT, 0, 4, offsetof(mavlink_rpm_sensor_t, rpm_r) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_RPM_SENSOR { \
    "RPM_SENSOR", \
    2, \
    {  { "rpm_l", NULL, MAVLINK_TYPE_FLOAT, 0, 0, offsetof(mavlink_rpm_sensor_t, rpm_l) }, \
         { "rpm_r", NULL, MAVLINK_TYPE_FLOAT, 0, 4, offsetof(mavlink_rpm_sensor_t, rpm_r) }, \
         } \
}
#endif

/**
 * @brief Pack a rpm_sensor message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param rpm_l  
 * @param rpm_r  
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_rpm_sensor_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               float rpm_l, float rpm_r)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_RPM_SENSOR_LEN];
    _mav_put_float(buf, 0, rpm_l);
    _mav_put_float(buf, 4, rpm_r);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_RPM_SENSOR_LEN);
#else
    mavlink_rpm_sensor_t packet;
    packet.rpm_l = rpm_l;
    packet.rpm_r = rpm_r;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_RPM_SENSOR_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_RPM_SENSOR;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_RPM_SENSOR_MIN_LEN, MAVLINK_MSG_ID_RPM_SENSOR_LEN, MAVLINK_MSG_ID_RPM_SENSOR_CRC);
}

/**
 * @brief Pack a rpm_sensor message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param rpm_l  
 * @param rpm_r  
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_rpm_sensor_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   float rpm_l,float rpm_r)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_RPM_SENSOR_LEN];
    _mav_put_float(buf, 0, rpm_l);
    _mav_put_float(buf, 4, rpm_r);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_RPM_SENSOR_LEN);
#else
    mavlink_rpm_sensor_t packet;
    packet.rpm_l = rpm_l;
    packet.rpm_r = rpm_r;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_RPM_SENSOR_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_RPM_SENSOR;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_RPM_SENSOR_MIN_LEN, MAVLINK_MSG_ID_RPM_SENSOR_LEN, MAVLINK_MSG_ID_RPM_SENSOR_CRC);
}

/**
 * @brief Encode a rpm_sensor struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param rpm_sensor C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_rpm_sensor_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_rpm_sensor_t* rpm_sensor)
{
    return mavlink_msg_rpm_sensor_pack(system_id, component_id, msg, rpm_sensor->rpm_l, rpm_sensor->rpm_r);
}

/**
 * @brief Encode a rpm_sensor struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param rpm_sensor C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_rpm_sensor_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_rpm_sensor_t* rpm_sensor)
{
    return mavlink_msg_rpm_sensor_pack_chan(system_id, component_id, chan, msg, rpm_sensor->rpm_l, rpm_sensor->rpm_r);
}

/**
 * @brief Send a rpm_sensor message
 * @param chan MAVLink channel to send the message
 *
 * @param rpm_l  
 * @param rpm_r  
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_rpm_sensor_send(mavlink_channel_t chan, float rpm_l, float rpm_r)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_RPM_SENSOR_LEN];
    _mav_put_float(buf, 0, rpm_l);
    _mav_put_float(buf, 4, rpm_r);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_RPM_SENSOR, buf, MAVLINK_MSG_ID_RPM_SENSOR_MIN_LEN, MAVLINK_MSG_ID_RPM_SENSOR_LEN, MAVLINK_MSG_ID_RPM_SENSOR_CRC);
#else
    mavlink_rpm_sensor_t packet;
    packet.rpm_l = rpm_l;
    packet.rpm_r = rpm_r;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_RPM_SENSOR, (const char *)&packet, MAVLINK_MSG_ID_RPM_SENSOR_MIN_LEN, MAVLINK_MSG_ID_RPM_SENSOR_LEN, MAVLINK_MSG_ID_RPM_SENSOR_CRC);
#endif
}

/**
 * @brief Send a rpm_sensor message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_rpm_sensor_send_struct(mavlink_channel_t chan, const mavlink_rpm_sensor_t* rpm_sensor)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_rpm_sensor_send(chan, rpm_sensor->rpm_l, rpm_sensor->rpm_r);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_RPM_SENSOR, (const char *)rpm_sensor, MAVLINK_MSG_ID_RPM_SENSOR_MIN_LEN, MAVLINK_MSG_ID_RPM_SENSOR_LEN, MAVLINK_MSG_ID_RPM_SENSOR_CRC);
#endif
}

#if MAVLINK_MSG_ID_RPM_SENSOR_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This varient of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_rpm_sensor_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  float rpm_l, float rpm_r)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_float(buf, 0, rpm_l);
    _mav_put_float(buf, 4, rpm_r);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_RPM_SENSOR, buf, MAVLINK_MSG_ID_RPM_SENSOR_MIN_LEN, MAVLINK_MSG_ID_RPM_SENSOR_LEN, MAVLINK_MSG_ID_RPM_SENSOR_CRC);
#else
    mavlink_rpm_sensor_t *packet = (mavlink_rpm_sensor_t *)msgbuf;
    packet->rpm_l = rpm_l;
    packet->rpm_r = rpm_r;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_RPM_SENSOR, (const char *)packet, MAVLINK_MSG_ID_RPM_SENSOR_MIN_LEN, MAVLINK_MSG_ID_RPM_SENSOR_LEN, MAVLINK_MSG_ID_RPM_SENSOR_CRC);
#endif
}
#endif

#endif

// MESSAGE RPM_SENSOR UNPACKING


/**
 * @brief Get field rpm_l from rpm_sensor message
 *
 * @return  
 */
static inline float mavlink_msg_rpm_sensor_get_rpm_l(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  0);
}

/**
 * @brief Get field rpm_r from rpm_sensor message
 *
 * @return  
 */
static inline float mavlink_msg_rpm_sensor_get_rpm_r(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  4);
}

/**
 * @brief Decode a rpm_sensor message into a struct
 *
 * @param msg The message to decode
 * @param rpm_sensor C-struct to decode the message contents into
 */
static inline void mavlink_msg_rpm_sensor_decode(const mavlink_message_t* msg, mavlink_rpm_sensor_t* rpm_sensor)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    rpm_sensor->rpm_l = mavlink_msg_rpm_sensor_get_rpm_l(msg);
    rpm_sensor->rpm_r = mavlink_msg_rpm_sensor_get_rpm_r(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_RPM_SENSOR_LEN? msg->len : MAVLINK_MSG_ID_RPM_SENSOR_LEN;
        memset(rpm_sensor, 0, MAVLINK_MSG_ID_RPM_SENSOR_LEN);
    memcpy(rpm_sensor, _MAV_PAYLOAD(msg), len);
#endif
}
