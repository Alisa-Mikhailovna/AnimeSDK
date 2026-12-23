#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PFLDDDHEAJO;

#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2734A0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_GET_GRAILSTATE_OFFSET UNITYSDK_OFFSET(0xE273550)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_GET_ISMAINMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xE273540)

namespace RPG::Client::FateRin::MainPage
{
	inline static constexpr unsigned int FateRinMainPageUI3DViewModel_TypeDefinitionIndex = 85344;

	class FateRinMainPageUI3DViewModel : public ::System::Object
	{
	public:
		::System::Boolean _IsMainMissionFinished_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 _GrailState_k__BackingField; // 0x14
		::System::Void _ctor(::PFLDDDHEAJO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PFLDDDHEAJO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean get_IsMainMissionFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_GET_ISMAINMISSIONFINISHED_OFFSET))(this);
		}

		::System::UInt32 get_GrailState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_GET_GRAILSTATE_OFFSET))(this);
		}

	};
}
