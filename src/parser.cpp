#include "parser.hpp"

void Parser::update()
{
    // Wait until Message from serial is recieved
    char buffer[MESSAGE_SIZE];

    while(1)
    {
        int byte = _uart.readBytes(buffer, MESSAGE_SIZE);

        // Simple validation
        if(buffer[size_t(MessageData::EOM)] == '#')
        {
            _msg = decode(buffer);
            return;
        }
    }

}

Message Parser::decode(char *msg)
{
    Message message;

    message.raspi_time.hour = int(msg[size_t(MessageData::HOURS)]);
    message.raspi_time.minute = int(msg[size_t(MessageData::MINUTES)]);
    message.raspi_time.second= int(msg[size_t(MessageData::SECONDS)]);

    message.message_type = int(msg[size_t(MessageData::TYPE)]);

    memcpy(message.data, msg + size_t(MessageData::DATA1), DATA_SIZE);

    return message;
}

int Parser::check_msg()
{
    (_msg.message_type == CommandType::)
}