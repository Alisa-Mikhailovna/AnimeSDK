#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCBPNHHMAFJ.h"
#include "unitysdk/RPG/Client/LittleGame/Move/MoveState.h"
class HFCPGANBGMI;
class JAODHHPIKGJ;

#define KHBMEBLFBCB_BMCPNCOMPIN_OFFSET UNITYSDK_OFFSET(0xC3838C0)
#define KHBMEBLFBCB_CTOR_OFFSET UNITYSDK_OFFSET(0xC383D70)
#define KHBMEBLFBCB_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xC383D60)
#define KHBMEBLFBCB_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC382A70)
#define KHBMEBLFBCB_HBJBCBJAHOJ_OFFSET UNITYSDK_OFFSET(0xC383460)
#define KHBMEBLFBCB_ICLALGFFDIN_OFFSET UNITYSDK_OFFSET(0xC3839C0)
#define KHBMEBLFBCB_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xC3830F0)
#define KHBMEBLFBCB_KJDCNLGOEIF_OFFSET UNITYSDK_OFFSET(0xC3831A0)
#define KHBMEBLFBCB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC3829A0)
#define KHBMEBLFBCB_LBLHLBKEEKI_OFFSET UNITYSDK_OFFSET(0xC383790)
#define KHBMEBLFBCB_LLOPPKPLIHF_OFFSET UNITYSDK_OFFSET(0xC383720)
#define KHBMEBLFBCB_NJMHHDHHLLN_OFFSET UNITYSDK_OFFSET(0xC382E50)
#define KHBMEBLFBCB_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC382D60)

inline static constexpr unsigned int KHBMEBLFBCB_TypeDefinitionIndex = 80368;

	class KHBMEBLFBCB : public ::BCBPNHHMAFJ
	{
	public:
		::System::Single LGOFIOFDJBG; // 0xF0
		::System::Single JJMFCJCFIBN; // 0xF4
		::System::Single HCONIMHJBGH; // 0xF8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFCPGANBGMI*))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_FFKBFPKEPEN_OFFSET))(this, a1, a2);
		}

		::System::Void NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_NMPLHCJKEOI_OFFSET))(this, a1, a2);
		}

		::System::Void ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Single))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_ICNEKGBHIHP_OFFSET))(this, a1, a2);
		}

		::System::Void HBJBCBJAHOJ(::JAODHHPIKGJ* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Single))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_HBJBCBJAHOJ_OFFSET))(this, a1, a2);
		}

		::System::Void LBLHLBKEEKI(::JAODHHPIKGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_LBLHLBKEEKI_OFFSET))(this, a1);
		}

		::System::Void NJMHHDHHLLN(::JAODHHPIKGJ* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Boolean))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_NJMHHDHHLLN_OFFSET))(this, a1, a2);
		}

		::System::Void BMCPNCOMPIN(::JAODHHPIKGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_BMCPNCOMPIN_OFFSET))(this, a1);
		}

		::System::Void ICLALGFFDIN(::JAODHHPIKGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_ICLALGFFDIN_OFFSET))(this, a1);
		}

		::System::Void KJDCNLGOEIF(::JAODHHPIKGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_KJDCNLGOEIF_OFFSET))(this, a1);
		}

		::System::Void LLOPPKPLIHF(::JAODHHPIKGJ* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Single))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_LLOPPKPLIHF_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH()
		{
			return ((::RPG::Client::LittleGame::Move::MoveState(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBMEBLFBCB_EPPAFNJFCMH_OFFSET))(this);
		}

	};
