#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define KHLAMANCANP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3938D0)
#define KHLAMANCANP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC393860)

inline static constexpr unsigned int KHLAMANCANP_TypeDefinitionIndex = 80897;

	class KHLAMANCANP : public ::CDBMFHNMJAE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLAMANCANP_CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLAMANCANP_TOSTRING_OFFSET))(this);
		}

	};
