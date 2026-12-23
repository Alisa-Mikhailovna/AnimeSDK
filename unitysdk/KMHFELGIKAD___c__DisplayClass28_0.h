#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KMHFELGIKAD;

#define KMHFELGIKAD___C__DISPLAYCLASS28_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A72C0)
#define KMHFELGIKAD___C__DISPLAYCLASS28_0__OBSERVESKILLEQUIPPED_B__0_OFFSET UNITYSDK_OFFSET(0xC4A85A0)

inline static constexpr unsigned int KMHFELGIKAD___c__DisplayClass28_0_TypeDefinitionIndex = 85969;

	class KMHFELGIKAD___c__DisplayClass28_0 : public ::System::Object
	{
	public:
		::KMHFELGIKAD* __4__this; // 0x10
		::System::UInt32 skillID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C__DISPLAYCLASS28_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _ObserveSkillEquipped_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C__DISPLAYCLASS28_0__OBSERVESKILLEQUIPPED_B__0_OFFSET))(this);
		}

	};
