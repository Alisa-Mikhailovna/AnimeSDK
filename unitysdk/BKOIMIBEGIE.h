#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ThreadTaskType.h"
namespace RPG::GameCore { class ThreadTaskConfig; }

#define BKOIMIBEGIE_COLLECT_OFFSET UNITYSDK_OFFSET(0xCACE710)
#define BKOIMIBEGIE_CTOR_OFFSET UNITYSDK_OFFSET(0xCACE5B0)
#define BKOIMIBEGIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCACE690)
#define BKOIMIBEGIE_FLUSH_OFFSET UNITYSDK_OFFSET(0xCACE9F0)
#define BKOIMIBEGIE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xCACEBD0)
#define BKOIMIBEGIE_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0xCACE630)
#define BKOIMIBEGIE_LHOGKMNEGGP_OFFSET UNITYSDK_OFFSET(0xCACE6D0)
#define BKOIMIBEGIE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCACEB90)
#define BKOIMIBEGIE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCACEB50)
#define BKOIMIBEGIE_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xCACEBE0)

inline static constexpr unsigned int BKOIMIBEGIE_TypeDefinitionIndex = 74299;

	class BKOIMIBEGIE
	{
	public:
		::RPG::GameCore::ThreadTaskConfig* _Config_k__BackingField; // 0x38
		::RPG::GameCore::ThreadTaskType ADBKFDIGBOO; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIMIBEGIE_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIMIBEGIE_DISPOSE_OFFSET))(this);
		}

		::System::Void LHOGKMNEGGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIMIBEGIE_LHOGKMNEGGP_OFFSET))(this);
		}

		::System::Void Collect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIMIBEGIE_COLLECT_OFFSET))(this);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIMIBEGIE_FLUSH_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIMIBEGIE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIMIBEGIE_ONDISABLE_OFFSET))(this);
		}

		::System::Void IIFINBAGBDG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIMIBEGIE_IIFINBAGBDG_OFFSET))(this);
		}

		::RPG::GameCore::ThreadTaskConfig* get_Config()
		{
			return ((::RPG::GameCore::ThreadTaskConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIMIBEGIE_GET_CONFIG_OFFSET))(this);
		}

		::System::Void set_Config(::RPG::GameCore::ThreadTaskConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ThreadTaskConfig*))((::PBYTE)hIl2Cpp + BKOIMIBEGIE_SET_CONFIG_OFFSET))(this, a1);
		}

	};
