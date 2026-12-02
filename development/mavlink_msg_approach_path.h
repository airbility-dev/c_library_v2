#pragma once
// MESSAGE APPROACH_PATH PACKING

#define MAVLINK_MSG_ID_APPROACH_PATH 516


typedef struct __mavlink_approach_path_t {
 uint64_t time_usec; /*< [us] Timestamp (time since system boot).*/
 int32_t vehicle_lat; /*< [degE7] Latitude of the vehicle.*/
 int32_t vehicle_lon; /*< [degE7] Longitude of the vehicle.*/
 float vehicle_alt; /*< [m] Altitude (MSL) of the vehicle.*/
 int32_t aim_lat; /*< [degE7] Latitude of the lookahead point.*/
 int32_t aim_lon; /*< [degE7] Longitude of the lookahead point.*/
 float aim_alt; /*< [m] Altitude (MSL) of the lookahead point.*/
 int32_t trail_lat; /*< [degE7] Latitude of the trail point.*/
 int32_t trail_lon; /*< [degE7] Longitude of the trail point.*/
 float trail_alt; /*< [m] Altitude (MSL) of the trail point.*/
 float course; /*< [rad] Course of the target track line (from north toward east).*/
} mavlink_approach_path_t;

#define MAVLINK_MSG_ID_APPROACH_PATH_LEN 48
#define MAVLINK_MSG_ID_APPROACH_PATH_MIN_LEN 48
#define MAVLINK_MSG_ID_516_LEN 48
#define MAVLINK_MSG_ID_516_MIN_LEN 48

#define MAVLINK_MSG_ID_APPROACH_PATH_CRC 227
#define MAVLINK_MSG_ID_516_CRC 227



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_APPROACH_PATH { \
    516, \
    "APPROACH_PATH", \
    11, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_approach_path_t, time_usec) }, \
         { "vehicle_lat", NULL, MAVLINK_TYPE_INT32_T, 0, 8, offsetof(mavlink_approach_path_t, vehicle_lat) }, \
         { "vehicle_lon", NULL, MAVLINK_TYPE_INT32_T, 0, 12, offsetof(mavlink_approach_path_t, vehicle_lon) }, \
         { "vehicle_alt", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_approach_path_t, vehicle_alt) }, \
         { "aim_lat", NULL, MAVLINK_TYPE_INT32_T, 0, 20, offsetof(mavlink_approach_path_t, aim_lat) }, \
         { "aim_lon", NULL, MAVLINK_TYPE_INT32_T, 0, 24, offsetof(mavlink_approach_path_t, aim_lon) }, \
         { "aim_alt", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_approach_path_t, aim_alt) }, \
         { "trail_lat", NULL, MAVLINK_TYPE_INT32_T, 0, 32, offsetof(mavlink_approach_path_t, trail_lat) }, \
         { "trail_lon", NULL, MAVLINK_TYPE_INT32_T, 0, 36, offsetof(mavlink_approach_path_t, trail_lon) }, \
         { "trail_alt", NULL, MAVLINK_TYPE_FLOAT, 0, 40, offsetof(mavlink_approach_path_t, trail_alt) }, \
         { "course", NULL, MAVLINK_TYPE_FLOAT, 0, 44, offsetof(mavlink_approach_path_t, course) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_APPROACH_PATH { \
    "APPROACH_PATH", \
    11, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_approach_path_t, time_usec) }, \
         { "vehicle_lat", NULL, MAVLINK_TYPE_INT32_T, 0, 8, offsetof(mavlink_approach_path_t, vehicle_lat) }, \
         { "vehicle_lon", NULL, MAVLINK_TYPE_INT32_T, 0, 12, offsetof(mavlink_approach_path_t, vehicle_lon) }, \
         { "vehicle_alt", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_approach_path_t, vehicle_alt) }, \
         { "aim_lat", NULL, MAVLINK_TYPE_INT32_T, 0, 20, offsetof(mavlink_approach_path_t, aim_lat) }, \
         { "aim_lon", NULL, MAVLINK_TYPE_INT32_T, 0, 24, offsetof(mavlink_approach_path_t, aim_lon) }, \
         { "aim_alt", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_approach_path_t, aim_alt) }, \
         { "trail_lat", NULL, MAVLINK_TYPE_INT32_T, 0, 32, offsetof(mavlink_approach_path_t, trail_lat) }, \
         { "trail_lon", NULL, MAVLINK_TYPE_INT32_T, 0, 36, offsetof(mavlink_approach_path_t, trail_lon) }, \
         { "trail_alt", NULL, MAVLINK_TYPE_FLOAT, 0, 40, offsetof(mavlink_approach_path_t, trail_alt) }, \
         { "course", NULL, MAVLINK_TYPE_FLOAT, 0, 44, offsetof(mavlink_approach_path_t, course) }, \
         } \
}
#endif

