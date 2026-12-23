#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/Textmap/Parameter/Compiler/Syntax/SyntaxKind.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define CEBABLHBHEN_OACBGCFADMP_OFFSET UNITYSDK_OFFSET(0xDB04960)

inline static constexpr unsigned int CEBABLHBHEN_TypeDefinitionIndex = 76768;

	class CEBABLHBHEN : public ::System::Object
	{
	public:
		static ::System::String* OACBGCFADMP(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind a1)
		{
			return ((::System::String*(*)(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind))((::PBYTE)hIl2Cpp + CEBABLHBHEN_OACBGCFADMP_OFFSET))(a1);
		}

	};
