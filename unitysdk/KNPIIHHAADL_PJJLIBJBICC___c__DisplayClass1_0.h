#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Object.h"
class JLJNKPDLEJG;
class MNGLMCGHGEF;

#define KNPIIHHAADL_PJJLIBJBICC___C__DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4EF560)
#define KNPIIHHAADL_PJJLIBJBICC___C__DISPLAYCLASS1_0__CREATE_B__0_OFFSET UNITYSDK_OFFSET(0xC4EF570)

inline static constexpr unsigned int KNPIIHHAADL_PJJLIBJBICC___c__DisplayClass1_0_TypeDefinitionIndex = 86646;

	class KNPIIHHAADL_PJJLIBJBICC___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::DiceyDungeonRewardType rewardType; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_PJJLIBJBICC___C__DISPLAYCLASS1_0_CTOR_OFFSET))(this);
		}

		::JLJNKPDLEJG* _Create_b__0(::MNGLMCGHGEF* a1)
		{
			return ((::JLJNKPDLEJG*(*)(::PVOID, ::MNGLMCGHGEF*))((::PBYTE)hIl2Cpp + KNPIIHHAADL_PJJLIBJBICC___C__DISPLAYCLASS1_0__CREATE_B__0_OFFSET))(this, a1);
		}

	};
