#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AnimZoneType.h"
#include "unitysdk/System/Object.h"

#define KIBCICJMIAC_FNBHALMFIEI_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A0460)

inline static constexpr unsigned int KIBCICJMIAC_FNBHALMFIEI_TypeDefinitionIndex = 58251;

	class KIBCICJMIAC_FNBHALMFIEI : public ::System::Object
	{
	public:
		::System::Boolean KCNGAOLBCCD; // 0x10
		::System::Boolean NMOPDKGMDNM; // 0x11
		::System::Boolean FDEEGMNHLOL; // 0x12
		::System::Boolean DMJNFJBJOAH; // 0x13
		::RPG::GameCore::AnimZoneType KMLICIEMKFI; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBCICJMIAC_FNBHALMFIEI_CTOR_OFFSET))(this);
		}

	};
