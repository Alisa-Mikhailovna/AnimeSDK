#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NBFFMCLBFEF.h"
class KNPIIHHAADL;
class NONNLPDBNAL;

#define KNPIIHHAADL___C__DISPLAYCLASS71_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4EC050)
#define KNPIIHHAADL___C__DISPLAYCLASS71_0___CREATESKILLREWARDCARD_B__0_OFFSET UNITYSDK_OFFSET(0xC4EE760)
#define KNPIIHHAADL___C__DISPLAYCLASS71_0___CREATESKILLREWARDCARD_B__1_OFFSET UNITYSDK_OFFSET(0xC4EE790)

inline static constexpr unsigned int KNPIIHHAADL___c__DisplayClass71_0_TypeDefinitionIndex = 86655;

	class KNPIIHHAADL___c__DisplayClass71_0 : public ::System::Object
	{
	public:
		::KNPIIHHAADL* __4__this; // 0x10
		::System::Int32 index; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL___C__DISPLAYCLASS71_0_CTOR_OFFSET))(this);
		}

		::System::Void __CreateSkillRewardCard_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL___C__DISPLAYCLASS71_0___CREATESKILLREWARDCARD_B__0_OFFSET))(this);
		}

		::NBFFMCLBFEF __CreateSkillRewardCard_b__1(::NONNLPDBNAL* a1)
		{
			return ((::NBFFMCLBFEF(*)(::PVOID, ::NONNLPDBNAL*))((::PBYTE)hIl2Cpp + KNPIIHHAADL___C__DISPLAYCLASS71_0___CREATESKILLREWARDCARD_B__1_OFFSET))(this, a1);
		}

	};
