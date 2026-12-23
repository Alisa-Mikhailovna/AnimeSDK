#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
class KPHOKKOOPGD;

#define KPHOKKOOPGD___C__DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC580360)
#define KPHOKKOOPGD___C__DISPLAYCLASS15_0___CREATECURRENTSKILLCARD_B__0_OFFSET UNITYSDK_OFFSET(0xC580C60)
#define KPHOKKOOPGD___C__DISPLAYCLASS15_0___CREATECURRENTSKILLCARD_B__1_OFFSET UNITYSDK_OFFSET(0xC580D20)

inline static constexpr unsigned int KPHOKKOOPGD___c__DisplayClass15_0_TypeDefinitionIndex = 86664;

	class KPHOKKOOPGD___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::KPHOKKOOPGD* __4__this; // 0x10
		::System::UInt32 skillID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHOKKOOPGD___C__DISPLAYCLASS15_0_CTOR_OFFSET))(this);
		}

		::System::Void __CreateCurrentSkillCard_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHOKKOOPGD___C__DISPLAYCLASS15_0___CREATECURRENTSKILLCARD_B__0_OFFSET))(this);
		}

		::System::Boolean __CreateCurrentSkillCard_b__1(::System::Nullable_1<::System::UInt32> a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + KPHOKKOOPGD___C__DISPLAYCLASS15_0___CREATECURRENTSKILLCARD_B__1_OFFSET))(this, a1);
		}

	};
