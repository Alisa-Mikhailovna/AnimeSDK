#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJDFAOEFGFE.h"
#include "unitysdk/EMKNLNNLNKE.h"
#include "unitysdk/RPG/Client/LittleGame/Move/MoveState.h"
class HFCPGANBGMI;
class JAODHHPIKGJ;
namespace RPG::GameCore { class FloatCurve; }

#define BCBPNHHMAFJ_ANMDLJPJEHA_OFFSET UNITYSDK_OFFSET(0xBB05770)
#define BCBPNHHMAFJ_BFPJNABOKMB_OFFSET UNITYSDK_OFFSET(0xBB054E0)
#define BCBPNHHMAFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBB057E0)
#define BCBPNHHMAFJ_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xBB03D10)
#define BCBPNHHMAFJ_ICLALGFFDIN_OFFSET UNITYSDK_OFFSET(0xBB041B0)
#define BCBPNHHMAFJ_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xBB030F0)
#define BCBPNHHMAFJ_IIPLEENPGFI_OFFSET UNITYSDK_OFFSET(0xBB04000)
#define BCBPNHHMAFJ_JEONBAEMNGB_OFFSET UNITYSDK_OFFSET(0xBB03E70)
#define BCBPNHHMAFJ_JJFMHKEMGBI_OFFSET UNITYSDK_OFFSET(0xBB04340)
#define BCBPNHHMAFJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBB02ED0)
#define BCBPNHHMAFJ_LJBJFECCLNP_OFFSET UNITYSDK_OFFSET(0xBB031D0)
#define BCBPNHHMAFJ_MCLAJLDHEOJ_OFFSET UNITYSDK_OFFSET(0xBB04B10)
#define BCBPNHHMAFJ_MFFGPKFPDPL_OFFSET UNITYSDK_OFFSET(0xBB036A0)
#define BCBPNHHMAFJ_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xBB03DA0)
#define BCBPNHHMAFJ_OBHDOEKFBAO_OFFSET UNITYSDK_OFFSET(0xBB04C70)
#define BCBPNHHMAFJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xBB03550)
#define BCBPNHHMAFJ_PBKBGIFIMAN_OFFSET UNITYSDK_OFFSET(0xBB043D0)

inline static constexpr unsigned int BCBPNHHMAFJ_TypeDefinitionIndex = 80367;

	class BCBPNHHMAFJ : public ::EMKNLNNLNKE
	{
	public:
		::RPG::GameCore::FloatCurve* HKIEHNGOPHN; // 0xB0
		::BJDFAOEFGFE AEHFGLBCGEO; // 0xB8
		::System::Single PIFPLGKOFMA; // 0xC0
		::System::Single GCNDMKDPAGF; // 0xC4
		::System::Single JNIOBGEPFLD; // 0xC8
		::System::Single JPOLLOJDGPP; // 0xCC
		::System::Single MLKDOFKEMHP; // 0xD0
		::System::Single OBPJNEKLBIJ; // 0xD4
		::System::Single JLLAGLHOAOA; // 0xD8
		::System::Single INDAOAJPICN; // 0xDC
		::System::Single BAGOJHACAFH; // 0xE0
		::System::Single IEMPCKPGCPH; // 0xE4
		::System::Single IPFKFEFIJFI; // 0xE8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFCPGANBGMI*))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Single))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_ICNEKGBHIHP_OFFSET))(this, a1, a2);
		}

		::System::Void PAGKOAEOLKA(::JAODHHPIKGJ* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Single))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::System::Void FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_FFKBFPKEPEN_OFFSET))(this, a1, a2);
		}

		::System::Void NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_NMPLHCJKEOI_OFFSET))(this, a1, a2);
		}

		::System::Void LJBJFECCLNP(::JAODHHPIKGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_LJBJFECCLNP_OFFSET))(this, a1);
		}

		::System::Void JEONBAEMNGB(::JAODHHPIKGJ* a1, ::System::Boolean a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_JEONBAEMNGB_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void IIPLEENPGFI(::JAODHHPIKGJ* a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_IIPLEENPGFI_OFFSET))(this, a1, a2, a3);
		}

		::System::Single MFFGPKFPDPL(::JAODHHPIKGJ* a1, ::System::Single a2)
		{
			return ((::System::Single(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Single))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_MFFGPKFPDPL_OFFSET))(this, a1, a2);
		}

		::System::Void ICLALGFFDIN(::JAODHHPIKGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_ICLALGFFDIN_OFFSET))(this, a1);
		}

		::System::Void JJFMHKEMGBI(::JAODHHPIKGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_JJFMHKEMGBI_OFFSET))(this, a1);
		}

		::System::Void PBKBGIFIMAN(::JAODHHPIKGJ* a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_PBKBGIFIMAN_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void MCLAJLDHEOJ(::JAODHHPIKGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_MCLAJLDHEOJ_OFFSET))(this, a1);
		}

		::System::Void OBHDOEKFBAO(::JAODHHPIKGJ* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Single))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_OBHDOEKFBAO_OFFSET))(this, a1, a2);
		}

		::System::Void BFPJNABOKMB(::JAODHHPIKGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_BFPJNABOKMB_OFFSET))(this, a1);
		}

		::System::Single ANMDLJPJEHA()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBPNHHMAFJ_ANMDLJPJEHA_OFFSET))(this);
		}

	};
