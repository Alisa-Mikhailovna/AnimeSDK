#pragma once
#include "unitysdk/unitysdk.h"
class AGENEONNBML;
class IFBFJDCECML;
class PAPOPANPGIJ;
namespace RPG::Client::LittleGameShare { class ST_Main_CakeRacePlayMessage; }

#define AMJEICCFLDN_APDHDDNHIGB_OFFSET UNITYSDK_OFFSET(0x1E558900)
#define AMJEICCFLDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5587E0)
#define AMJEICCFLDN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1E558800)
#define AMJEICCFLDN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1E558B60)

inline static constexpr unsigned int AMJEICCFLDN_TypeDefinitionIndex = 38577;

	class AMJEICCFLDN
	{
	public:
		::AGENEONNBML* HEJHGJIGEGK; // 0x28
		::IFBFJDCECML* NOEPNKMBLPJ; // 0x30
		::System::Void _ctor(::PAPOPANPGIJ* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRacePlayMessage* a2)
		{
			return ((::System::Void(*)(::PVOID, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRacePlayMessage*))((::PBYTE)hIl2Cpp + AMJEICCFLDN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJEICCFLDN_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJEICCFLDN_ONTASKRESET_OFFSET))(this);
		}

		::System::Void APDHDDNHIGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJEICCFLDN_APDHDDNHIGB_OFFSET))(this);
		}

	};