/**
 * @brief Pack a approach_path message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param time_usec [us] Timestamp (time since system boot).
 * @param vehicle_lat [degE7] Latitude of the vehicle.
 * @param vehicle_lon [degE7] Longitude of the vehicle.
 * @param vehicle_alt [m] Altitude (MSL) of the vehicle.
 * @param aim_lat [degE7] Latitude of the lookahead point.
 * @param aim_lon [degE7] Longitude of the lookahead point.
 * @param aim_alt [m] Altitude (MSL) of the lookahead point.
 * @param trail_lat [degE7] Latitude of the trail point.
 * @param trail_lon [degE7] Longitude of the trail point.
 * @param trail_alt [m] Altitude (MSL) of the trail point.
 * @param course [rad] Course of the target track line (from north toward east).
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_approach_path_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint64_t time_usec, int32_t vehicle_lat, int32_t vehicle_lon, float vehicle_alt, int32_t aim_lat, int32_t aim_lon, float aim_alt, int32_t trail_lat, int32_t trail_lon, float trail_alt, float course)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_APPROACH_PATH_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, vehicle_lat);
    _mav_put_int32_t(buf, 12, vehicle_lon);
    _mav_put_float(buf, 16, vehicle_alt);
    _mav_put_int32_t(buf, 20, aim_lat);
    _mav_put_int32_t(buf, 24, aim_lon);
    _mav_put_float(buf, 28, aim_alt);
    _mav_put_int32_t(buf, 32, trail_lat);
    _mav_put_int32_t(buf, 36, trail_lon);
    _mav_put_float(buf, 40, trail_alt);
    _mav_put_float(buf, 44, course);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_APPROACH_PATH_LEN);
#else
    mavlink_approach_path_t packet;
    packet.time_usec = time_usec;
    packet.vehicle_lat = vehicle_lat;
    packet.vehicle_lon = vehicle_lon;
    packet.vehicle_alt = vehicle_alt;
    packet.aim_lat = aim_lat;
    packet.aim_lon = aim_lon;
    packet.aim_alt = aim_alt;
    packet.trail_lat = trail_lat;
    packet.trail_lon = trail_lon;
    packet.trail_alt = trail_alt;
    packet.course = course;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_APPROACH_PATH_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_APPROACH_PATH;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_APPROACH_PATH_MIN_LEN, MAVLINK_MSG_ID_APPROACH_PATH_LEN, MAVLINK_MSG_ID_APPROACH_PATH_CRC);
}

/**
 * @brief Pack a approach_path message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param time_usec [us] Timestamp (time since system boot).
 * @param vehicle_lat [degE7] Latitude of the vehicle.
 * @param vehicle_lon [degE7] Longitude of the vehicle.
 * @param vehicle_alt [m] Altitude (MSL) of the vehicle.
 * @param aim_lat [degE7] Latitude of the lookahead point.
 * @param aim_lon [degE7] Longitude of the lookahead point.
 * @param aim_alt [m] Altitude (MSL) of the lookahead point.
 * @param trail_lat [degE7] Latitude of the trail point.
 * @param trail_lon [degE7] Longitude of the trail point.
 * @param trail_alt [m] Altitude (MSL) of the trail point.
 * @param course [rad] Course of the target track line (from north toward east).
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_approach_path_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint64_t time_usec, int32_t vehicle_lat, int32_t vehicle_lon, float vehicle_alt, int32_t aim_lat, int32_t aim_lon, float aim_alt, int32_t trail_lat, int32_t trail_lon, float trail_alt, float course)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_APPROACH_PATH_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, vehicle_lat);
    _mav_put_int32_t(buf, 12, vehicle_lon);
    _mav_put_float(buf, 16, vehicle_alt);
    _mav_put_int32_t(buf, 20, aim_lat);
    _mav_put_int32_t(buf, 24, aim_lon);
    _mav_put_float(buf, 28, aim_alt);
    _mav_put_int32_t(buf, 32, trail_lat);
    _mav_put_int32_t(buf, 36, trail_lon);
    _mav_put_float(buf, 40, trail_alt);
    _mav_put_float(buf, 44, course);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_APPROACH_PATH_LEN);
#else
    mavlink_approach_path_t packet;
    packet.time_usec = time_usec;
    packet.vehicle_lat = vehicle_lat;
    packet.vehicle_lon = vehicle_lon;
    packet.vehicle_alt = vehicle_alt;
    packet.aim_lat = aim_lat;
    packet.aim_lon = aim_lon;
    packet.aim_alt = aim_alt;
    packet.trail_lat = trail_lat;
    packet.trail_lon = trail_lon;
    packet.trail_alt = trail_alt;
    packet.course = course;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_APPROACH_PATH_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_APPROACH_PATH;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_APPROACH_PATH_MIN_LEN, MAVLINK_MSG_ID_APPROACH_PATH_LEN, MAVLINK_MSG_ID_APPROACH_PATH_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_APPROACH_PATH_MIN_LEN, MAVLINK_MSG_ID_APPROACH_PATH_LEN);
#endif
}

/**
 * @brief Pack a approach_path message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param time_usec [us] Timestamp (time since system boot).
 * @param vehicle_lat [degE7] Latitude of the vehicle.
 * @param vehicle_lon [degE7] Longitude of the vehicle.
 * @param vehicle_alt [m] Altitude (MSL) of the vehicle.
 * @param aim_lat [degE7] Latitude of the lookahead point.
 * @param aim_lon [degE7] Longitude of the lookahead point.
 * @param aim_alt [m] Altitude (MSL) of the lookahead point.
 * @param trail_lat [degE7] Latitude of the trail point.
 * @param trail_lon [degE7] Longitude of the trail point.
 * @param trail_alt [m] Altitude (MSL) of the trail point.
 * @param course [rad] Course of the target track line (from north toward east).
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_approach_path_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint64_t time_usec,int32_t vehicle_lat,int32_t vehicle_lon,float vehicle_alt,int32_t aim_lat,int32_t aim_lon,float aim_alt,int32_t trail_lat,int32_t trail_lon,float trail_alt,float course)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_APPROACH_PATH_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, vehicle_lat);
    _mav_put_int32_t(buf, 12, vehicle_lon);
    _mav_put_float(buf, 16, vehicle_alt);
    _mav_put_int32_t(buf, 20, aim_lat);
    _mav_put_int32_t(buf, 24, aim_lon);
    _mav_put_float(buf, 28, aim_alt);
    _mav_put_int32_t(buf, 32, trail_lat);
    _mav_put_int32_t(buf, 36, trail_lon);
    _mav_put_float(buf, 40, trail_alt);
    _mav_put_float(buf, 44, course);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_APPROACH_PATH_LEN);
#else
    mavlink_approach_path_t packet;
    packet.time_usec = time_usec;
    packet.vehicle_lat = vehicle_lat;
    packet.vehicle_lon = vehicle_lon;
    packet.vehicle_alt = vehicle_alt;
    packet.aim_lat = aim_lat;
    packet.aim_lon = aim_lon;
    packet.aim_alt = aim_alt;
    packet.trail_lat = trail_lat;
    packet.trail_lon = trail_lon;
    packet.trail_alt = trail_alt;
    packet.course = course;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_APPROACH_PATH_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_APPROACH_PATH;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_APPROACH_PATH_MIN_LEN, MAVLINK_MSG_ID_APPROACH_PATH_LEN, MAVLINK_MSG_ID_APPROACH_PATH_CRC);
}

/**
 * @brief Encode a approach_path struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param approach_path C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_approach_path_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_approach_path_t* approach_path)
{
    return mavlink_msg_approach_path_pack(system_id, component_id, msg, approach_path->time_usec, approach_path->vehicle_lat, approach_path->vehicle_lon, approach_path->vehicle_alt, approach_path->aim_lat, approach_path->aim_lon, approach_path->aim_alt, approach_path->trail_lat, approach_path->trail_lon, approach_path->trail_alt, approach_path->course);
}

/**
 * @brief Encode a approach_path struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param approach_path C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_approach_path_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_approach_path_t* approach_path)
{
    return mavlink_msg_approach_path_pack_chan(system_id, component_id, chan, msg, approach_path->time_usec, approach_path->vehicle_lat, approach_path->vehicle_lon, approach_path->vehicle_alt, approach_path->aim_lat, approach_path->aim_lon, approach_path->aim_alt, approach_path->trail_lat, approach_path->trail_lon, approach_path->trail_alt, approach_path->course);
}

/**
 * @brief Encode a approach_path struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param approach_path C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_approach_path_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_approach_path_t* approach_path)
{
    return mavlink_msg_approach_path_pack_status(system_id, component_id, _status, msg,  approach_path->time_usec, approach_path->vehicle_lat, approach_path->vehicle_lon, approach_path->vehicle_alt, approach_path->aim_lat, approach_path->aim_lon, approach_path->aim_alt, approach_path->trail_lat, approach_path->trail_lon, approach_path->trail_alt, approach_path->course);
}

/**
 * @brief Send a approach_path message
 * @param chan MAVLink channel to send the message
 *
 * @param time_usec [us] Timestamp (time since system boot).
 * @param vehicle_lat [degE7] Latitude of the vehicle.
 * @param vehicle_lon [degE7] Longitude of the vehicle.
 * @param vehicle_alt [m] Altitude (MSL) of the vehicle.
 * @param aim_lat [degE7] Latitude of the lookahead point.
 * @param aim_lon [degE7] Longitude of the lookahead point.
 * @param aim_alt [m] Altitude (MSL) of the lookahead point.
 * @param trail_lat [degE7] Latitude of the trail point.
 * @param trail_lon [degE7] Longitude of the trail point.
 * @param trail_alt [m] Altitude (MSL) of the trail point.
 * @param course [rad] Course of the target track line (from north toward east).
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_approach_path_send(mavlink_channel_t chan, uint64_t time_usec, int32_t vehicle_lat, int32_t vehicle_lon, float vehicle_alt, int32_t aim_lat, int32_t aim_lon, float aim_alt, int32_t trail_lat, int32_t trail_lon, float trail_alt, float course)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_APPROACH_PATH_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, vehicle_lat);
    _mav_put_int32_t(buf, 12, vehicle_lon);
    _mav_put_float(buf, 16, vehicle_alt);
    _mav_put_int32_t(buf, 20, aim_lat);
    _mav_put_int32_t(buf, 24, aim_lon);
    _mav_put_float(buf, 28, aim_alt);
    _mav_put_int32_t(buf, 32, trail_lat);
    _mav_put_int32_t(buf, 36, trail_lon);
    _mav_put_float(buf, 40, trail_alt);
    _mav_put_float(buf, 44, course);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_APPROACH_PATH, buf, MAVLINK_MSG_ID_APPROACH_PATH_MIN_LEN, MAVLINK_MSG_ID_APPROACH_PATH_LEN, MAVLINK_MSG_ID_APPROACH_PATH_CRC);
#else
    mavlink_approach_path_t packet;
    packet.time_usec = time_usec;
    packet.vehicle_lat = vehicle_lat;
    packet.vehicle_lon = vehicle_lon;
    packet.vehicle_alt = vehicle_alt;
    packet.aim_lat = aim_lat;
    packet.aim_lon = aim_lon;
    packet.aim_alt = aim_alt;
    packet.trail_lat = trail_lat;
    packet.trail_lon = trail_lon;
    packet.trail_alt = trail_alt;
    packet.course = course;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_APPROACH_PATH, (const char *)&packet, MAVLINK_MSG_ID_APPROACH_PATH_MIN_LEN, MAVLINK_MSG_ID_APPROACH_PATH_LEN, MAVLINK_MSG_ID_APPROACH_PATH_CRC);
#endif
}

/**
 * @brief Send a approach_path message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_approach_path_send_struct(mavlink_channel_t chan, const mavlink_approach_path_t* approach_path)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_approach_path_send(chan, approach_path->time_usec, approach_path->vehicle_lat, approach_path->vehicle_lon, approach_path->vehicle_alt, approach_path->aim_lat, approach_path->aim_lon, approach_path->aim_alt, approach_path->trail_lat, approach_path->trail_lon, approach_path->trail_alt, approach_path->course);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_APPROACH_PATH, (const char *)approach_path, MAVLINK_MSG_ID_APPROACH_PATH_MIN_LEN, MAVLINK_MSG_ID_APPROACH_PATH_LEN, MAVLINK_MSG_ID_APPROACH_PATH_CRC);
#endif
}

#if MAVLINK_MSG_ID_APPROACH_PATH_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_approach_path_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint64_t time_usec, int32_t vehicle_lat, int32_t vehicle_lon, float vehicle_alt, int32_t aim_lat, int32_t aim_lon, float aim_alt, int32_t trail_lat, int32_t trail_lon, float trail_alt, float course)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, vehicle_lat);
    _mav_put_int32_t(buf, 12, vehicle_lon);
    _mav_put_float(buf, 16, vehicle_alt);
    _mav_put_int32_t(buf, 20, aim_lat);
    _mav_put_int32_t(buf, 24, aim_lon);
    _mav_put_float(buf, 28, aim_alt);
    _mav_put_int32_t(buf, 32, trail_lat);
    _mav_put_int32_t(buf, 36, trail_lon);
    _mav_put_float(buf, 40, trail_alt);
    _mav_put_float(buf, 44, course);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_APPROACH_PATH, buf, MAVLINK_MSG_ID_APPROACH_PATH_MIN_LEN, MAVLINK_MSG_ID_APPROACH_PATH_LEN, MAVLINK_MSG_ID_APPROACH_PATH_CRC);
#else
    mavlink_approach_path_t *packet = (mavlink_approach_path_t *)msgbuf;
    packet->time_usec = time_usec;
    packet->vehicle_lat = vehicle_lat;
    packet->vehicle_lon = vehicle_lon;
    packet->vehicle_alt = vehicle_alt;
    packet->aim_lat = aim_lat;
    packet->aim_lon = aim_lon;
    packet->aim_alt = aim_alt;
    packet->trail_lat = trail_lat;
    packet->trail_lon = trail_lon;
    packet->trail_alt = trail_alt;
    packet->course = course;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_APPROACH_PATH, (const char *)packet, MAVLINK_MSG_ID_APPROACH_PATH_MIN_LEN, MAVLINK_MSG_ID_APPROACH_PATH_LEN, MAVLINK_MSG_ID_APPROACH_PATH_CRC);
#endif
}
#endif

#endif

// MESSAGE APPROACH_PATH UNPACKING


/**
 * @brief Get field time_usec from approach_path message
 *
 * @return [us] Timestamp (time since system boot).
 */
