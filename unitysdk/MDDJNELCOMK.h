#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define MDDJNELCOMK_CTOR_OFFSET UNITYSDK_OFFSET(0xC8CD7C0)

inline static constexpr unsigned int MDDJNELCOMK_TypeDefinitionIndex = 57861;

	class MDDJNELCOMK : public ::System::Object
	{
	public:
		::System::String* KBEPAIAFLHL; // 0x10
		::System::String* IPKCFNKIDMB; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDJNELCOMK_CTOR_OFFSET))(this);
		}

	};
