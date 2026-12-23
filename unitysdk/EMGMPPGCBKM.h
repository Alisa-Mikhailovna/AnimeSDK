#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class ElfRestaurantGameInstance; }
namespace RPG::Client::LittleGame { class ElfRestaurantGameEntity; }
namespace RPG::Client::LittleGame { template <typename T> class NavigationRequest_1; }
namespace RPG::GameCore { class ST_Main_ElfMoveToPosition; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }

#define EMGMPPGCBKM_CTOR_OFFSET UNITYSDK_OFFSET(0x16F48380)
#define EMGMPPGCBKM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F49740)
#define EMGMPPGCBKM_EMEAGPAEKKP_OFFSET UNITYSDK_OFFSET(0x16F49780)
#define EMGMPPGCBKM_GBCAHCHBPIN_OFFSET UNITYSDK_OFFSET(0x16F49F10)
#define EMGMPPGCBKM_GOMNKMIBFPG_OFFSET UNITYSDK_OFFSET(0x16F48F70)
#define EMGMPPGCBKM_IHBOPFGLOOC_OFFSET UNITYSDK_OFFSET(0x16F493F0)
#define EMGMPPGCBKM_KBGBLHMGNLD_OFFSET UNITYSDK_OFFSET(0x16F49C60)
#define EMGMPPGCBKM_LLCDDOBNLBJ_OFFSET UNITYSDK_OFFSET(0x16F49BC0)
#define EMGMPPGCBKM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F48400)
#define EMGMPPGCBKM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F487A0)
#define EMGMPPGCBKM_TICK_OFFSET UNITYSDK_OFFSET(0x16F48990)

inline static constexpr unsigned int EMGMPPGCBKM_TypeDefinitionIndex = 54381;

	class EMGMPPGCBKM
	{
	public:
		::RPG::Client::LittleGame::NavigationRequest_1<::RPG::Client::LittleGame::ElfRestaurantGameEntity*>* BOOJINILAND; // 0x28
		::RPG::Client::ElfRestaurantGameInstance* MIJMIIENKAK; // 0x30
		::RPG::Client::LittleGame::ElfRestaurantGameEntity* PELIMKCPLCC; // 0x38
		::System::Boolean BNDLCAADPPO; // 0x40
		::System::Byte _padding0[0x3];
		::System::Single IJAJOGNGEIK; // 0x44
		::System::Single HBANLBGKNKP; // 0x48
		::System::Single JIJJJDONLIP; // 0x4C
		::UnityEngine::Vector3 BEDPGAOCOHG; // 0x50
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfMoveToPosition* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfMoveToPosition*))((::PBYTE)hIl2Cpp + EMGMPPGCBKM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGMPPGCBKM_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGMPPGCBKM_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EMGMPPGCBKM_TICK_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGMPPGCBKM_DISPOSE_OFFSET))(this);
		}

		::System::Boolean GOMNKMIBFPG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGMPPGCBKM_GOMNKMIBFPG_OFFSET))(this);
		}

		::System::Void EMEAGPAEKKP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMGMPPGCBKM_EMEAGPAEKKP_OFFSET))(this, a1);
		}

		::System::Void LLCDDOBNLBJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMGMPPGCBKM_LLCDDOBNLBJ_OFFSET))(this, a1);
		}

		::System::Void KBGBLHMGNLD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EMGMPPGCBKM_KBGBLHMGNLD_OFFSET))(this, a1);
		}

		::System::Void IHBOPFGLOOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGMPPGCBKM_IHBOPFGLOOC_OFFSET))(this);
		}

		::System::Void GBCAHCHBPIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGMPPGCBKM_GBCAHCHBPIN_OFFSET))(this);
		}

	};
