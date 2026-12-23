#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KBIDLJDIGEL;

#define BGEKDIJFCBB_NGLAABOFAKL_CTOR_OFFSET UNITYSDK_OFFSET(0xC216290)
#define BGEKDIJFCBB_NGLAABOFAKL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC216060)
#define BGEKDIJFCBB_NGLAABOFAKL_GET_CARD_OFFSET UNITYSDK_OFFSET(0xC216890)

inline static constexpr unsigned int BGEKDIJFCBB_NGLAABOFAKL_TypeDefinitionIndex = 88034;

	class BGEKDIJFCBB_NGLAABOFAKL : public ::System::Object
	{
	public:
		::KBIDLJDIGEL* _Card_k__BackingField; // 0x10
		::System::Void _ctor(::KBIDLJDIGEL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBIDLJDIGEL*))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_NGLAABOFAKL_CTOR_OFFSET))(this, a1);
		}

		::KBIDLJDIGEL* get_Card()
		{
			return ((::KBIDLJDIGEL*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_NGLAABOFAKL_GET_CARD_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_NGLAABOFAKL_DISPOSE_OFFSET))(this);
		}

	};
