#include "parser.hpp"

void Parser::update()
{
    // Wait until Message from serial is recieved
    // TODO while() with EOM validation
    char message[MESSAGE_SIZE];
    int byte = _uart.readBytes(message, MESSAGE_SIZE);

    // // Wait for '#'
    // while(byte != 23)
    // {
    //     message[i] = byte;
    // }

}

Message Parser::decode(char *msg)
{
    Message message;

    message.raspi_time.hour = msg[MessageData::HOURS];
    message.raspi_time.minute = msg[MessageData::MINUTES];
    message.raspi_time.second= msg[MessageData::SECONDS];

    message.message_type = msg[MessageData::TYPE];

    return message;
}