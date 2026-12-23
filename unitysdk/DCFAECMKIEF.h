#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ThreadTaskType.h"
class LJFHKAJPFNE;
class LJONMOGLMIB;
namespace RPG::GameCore { class ThreadTaskConfig; }

#define DCFAECMKIEF_COLLECT_OFFSET UNITYSDK_OFFSET(0xF85FF60)
#define DCFAECMKIEF_CTOR_OFFSET UNITYSDK_OFFSET(0xF85FC30)
#define DCFAECMKIEF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF85FEE0)
#define DCFAECMKIEF_EMPLLOGIDLL_OFFSET UNITYSDK_OFFSET(0xF85FD00)
#define DCFAECMKIEF_FEBHPNNPELD_OFFSET UNITYSDK_OFFSET(0xF85FDE0)
#define DCFAECMKIEF_FLUSH_OFFSET UNITYSDK_OFFSET(0xF85FFA0)
#define DCFAECMKIEF_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xF8600F0)
#define DCFAECMKIEF_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0xF85FCA0)
#define DCFAECMKIEF_LHOGKMNEGGP_OFFSET UNITYSDK_OFFSET(0xF85FF20)
#define DCFAECMKIEF_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF8600B0)
#define DCFAECMKIEF_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF860070)
#define DCFAECMKIEF_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xF860100)

inline static constexpr unsigned int DCFAECMKIEF_TypeDefinitionIndex = 74292;

	class DCFAECMKIEF
	{
	public:
		::RPG::GameCore::ThreadTaskConfig* _Config_k__BackingField; // 0x28
		::RPG::GameCore::ThreadTaskType ADBKFDIGBOO; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFAECMKIEF_CTOR_OFFSET))(this);
		}

		::System::Void EMPLLOGIDLL(::LJFHKAJPFNE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LJFHKAJPFNE*))((::PBYTE)hIl2Cpp + DCFAECMKIEF_EMPLLOGIDLL_OFFSET))(this, a1);
		}

		::System::Void FEBHPNNPELD(::LJONMOGLMIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LJONMOGLMIB*))((::PBYTE)hIl2Cpp + DCFAECMKIEF_FEBHPNNPELD_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFAECMKIEF_DISPOSE_OFFSET))(this);
		}

		::System::Void LHOGKMNEGGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFAECMKIEF_LHOGKMNEGGP_OFFSET))(this);
		}

		::System::Void Collect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFAECMKIEF_COLLECT_OFFSET))(this);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFAECMKIEF_FLUSH_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFAECMKIEF_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFAECMKIEF_ONDISABLE_OFFSET))(this);
		}

		::System::Void IIFINBAGBDG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFAECMKIEF_IIFINBAGBDG_OFFSET))(this);
		}

		::RPG::GameCore::ThreadTaskConfig* get_Config()
		{
			return ((::RPG::GameCore::ThreadTaskConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFAECMKIEF_GET_CONFIG_OFFSET))(this);
		}

		::System::Void set_Config(::RPG::GameCore::ThreadTaskConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ThreadTaskConfig*))((::PBYTE)hIl2Cpp + DCFAECMKIEF_SET_CONFIG_OFFSET))(this, a1);
		}

	};
