
#ifndef Pipe_PipeExtension_h
#define Pipe_PipeExtension_h


// Library includes
#include <memory>
#include <string>
#include <vector>

// Project includes
#include <Core/Extensions/AExtension.h>
#include "Defines.h"

// Forward declarations

// Namespace declarations


namespace Pipe {


class Extension : public Extensions::AExtension
{
public:
    Extension();
    ~Extension() = default;

public:
    void initialize( Extensions::ExtensionNamespace* scope );
    void provideMethods( Extensions::ExtensionMethods& methods );

private:
	void defineConstant( Slang::Extensions::ExtensionNamespace* scope, const std::string& name, Slang::Symbol* symbol );

private:
	std::vector<std::unique_ptr<Slang::Symbol>> mConstants;
};


}


#endif
