#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHBMEBLFBCB.h"
#include "unitysdk/RPG/Client/LittleGame/Move/MoveState.h"
class HFCPGANBGMI;
class JAODHHPIKGJ;

#define IALBNAJNDCL_CTOR_OFFSET UNITYSDK_OFFSET(0x17906050)
#define IALBNAJNDCL_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0x17906040)
#define IALBNAJNDCL_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x17905D70)
#define IALBNAJNDCL_GGCCNDAIMDF_OFFSET UNITYSDK_OFFSET(0x17905F60)
#define IALBNAJNDCL_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0x17905EE0)
#define IALBNAJNDCL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17905CE0)
#define IALBNAJNDCL_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x17905E50)

inline static constexpr unsigned int IALBNAJNDCL_TypeDefinitionIndex = 80374;

	class IALBNAJNDCL : public ::KHBMEBLFBCB
	{
	public:
		::System::Single KFOPFPEDDEF; // 0x100
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALBNAJNDCL_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFCPGANBGMI*))((::PBYTE)hIl2Cpp + IALBNAJNDCL_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + IALBNAJNDCL_FFKBFPKEPEN_OFFSET))(this, a1, a2);
		}

		::System::Void NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + IALBNAJNDCL_NMPLHCJKEOI_OFFSET))(this, a1, a2);
		}

		::System::Void ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Single))((::PBYTE)hIl2Cpp + IALBNAJNDCL_ICNEKGBHIHP_OFFSET))(this, a1, a2);
		}

		::System::Void GGCCNDAIMDF(::JAODHHPIKGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + IALBNAJNDCL_GGCCNDAIMDF_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH()
		{
			return ((::RPG::Client::LittleGame::Move::MoveState(*)(::PVOID))((::PBYTE)hIl2Cpp + IALBNAJNDCL_EPPAFNJFCMH_OFFSET))(this);
		}

	};
