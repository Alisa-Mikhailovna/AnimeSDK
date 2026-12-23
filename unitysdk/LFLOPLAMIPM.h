#pragma once
#include "unitysdk/unitysdk.h"
class AGENEONNBML;
class IFBFJDCECML;
class PAPOPANPGIJ;
namespace RPG::Client::LittleGameShare { class ST_Main_CakeRaceUseTrashItemDecision; }

#define LFLOPLAMIPM_BINILHAIHDJ_OFFSET UNITYSDK_OFFSET(0x1E6FFF20)
#define LFLOPLAMIPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6FFE00)
#define LFLOPLAMIPM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1E6FFE20)
#define LFLOPLAMIPM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1E700270)

inline static constexpr unsigned int LFLOPLAMIPM_TypeDefinitionIndex = 38585;

	class LFLOPLAMIPM
	{
	public:
		::AGENEONNBML* HEJHGJIGEGK; // 0x28
		::IFBFJDCECML* NOEPNKMBLPJ; // 0x30
		::System::Void _ctor(::PAPOPANPGIJ* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseTrashItemDecision* a2)
		{
			return ((::System::Void(*)(::PVOID, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseTrashItemDecision*))((::PBYTE)hIl2Cpp + LFLOPLAMIPM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLOPLAMIPM_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLOPLAMIPM_ONTASKRESET_OFFSET))(this);
		}

		::System::Void BINILHAIHDJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLOPLAMIPM_BINILHAIHDJ_OFFSET))(this);
		}

	};
