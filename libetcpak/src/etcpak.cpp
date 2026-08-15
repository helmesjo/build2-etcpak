#include <etcpak/etcpak.hpp>

#include <ostream>
#include <stdexcept>

using namespace std;

namespace etcpak
{
  void say_hello (ostream& o, const string& n)
  {
    if (n.empty ())
      throw invalid_argument ("empty name");

    o << "Hello, " << n << '!' << endl;
  }
}
