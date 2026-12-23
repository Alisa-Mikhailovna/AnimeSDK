#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KMHFELGIKAD;

#define KMHFELGIKAD___C__DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A74A0)
#define KMHFELGIKAD___C__DISPLAYCLASS30_0__OBSERVESKILLSLOTINTERACTABLE_B__0_OFFSET UNITYSDK_OFFSET(0xC4A8620)

inline static constexpr unsigned int KMHFELGIKAD___c__DisplayClass30_0_TypeDefinitionIndex = 85971;

	class KMHFELGIKAD___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::KMHFELGIKAD* __4__this; // 0x10
		::System::Int32 slotIndex; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C__DISPLAYCLASS30_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _ObserveSkillSlotInteractable_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C__DISPLAYCLASS30_0__OBSERVESKILLSLOTINTERACTABLE_B__0_OFFSET))(this);
		}

	};
