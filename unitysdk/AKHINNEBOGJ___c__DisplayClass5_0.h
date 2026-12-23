#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AKHINNEBOGJ;
class AOPFJGOELGI;

#define AKHINNEBOGJ___C__DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16D2CA80)
#define AKHINNEBOGJ___C__DISPLAYCLASS5_0__FINDSWEEPHITTARGETS_B__0_OFFSET UNITYSDK_OFFSET(0x16D2D940)

inline static constexpr unsigned int AKHINNEBOGJ___c__DisplayClass5_0_TypeDefinitionIndex = 82589;

	class AKHINNEBOGJ___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::AKHINNEBOGJ* __4__this; // 0x10
		::System::Boolean isForward; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKHINNEBOGJ___C__DISPLAYCLASS5_0_CTOR_OFFSET))(this);
		}

		::System::Int32 _FindSweepHitTargets_b__0(::AOPFJGOELGI* a1, ::AOPFJGOELGI* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::AOPFJGOELGI*, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + AKHINNEBOGJ___C__DISPLAYCLASS5_0__FINDSWEEPHITTARGETS_B__0_OFFSET))(this, a1, a2);
		}

	};
