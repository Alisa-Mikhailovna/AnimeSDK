#pragma once
#include "unitysdk/unitysdk.h"
class BNBOAMEBAOE;
class KFELGAIGHAP;
class OCCNBEACINI;
namespace RPG::Client { class LuaUIController; }
namespace RPG::Client::FateRin::CaseBoard { class CaseBoardPerformViewModel; }
namespace RPG::Client::FateRin::CaseBoard { class CaseBoardShowRewardParams; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class String; }

#define MENKPIJOHDK_AICMAPEKNIO_OFFSET UNITYSDK_OFFSET(0xC917FA0)
#define MENKPIJOHDK_BILAMEKGBOK_OFFSET UNITYSDK_OFFSET(0xC917D30)
#define MENKPIJOHDK_BJAPBAHEBOL_OFFSET UNITYSDK_OFFSET(0xC918010)
#define MENKPIJOHDK_BKPGNCBNMGP_OFFSET UNITYSDK_OFFSET(0xC917730)
#define MENKPIJOHDK_CTOR_OFFSET UNITYSDK_OFFSET(0xC9176A0)
#define MENKPIJOHDK_DDIGIHDHBKK_OFFSET UNITYSDK_OFFSET(0xC9181F0)
#define MENKPIJOHDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC917C50)
#define MENKPIJOHDK_KOHEINPFIIA_OFFSET UNITYSDK_OFFSET(0xC917A50)
#define MENKPIJOHDK_LJLIAAPFGNE_OFFSET UNITYSDK_OFFSET(0xC9180D0)
#define MENKPIJOHDK_LKFIGNHIONP_OFFSET UNITYSDK_OFFSET(0xC917E60)
#define MENKPIJOHDK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC917780)
#define MENKPIJOHDK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC917AA0)
#define MENKPIJOHDK_PJBOECKKEAP_OFFSET UNITYSDK_OFFSET(0xC917B40)

inline static constexpr unsigned int MENKPIJOHDK_TypeDefinitionIndex = 55076;

	class MENKPIJOHDK
	{
	public:
		::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel* CNCHPOLEGAK; // 0x28
		::KFELGAIGHAP* BPEFLFCKDNF; // 0x30
		::BNBOAMEBAOE* JLMAKNFAEBH; // 0x38
		::System::Boolean NOGJFLANINN; // 0x40
		::System::Boolean PJDHPGCCNIB; // 0x41
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OCCNBEACINI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::OCCNBEACINI*))((::PBYTE)hIl2Cpp + MENKPIJOHDK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void BKPGNCBNMGP(::BNBOAMEBAOE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BNBOAMEBAOE*))((::PBYTE)hIl2Cpp + MENKPIJOHDK_BKPGNCBNMGP_OFFSET))(this, a1);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MENKPIJOHDK_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MENKPIJOHDK_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MENKPIJOHDK_DISPOSE_OFFSET))(this);
		}

		::System::String* KOHEINPFIIA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MENKPIJOHDK_KOHEINPFIIA_OFFSET))(this);
		}

		::System::Void BILAMEKGBOK(::RPG::Client::LuaUIController* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LuaUIController*))((::PBYTE)hIl2Cpp + MENKPIJOHDK_BILAMEKGBOK_OFFSET))(this, a1);
		}

		::System::Void AICMAPEKNIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MENKPIJOHDK_AICMAPEKNIO_OFFSET))(this);
		}

		::System::Void BJAPBAHEBOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MENKPIJOHDK_BJAPBAHEBOL_OFFSET))(this);
		}

		::System::Void LKFIGNHIONP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MENKPIJOHDK_LKFIGNHIONP_OFFSET))(this);
		}

		::System::Void PJBOECKKEAP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MENKPIJOHDK_PJBOECKKEAP_OFFSET))(this);
		}

		::System::Void DDIGIHDHBKK(::RPG::Client::FateRin::CaseBoard::CaseBoardShowRewardParams* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::FateRin::CaseBoard::CaseBoardShowRewardParams*))((::PBYTE)hIl2Cpp + MENKPIJOHDK_DDIGIHDHBKK_OFFSET))(this, a1);
		}

		::System::Void LJLIAAPFGNE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MENKPIJOHDK_LJLIAAPFGNE_OFFSET))(this);
		}

	};
