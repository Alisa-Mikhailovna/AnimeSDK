#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KMHFELGIKAD;

#define KMHFELGIKAD___C__DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A70E0)
#define KMHFELGIKAD___C__DISPLAYCLASS26_0__OBSERVESKILLSLOTID_B__0_OFFSET UNITYSDK_OFFSET(0xC4A8340)

inline static constexpr unsigned int KMHFELGIKAD___c__DisplayClass26_0_TypeDefinitionIndex = 85967;

	class KMHFELGIKAD___c__DisplayClass26_0 : public ::System::Object
	{
	public:
		::KMHFELGIKAD* __4__this; // 0x10
		::System::Int32 slotIndex; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C__DISPLAYCLASS26_0_CTOR_OFFSET))(this);
		}

		::System::UInt32 _ObserveSkillSlotID_b__0()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C__DISPLAYCLASS26_0__OBSERVESKILLSLOTID_B__0_OFFSET))(this);
		}

	};
