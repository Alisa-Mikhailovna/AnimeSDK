#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APDMIIEDMLI_CBCAJHAHHNI;
namespace System { class String; }

#define ONNFKOHKGPO_CTOR_OFFSET UNITYSDK_OFFSET(0xD061F60)
#define ONNFKOHKGPO_PARSE_OFFSET UNITYSDK_OFFSET(0xD061EF0)

inline static constexpr unsigned int ONNFKOHKGPO_TypeDefinitionIndex = 62354;

	class ONNFKOHKGPO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNFKOHKGPO_CTOR_OFFSET))(this);
		}

		::APDMIIEDMLI_CBCAJHAHHNI* Parse(::System::String* a1)
		{
			return ((::APDMIIEDMLI_CBCAJHAHHNI*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ONNFKOHKGPO_PARSE_OFFSET))(this, a1);
		}

	};
