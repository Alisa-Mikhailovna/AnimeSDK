#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJDNGKLPAFB_EBNKCHIIACI.h"
class FGPNCGAPKAL;
class KJDNGKLPAFB;
namespace RPG::GameCore { class DistrictAudioRTPCConfig; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class PropSoundAttenuation; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KJDNGKLPAFB_AEFOIEJMCNL_BAGFJGCLLCK_OFFSET UNITYSDK_OFFSET(0xC3D52C0)
#define KJDNGKLPAFB_AEFOIEJMCNL_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3620)
#define KJDNGKLPAFB_AEFOIEJMCNL_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC3D4C20)
#define KJDNGKLPAFB_AEFOIEJMCNL_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC3D4FC0)
#define KJDNGKLPAFB_AEFOIEJMCNL_MFHFDBLBKMC_OFFSET UNITYSDK_OFFSET(0xC3D5240)
#define KJDNGKLPAFB_AEFOIEJMCNL_OBNDBPAFEOK_OFFSET UNITYSDK_OFFSET(0xC3D5F20)
#define KJDNGKLPAFB_AEFOIEJMCNL_PIIAFPHMEFG_OFFSET UNITYSDK_OFFSET(0xC3D67F0)
#define KJDNGKLPAFB_AEFOIEJMCNL_PJOKKNNMKEC_OFFSET UNITYSDK_OFFSET(0xC3D4C70)

inline static constexpr unsigned int KJDNGKLPAFB_AEFOIEJMCNL_TypeDefinitionIndex = 59595;

	class KJDNGKLPAFB_AEFOIEJMCNL : public ::KJDNGKLPAFB_EBNKCHIIACI
	{
	public:
		::System::Collections::Generic::List_1<::System::Single>* JDEDPAMDIPL; // 0x10
		::FGPNCGAPKAL* JNKHDGPMPDP; // 0x18
		::RPG::GameCore::PropSoundAttenuation* PMEHHHNOBJO; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_AEFOIEJMCNL_CTOR_OFFSET))(this);
		}

		::System::Void DAMDMJJKLON(::KJDNGKLPAFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_AEFOIEJMCNL_DAMDMJJKLON_OFFSET))(this, a1);
		}

		::System::Void LJOLGCNKIEH(::KJDNGKLPAFB* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*, ::System::Single))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_AEFOIEJMCNL_LJOLGCNKIEH_OFFSET))(this, a1, a2);
		}

		::System::Void BAGFJGCLLCK(::KJDNGKLPAFB* a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_AEFOIEJMCNL_BAGFJGCLLCK_OFFSET))(this, a1, a2);
		}

		::System::Void OBNDBPAFEOK(::KJDNGKLPAFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_AEFOIEJMCNL_OBNDBPAFEOK_OFFSET))(this, a1);
		}

		::System::Void PIIAFPHMEFG(::KJDNGKLPAFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_AEFOIEJMCNL_PIIAFPHMEFG_OFFSET))(this, a1);
		}

		::System::Void MFHFDBLBKMC(::RPG::GameCore::DistrictAudioRTPCConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::DistrictAudioRTPCConfig*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_AEFOIEJMCNL_MFHFDBLBKMC_OFFSET))(this, a1);
		}

		::System::Void PJOKKNNMKEC(::KJDNGKLPAFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_AEFOIEJMCNL_PJOKKNNMKEC_OFFSET))(this, a1);
		}

	};
