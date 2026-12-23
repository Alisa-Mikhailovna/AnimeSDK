#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PKKNEBGOION;

#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF14A810)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD___C__DISPLAYCLASS2_0__DISPOSE_B__0_OFFSET UNITYSDK_OFFSET(0xF160530)

namespace RPG::Client::Prop
{
	inline static constexpr unsigned int OpticalIllusionPuzzleBoard___c__DisplayClass2_0_TypeDefinitionIndex = 83350;

	class OpticalIllusionPuzzleBoard___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::PKKNEBGOION* regionManager; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::System::Void _Dispose_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD___C__DISPLAYCLASS2_0__DISPOSE_B__0_OFFSET))(this);
		}

	};
}
