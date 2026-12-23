#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PLPEFCEBDCH;
namespace System { class String; }

#define PLPEFCEBDCH___C__DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD4658C0)
#define PLPEFCEBDCH___C__DISPLAYCLASS1_0__PLAYANIMFROMEND_B__0_OFFSET UNITYSDK_OFFSET(0xD465E30)

inline static constexpr unsigned int PLPEFCEBDCH___c__DisplayClass1_0_TypeDefinitionIndex = 75253;

	class PLPEFCEBDCH___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::PLPEFCEBDCH* __4__this; // 0x10
		::System::String* name; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPEFCEBDCH___C__DISPLAYCLASS1_0_CTOR_OFFSET))(this);
		}

		::System::Void _PlayAnimFromEnd_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPEFCEBDCH___C__DISPLAYCLASS1_0__PLAYANIMFROMEND_B__0_OFFSET))(this);
		}

	};