static inline uint64_t mavlink_msg_approach_path_get_time_usec(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  0);
}

/**
 * @brief Get field vehicle_lat from approach_path message
 *
 * @return [degE7] Latitude of the vehicle.
 */
static inline int32_t mavlink_msg_approach_path_get_vehicle_lat(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  8);
}

/**
 * @brief Get field vehicle_lon from approach_path message
 *
 * @return [degE7] Longitude of the vehicle.
 */
static inline int32_t mavlink_msg_approach_path_get_vehicle_lon(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  12);
}

/**
 * @brief Get field vehicle_alt from approach_path message
 *
 * @return [m] Altitude (MSL) of the vehicle.
 */
static inline float mavlink_msg_approach_path_get_vehicle_alt(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  16);
}

/**
 * @brief Get field aim_lat from approach_path message
 *
 * @return [degE7] Latitude of the lookahead point.
 */
static inline int32_t mavlink_msg_approach_path_get_aim_lat(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  20);
}

/**
 * @brief Get field aim_lon from approach_path message
 *
 * @return [degE7] Longitude of the lookahead point.
 */
static inline int32_t mavlink_msg_approach_path_get_aim_lon(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  24);
}

/**
 * @brief Get field aim_alt from approach_path message
 *
 * @return [m] Altitude (MSL) of the lookahead point.
 */
