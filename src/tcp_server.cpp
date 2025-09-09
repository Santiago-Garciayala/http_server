#include "tcp_server.h"
#include <sys/socket.h>

namespace tcp {
TcpServer::TcpServer() {}
TcpServer::~TcpServer() {}

int TcpServer::start_server() {
  m_socket = socket(AF_INET, SOCK_STREAM, 0);

  return 0;
}
} // namespace tcp
