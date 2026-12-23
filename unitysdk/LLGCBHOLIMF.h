#pragma once
#include "unitysdk/unitysdk.h"
class AGENEONNBML;
class IFBFJDCECML;
class PAPOPANPGIJ;
namespace RPG::Client::LittleGameShare { class ST_Main_CakeRaceRootDecision; }

#define LLGCBHOLIMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E704D60)
#define LLGCBHOLIMF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1E704D80)
#define LLGCBHOLIMF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1E704EA0)

inline static constexpr unsigned int LLGCBHOLIMF_TypeDefinitionIndex = 38578;

	class LLGCBHOLIMF
	{
	public:
		::AGENEONNBML* HEJHGJIGEGK; // 0x28
		::IFBFJDCECML* NOEPNKMBLPJ; // 0x30
		::System::Void _ctor(::PAPOPANPGIJ* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceRootDecision* a2)
		{
			return ((::System::Void(*)(::PVOID, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceRootDecision*))((::PBYTE)hIl2Cpp + LLGCBHOLIMF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGCBHOLIMF_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGCBHOLIMF_ONTASKRESET_OFFSET))(this);
		}

	};
