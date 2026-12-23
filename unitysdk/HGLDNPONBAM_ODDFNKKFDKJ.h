#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/RogueMagicMountType.h"
#include "unitysdk/RPG/GameCore/TaskState.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class BattleRogueMagicData_MagicUnit; }
namespace System { class String; }

#define HGLDNPONBAM_ODDFNKKFDKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1776A8D0)
#define HGLDNPONBAM_ODDFNKKFDKJ_JINDACEGJGF_OFFSET UNITYSDK_OFFSET(0x1776B8A0)
#define HGLDNPONBAM_ODDFNKKFDKJ_KMNNGHKFCEC_OFFSET UNITYSDK_OFFSET(0x1776AE70)

inline static constexpr unsigned int HGLDNPONBAM_ODDFNKKFDKJ_TypeDefinitionIndex = 60022;

	class HGLDNPONBAM_ODDFNKKFDKJ : public ::System::Object
	{
	public:
		::System::String* KBKOGLCAEKG; // 0x10
		::RPG::GameCore::BattleRogueMagicData_MagicUnit* EABKOHGCHFP; // 0x18
		::RPG::GameCore::TaskState AKLILOFAMNG; // 0x20
		::RPG::GameCore::RogueMagicMountType ILLOBAKBDPB; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLDNPONBAM_ODDFNKKFDKJ_CTOR_OFFSET))(this);
		}

		::System::Boolean JINDACEGJGF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLDNPONBAM_ODDFNKKFDKJ_JINDACEGJGF_OFFSET))(this);
		}

		::System::Boolean KMNNGHKFCEC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLDNPONBAM_ODDFNKKFDKJ_KMNNGHKFCEC_OFFSET))(this);
		}

	};
