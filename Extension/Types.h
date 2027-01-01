
#ifndef Pipe_Types_h
#define Pipe_Types_h


// Library includes
#include <map>


// Project includes

// Forward declarations

// Namespace declarations


namespace Pipe {


// 0 is a valid file descriptor (stdin), so it cannot be used to mark closed pipes
static constexpr int INVALID_PIPE = -1;


typedef std::map<int, /*file descriptor*/ int> Pipes;

extern Pipes mPipes;


}


#endif
