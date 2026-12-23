#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }

#define BDAFKFCMNCB_CLEAR_OFFSET UNITYSDK_OFFSET(0x1ED0F5E0)
#define BDAFKFCMNCB_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED0F6C0)
#define BDAFKFCMNCB_EBBGNFPNGFE_OFFSET UNITYSDK_OFFSET(0x1ED0F5F0)
#define BDAFKFCMNCB_EFBEDKJGDII_OFFSET UNITYSDK_OFFSET(0x1ED0F630)

inline static constexpr unsigned int BDAFKFCMNCB_TypeDefinitionIndex = 10945;

	class BDAFKFCMNCB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAFKFCMNCB_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAFKFCMNCB_CLEAR_OFFSET))(this);
		}

		::System::Void EBBGNFPNGFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAFKFCMNCB_EBBGNFPNGFE_OFFSET))(this);
		}

		::System::Object* EFBEDKJGDII()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAFKFCMNCB_EFBEDKJGDII_OFFSET))(this);
		}

	};
