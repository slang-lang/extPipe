
// Header
#include "Extension.h"

// Library includes
#include <cassert>

// Project includes
#include "PipeClose.h"
#include "PipeOpen.h"
#include "PipeRead.h"
#include "PipeWrite.h"

// Namespace declarations


namespace Pipe {


Extension::Extension()
: Extensions::AExtension( "extPipe", "0.2.1" )
{
	// initialize pipes
	mPipes[ 0 ] = INVALID_PIPE;
}

void Extension::initialize( Extensions::ExtensionNamespace* scope )
{
	//std::cout << "Extension::initialize()" << std::endl;

	defineConstant( scope, "O_NDELAY", new Runtime::Int32Type( O_NDELAY ) );
	defineConstant( scope, "O_RDONLY", new Runtime::Int32Type( O_RDONLY ) );
	defineConstant( scope, "O_WRONLY", new Runtime::Int32Type( O_WRONLY ) );

	defineConstant( scope, "EFAULT", new Runtime::Int32Type( EFAULT ) );
	defineConstant( scope, "EINVAL", new Runtime::Int32Type( EINVAL ) );
	defineConstant( scope, "EMFILE", new Runtime::Int32Type( EMFILE ) );
	defineConstant( scope, "ENFILE", new Runtime::Int32Type( ENFILE ) );
	//scope->defineExternal( "ENOPKG", new Runtime::Int32Type( ENOPKG ) );
}

void Extension::defineConstant( Slang::Extensions::ExtensionNamespace* scope, const std::string& name, Slang::Symbol* symbol )
{
	// the scope does not take ownership of external symbols
	mConstants.emplace_back( symbol );

	scope->defineExternal( name, symbol );
}

void Extension::provideMethods( Extensions::ExtensionMethods& methods )
{
	assert( methods.empty() );

	methods.push_back( new PipeClose() );
	methods.push_back( new PipeOpen() );
	methods.push_back( new PipeRead() );
	methods.push_back( new PipeWrite() );
}


}


extern "C" Extensions::AExtension* factory( void ) {
	return dynamic_cast<Extensions::AExtension*>( new Pipe::Extension() );
}
