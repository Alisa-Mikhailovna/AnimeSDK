#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class ScheduleData; }
namespace System { class Action; }

#define NPGBMJMFAHH___C__DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDAD990)
#define NPGBMJMFAHH___C__DISPLAYCLASS4_0__REGISTERSCHEDULECLOSE_B__0_OFFSET UNITYSDK_OFFSET(0xCDADAB0)

inline static constexpr unsigned int NPGBMJMFAHH___c__DisplayClass4_0_TypeDefinitionIndex = 66614;

	class NPGBMJMFAHH___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::Action* callback; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGBMJMFAHH___C__DISPLAYCLASS4_0_CTOR_OFFSET))(this);
		}

		::System::Void _RegisterScheduleClose_b__0(::RPG::Client::ScheduleData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ScheduleData*))((::PBYTE)hIl2Cpp + NPGBMJMFAHH___C__DISPLAYCLASS4_0__REGISTERSCHEDULECLOSE_B__0_OFFSET))(this, a1);
		}

	};
