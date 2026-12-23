#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define NGALEEPIHJP_CTOR_OFFSET UNITYSDK_OFFSET(0xCC22A00)

inline static constexpr unsigned int NGALEEPIHJP_TypeDefinitionIndex = 85720;

	class NGALEEPIHJP : public ::System::Object
	{
	public:
		::System::String* KBEPAIAFLHL; // 0x10
		::System::String* IPKCFNKIDMB; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGALEEPIHJP_CTOR_OFFSET))(this);
		}

	};
