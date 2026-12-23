#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class ElfRestaurantGameInstance; }
namespace RPG::Client::LittleGame { class ElfRestaurantGameEntity; }
namespace RPG::GameCore { class ST_Main_ElfWaiterProcessEvent; }
namespace RPG::GameCore { class TaskContext; }

#define EKJAGJJCHGJ_APCGKNBLMPE_OFFSET UNITYSDK_OFFSET(0x16F104E0)
#define EKJAGJJCHGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0F0D0)
#define EKJAGJJCHGJ_GEJCDMKONEB_OFFSET UNITYSDK_OFFSET(0x16F0F3D0)
#define EKJAGJJCHGJ_JAHEGOPGECP_OFFSET UNITYSDK_OFFSET(0x16F10240)
#define EKJAGJJCHGJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F0F0F0)
#define EKJAGJJCHGJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F10010)
#define EKJAGJJCHGJ_TICK_OFFSET UNITYSDK_OFFSET(0x16F10060)

inline static constexpr unsigned int EKJAGJJCHGJ_TypeDefinitionIndex = 54389;

	class EKJAGJJCHGJ
	{
	public:
		::RPG::Client::LittleGame::ElfRestaurantGameEntity* PBCEKCMKJNB; // 0x28
		::RPG::Client::ElfRestaurantGameInstance* OFLDOAIGGDH; // 0x30
		::UnityEngine::Quaternion HBAIICJGPGC; // 0x38
		::System::Single KLBFFEFFJID; // 0x48
		::UnityEngine::Vector3 OIMMGKNHKOA; // 0x4C
		::System::Single PGMIOKKLHIE; // 0x58
		::System::Single ILENJCMADMG; // 0x5C
		::UnityEngine::Quaternion ACDOFFNEDEF; // 0x60
		::System::Boolean ADLOALLJMOB; // 0x70
		::System::Byte _padding0[0x3];
		::System::Single FMLMBCPKBMC; // 0x74
		::UnityEngine::Vector3 FCAOOKFEOHC; // 0x78
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfWaiterProcessEvent* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterProcessEvent*))((::PBYTE)hIl2Cpp + EKJAGJJCHGJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJAGJJCHGJ_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJAGJJCHGJ_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EKJAGJJCHGJ_TICK_OFFSET))(this, a1);
		}

		::System::Void APCGKNBLMPE(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*))((::PBYTE)hIl2Cpp + EKJAGJJCHGJ_APCGKNBLMPE_OFFSET))(this, a1);
		}

		::System::Void GEJCDMKONEB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJAGJJCHGJ_GEJCDMKONEB_OFFSET))(this);
		}

		::System::Void JAHEGOPGECP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJAGJJCHGJ_JAHEGOPGECP_OFFSET))(this);
		}

	};
