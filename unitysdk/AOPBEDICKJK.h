#pragma once
#include "unitysdk/unitysdk.h"
class AGENEONNBML;
class IFBFJDCECML;
class PAPOPANPGIJ;
namespace RPG::Client::LittleGameShare { class ST_Side_CakeRaceFall; }

#define AOPBEDICKJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5669E0)
#define AOPBEDICKJK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1E566A00)
#define AOPBEDICKJK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1E566B00)

inline static constexpr unsigned int AOPBEDICKJK_TypeDefinitionIndex = 38586;

	class AOPBEDICKJK
	{
	public:
		::IFBFJDCECML* JMMECHDFLKH; // 0x28
		::AGENEONNBML* HEJHGJIGEGK; // 0x30
		::System::Void _ctor(::PAPOPANPGIJ* a1, ::RPG::Client::LittleGameShare::ST_Side_CakeRaceFall* a2)
		{
			return ((::System::Void(*)(::PVOID, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Side_CakeRaceFall*))((::PBYTE)hIl2Cpp + AOPBEDICKJK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPBEDICKJK_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPBEDICKJK_ONTASKRESET_OFFSET))(this);
		}

	};
