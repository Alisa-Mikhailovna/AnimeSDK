#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonRandomStrategy.h"
#include "unitysdk/System/Object.h"
namespace System { class Random; }

#define KNAAKEGNMHD_BMCBJNGEGNL_OFFSET UNITYSDK_OFFSET(0xC4CB6B0)
#define KNAAKEGNMHD_CHFOCCIKFBB_OFFSET UNITYSDK_OFFSET(0xC4CAF90)
#define KNAAKEGNMHD_CTOR_OFFSET UNITYSDK_OFFSET(0xC4CAEA0)
#define KNAAKEGNMHD_FDDHLKJEGAA_OFFSET UNITYSDK_OFFSET(0xC4CB890)
#define KNAAKEGNMHD_GELAJBDDEMM_OFFSET UNITYSDK_OFFSET(0xC4CB3C0)
#define KNAAKEGNMHD_HPCMDGJGHAO_OFFSET UNITYSDK_OFFSET(0xC4CB570)
#define KNAAKEGNMHD_JIBIOBKIFEF_OFFSET UNITYSDK_OFFSET(0xC4CB200)
#define KNAAKEGNMHD_KKNNLILHBDK_OFFSET UNITYSDK_OFFSET(0xC4CAFD0)
#define KNAAKEGNMHD_MLPEHHJGAFE_OFFSET UNITYSDK_OFFSET(0xC4CB8E0)
#define KNAAKEGNMHD_PDBNEGMIFAP_OFFSET UNITYSDK_OFFSET(0xC4CB2A0)
#define KNAAKEGNMHD_PMOHALPHEEA_OFFSET UNITYSDK_OFFSET(0xC4CAF00)

inline static constexpr unsigned int KNAAKEGNMHD_TypeDefinitionIndex = 81054;

	class KNAAKEGNMHD : public ::System::Object
	{
	public:
		::System::Random* OLEEIPHBJKB; // 0x10
		::System::Boolean LOBFLIIHNCN; // 0x18
		::System::Boolean PNICPFOAALC; // 0x19
		::System::Void _ctor(::System::Int32 a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRandomStrategy a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRandomStrategy))((::PBYTE)hIl2Cpp + KNAAKEGNMHD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void PMOHALPHEEA(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNAAKEGNMHD_PMOHALPHEEA_OFFSET))(this, a1);
		}

		::System::Void CHFOCCIKFBB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNAAKEGNMHD_CHFOCCIKFBB_OFFSET))(this);
		}

		::System::Int32 KKNNLILHBDK(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KNAAKEGNMHD_KKNNLILHBDK_OFFSET))(this, a1, a2);
		}

		::System::Int32 PDBNEGMIFAP(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KNAAKEGNMHD_PDBNEGMIFAP_OFFSET))(this, a1, a2);
		}

		::System::Int32 GELAJBDDEMM(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KNAAKEGNMHD_GELAJBDDEMM_OFFSET))(this, a1, a2);
		}

		::System::Boolean BMCBJNGEGNL(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNAAKEGNMHD_BMCBJNGEGNL_OFFSET))(this, a1);
		}

		::System::Void MLPEHHJGAFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNAAKEGNMHD_MLPEHHJGAFE_OFFSET))(this);
		}

		::System::Int64 HPCMDGJGHAO(::System::Int64 a1)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + KNAAKEGNMHD_HPCMDGJGHAO_OFFSET))(this, a1);
		}

		static ::System::Int32 FDDHLKJEGAA(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + KNAAKEGNMHD_FDDHLKJEGAA_OFFSET))(a1);
		}

		::System::Void JIBIOBKIFEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNAAKEGNMHD_JIBIOBKIFEF_OFFSET))(this);
		}

	};
