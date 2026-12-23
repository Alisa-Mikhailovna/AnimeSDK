#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KMHFELGIKAD;

#define KMHFELGIKAD___C__DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A73B0)
#define KMHFELGIKAD___C__DISPLAYCLASS29_0__OBSERVEMIRACLEEQUIPPED_B__0_OFFSET UNITYSDK_OFFSET(0xC4A85E0)

inline static constexpr unsigned int KMHFELGIKAD___c__DisplayClass29_0_TypeDefinitionIndex = 85970;

	class KMHFELGIKAD___c__DisplayClass29_0 : public ::System::Object
	{
	public:
		::KMHFELGIKAD* __4__this; // 0x10
		::System::UInt32 miracleID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C__DISPLAYCLASS29_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _ObserveMiracleEquipped_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C__DISPLAYCLASS29_0__OBSERVEMIRACLEEQUIPPED_B__0_OFFSET))(this);
		}

	};
