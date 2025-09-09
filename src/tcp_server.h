
#ifndef TCP_SERVER
#define TCP_SERVER

#include <sys/socket.h>

namespace tcp {
class TcpServer {
public:
  TcpServer();
  ~TcpServer();

private:
  int m_socket;
  int start_server();
};
} // namespace tcp

#endif
