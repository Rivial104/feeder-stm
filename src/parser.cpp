#include "parser.hpp"

void Parser::update()
{
    // Wait until Message from serial is recieved
    // TODO while() with EOM validation
    char buffer[MESSAGE_SIZE];
    int byte = _uart.readBytes(buffer, MESSAGE_SIZE);

    // // Wait for '#'
    // while(byte != 23)
    // {
    //     message[i] = byte;
    // }

}

Message Parser::decode(char *msg)
{
    Message message;

    message.raspi_time.hour = int(msg[MessageData::HOURS]);
    message.raspi_time.minute = int(msg[MessageData::MINUTES]);
    message.raspi_time.second= int(msg[MessageData::SECONDS]);

    message.message_type = int(msg[MessageData::TYPE]);

    memcpy(message.data, msg + MessageData::DATA1, DATA_SIZE);

    return message;
}