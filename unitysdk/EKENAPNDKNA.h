#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCastState.h"
#include "unitysdk/System/Object.h"
class LOIMOAAGDGI;
class OABONKPCGKA;
class OKIBCDEFAAM;

#define EKENAPNDKNA_BDHCHEKCMDL_OFFSET UNITYSDK_OFFSET(0x16F09C10)
#define EKENAPNDKNA_CCAGGCGLLEL_OFFSET UNITYSDK_OFFSET(0x16F09DB0)
#define EKENAPNDKNA_FEHAPCPNHHH_OFFSET UNITYSDK_OFFSET(0x16F09CE0)
#define EKENAPNDKNA_HLGBBLEGHAN_OFFSET UNITYSDK_OFFSET(0x16F09EA0)
#define EKENAPNDKNA_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0x16F09A10)
#define EKENAPNDKNA_KDKAFAMHAAM_OFFSET UNITYSDK_OFFSET(0x16F09A70)

inline static constexpr unsigned int EKENAPNDKNA_TypeDefinitionIndex = 80969;

	class EKENAPNDKNA : public ::System::Object
	{
	public:
		static ::System::Void JIFPPKNBGMH(::LOIMOAAGDGI* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastState a2)
		{
			return ((::System::Void(*)(::LOIMOAAGDGI*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastState))((::PBYTE)hIl2Cpp + EKENAPNDKNA_JIFPPKNBGMH_OFFSET))(a1, a2);
		}

		static ::OABONKPCGKA* KDKAFAMHAAM(::LOIMOAAGDGI* a1)
		{
			return ((::OABONKPCGKA*(*)(::LOIMOAAGDGI*))((::PBYTE)hIl2Cpp + EKENAPNDKNA_KDKAFAMHAAM_OFFSET))(a1);
		}

		static ::OKIBCDEFAAM* BDHCHEKCMDL(::LOIMOAAGDGI* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::LOIMOAAGDGI*))((::PBYTE)hIl2Cpp + EKENAPNDKNA_BDHCHEKCMDL_OFFSET))(a1);
		}

		static ::System::Int32 FEHAPCPNHHH(::LOIMOAAGDGI* a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::LOIMOAAGDGI*, ::System::Int32))((::PBYTE)hIl2Cpp + EKENAPNDKNA_FEHAPCPNHHH_OFFSET))(a1, a2);
		}

		static ::System::Boolean CCAGGCGLLEL(::LOIMOAAGDGI* a1)
		{
			return ((::System::Boolean(*)(::LOIMOAAGDGI*))((::PBYTE)hIl2Cpp + EKENAPNDKNA_CCAGGCGLLEL_OFFSET))(a1);
		}

		static ::System::Void HLGBBLEGHAN(::LOIMOAAGDGI* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::LOIMOAAGDGI*, ::System::Int32))((::PBYTE)hIl2Cpp + EKENAPNDKNA_HLGBBLEGHAN_OFFSET))(a1, a2);
		}

	};
