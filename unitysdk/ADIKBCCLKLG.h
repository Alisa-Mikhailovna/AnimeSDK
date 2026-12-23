#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class KFELGAIGHAP;
namespace RPG::Client { class UIController; }
namespace RPG::GameCore { class ShowEnvBuffDialog; }
namespace RPG::GameCore { class TaskContext; }

#define ADIKBCCLKLG_CTOR_OFFSET UNITYSDK_OFFSET(0xBAF34B0)
#define ADIKBCCLKLG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBAF3F10)
#define ADIKBCCLKLG_DOKOMMCBAIH_OFFSET UNITYSDK_OFFSET(0xBAF4310)
#define ADIKBCCLKLG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBAF3540)
#define ADIKBCCLKLG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBAF3EC0)
#define ADIKBCCLKLG_TICK_OFFSET UNITYSDK_OFFSET(0xBAF3FE0)

inline static constexpr unsigned int ADIKBCCLKLG_TypeDefinitionIndex = 61042;

	class ADIKBCCLKLG : public ::GELIALJDFBL
	{
	public:
		::KFELGAIGHAP* CKMKMCAOLOG; // 0x18
		::RPG::GameCore::ShowEnvBuffDialog* OFKGLJOAMLD; // 0x20
		::Il2CppArray<::RPG::GameCore::FixPoint>* NJIDIFMBIOC; // 0x28
		::RPG::Client::UIController* CPIIOIPAAKK; // 0x30
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
		::RPG::Client::TextID GGEAIODCDFK; // 0x40
		::System::Boolean PAIHBMIGDIO; // 0x50
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowEnvBuffDialog* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowEnvBuffDialog*))((::PBYTE)hIl2Cpp + ADIKBCCLKLG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIKBCCLKLG_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIKBCCLKLG_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIKBCCLKLG_DISPOSE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ADIKBCCLKLG_TICK_OFFSET))(this, a1);
		}

		::System::Void DOKOMMCBAIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIKBCCLKLG_DOKOMMCBAIH_OFFSET))(this);
		}

	};