static inline float mavlink_msg_approach_path_get_aim_alt(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  28);
}

/**
 * @brief Get field trail_lat from approach_path message
 *
 * @return [degE7] Latitude of the trail point.
 */
static inline int32_t mavlink_msg_approach_path_get_trail_lat(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  32);
}

/**
 * @brief Get field trail_lon from approach_path message
 *
 * @return [degE7] Longitude of the trail point.
 */
static inline int32_t mavlink_msg_approach_path_get_trail_lon(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  36);
}

/**
 * @brief Get field trail_alt from approach_path message
 *
 * @return [m] Altitude (MSL) of the trail point.
 */
static inline float mavlink_msg_approach_path_get_trail_alt(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  40);
}

/**
 * @brief Get field course from approach_path message
 *
 * @return [rad] Course of the target track line (from north toward east).
 */
static inline float mavlink_msg_approach_path_get_course(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  44);
}

/**
 * @brief Decode a approach_path message into a struct
 *
 * @param msg The message to decode
 * @param approach_path C-struct to decode the message contents into
 */
static inline void mavlink_msg_approach_path_decode(const mavlink_message_t* msg, mavlink_approach_path_t* approach_path)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    approach_path->time_usec = mavlink_msg_approach_path_get_time_usec(msg);
    approach_path->vehicle_lat = mavlink_msg_approach_path_get_vehicle_lat(msg);
    approach_path->vehicle_lon = mavlink_msg_approach_path_get_vehicle_lon(msg);
    approach_path->vehicle_alt = mavlink_msg_approach_path_get_vehicle_alt(msg);
    approach_path->aim_lat = mavlink_msg_approach_path_get_aim_lat(msg);
    approach_path->aim_lon = mavlink_msg_approach_path_get_aim_lon(msg);
    approach_path->aim_alt = mavlink_msg_approach_path_get_aim_alt(msg);
    approach_path->trail_lat = mavlink_msg_approach_path_get_trail_lat(msg);
    approach_path->trail_lon = mavlink_msg_approach_path_get_trail_lon(msg);
    approach_path->trail_alt = mavlink_msg_approach_path_get_trail_alt(msg);
    approach_path->course = mavlink_msg_approach_path_get_course(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_APPROACH_PATH_LEN? msg->len : MAVLINK_MSG_ID_APPROACH_PATH_LEN;
        memset(approach_path, 0, MAVLINK_MSG_ID_APPROACH_PATH_LEN);
    memcpy(approach_path, _MAV_PAYLOAD(msg), len);
#endif
}
