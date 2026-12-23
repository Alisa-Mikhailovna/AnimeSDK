#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/AOPEILFBPHP.h"
#include "unitysdk/CMJPOKJIEGP.h"
#include "unitysdk/IGKFNIEJGLM.h"
class EANJILGOKBE;
class EKCBMKJJDNL;
class FAOGNFIIOBL;
namespace RPG::Client { class PrefabLoadMeta; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define KBPAADAANEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC2942F0)
#define KBPAADAANEO_EEEDFOHGLPN_OFFSET UNITYSDK_OFFSET(0xC293DB0)
#define KBPAADAANEO_GKECGDOADNG_OFFSET UNITYSDK_OFFSET(0xC294130)
#define KBPAADAANEO_ICPBEMGMKHJ_OFFSET UNITYSDK_OFFSET(0xC293ED0)
#define KBPAADAANEO_IGBFCGELIGI_OFFSET UNITYSDK_OFFSET(0xC294200)
#define KBPAADAANEO_KDIKAJLHFBE_OFFSET UNITYSDK_OFFSET(0xC293CA0)
#define KBPAADAANEO_LMNHKOCHGCL_OFFSET UNITYSDK_OFFSET(0xC293AD0)
#define KBPAADAANEO_NCAOGJDNEKD_OFFSET UNITYSDK_OFFSET(0xC293CF0)
#define KBPAADAANEO_ONIOCDGIMIJ_OFFSET UNITYSDK_OFFSET(0xC293F40)
#define KBPAADAANEO_PJHFPGBCNAJ_OFFSET UNITYSDK_OFFSET(0xC293E40)
#define KBPAADAANEO__ONBIND_OFFSET UNITYSDK_OFFSET(0xC2935D0)
#define KBPAADAANEO__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC293A70)
#define KBPAADAANEO___ONBIND_B__0_0_OFFSET UNITYSDK_OFFSET(0xC294320)
#define KBPAADAANEO___ONBIND_B__0_1_OFFSET UNITYSDK_OFFSET(0xC294390)

inline static constexpr unsigned int KBPAADAANEO_TypeDefinitionIndex = 75313;

	class KBPAADAANEO : public ::FMPCODLIOLG
	{
	public:
		::EKCBMKJJDNL* FLKCLECBEGJ; // 0x68
		::FAOGNFIIOBL* POIPFGFDNAG; // 0x70
		::UnityEngine::Transform* POANIHJOAAK; // 0x78
		::EKCBMKJJDNL* KMBFFDGOCLE; // 0x80
		::UnityEngine::GameObject* KKBENDMOCNB; // 0x88
		::RPG::Client::PrefabLoadMeta* KFHDIHPEGJG; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPAADAANEO_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPAADAANEO__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + KBPAADAANEO__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void LMNHKOCHGCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPAADAANEO_LMNHKOCHGCL_OFFSET))(this);
		}

		::System::Void NCAOGJDNEKD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPAADAANEO_NCAOGJDNEKD_OFFSET))(this);
		}

		::System::Void EEEDFOHGLPN(::CMJPOKJIEGP a1)
		{
			return ((::System::Void(*)(::PVOID, ::CMJPOKJIEGP))((::PBYTE)hIl2Cpp + KBPAADAANEO_EEEDFOHGLPN_OFFSET))(this, a1);
		}

		::System::Void PJHFPGBCNAJ(::AOPEILFBPHP a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPEILFBPHP))((::PBYTE)hIl2Cpp + KBPAADAANEO_PJHFPGBCNAJ_OFFSET))(this, a1);
		}

		::System::Void ICPBEMGMKHJ(::EANJILGOKBE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EANJILGOKBE*))((::PBYTE)hIl2Cpp + KBPAADAANEO_ICPBEMGMKHJ_OFFSET))(this, a1);
		}

		::System::Void KDIKAJLHFBE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPAADAANEO_KDIKAJLHFBE_OFFSET))(this);
		}

		::System::Void ONIOCDGIMIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPAADAANEO_ONIOCDGIMIJ_OFFSET))(this);
		}

		::System::Void GKECGDOADNG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPAADAANEO_GKECGDOADNG_OFFSET))(this);
		}

		::System::Boolean IGBFCGELIGI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPAADAANEO_IGBFCGELIGI_OFFSET))(this);
		}

		::System::Void __OnBind_b__0_0(::EANJILGOKBE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EANJILGOKBE*))((::PBYTE)hIl2Cpp + KBPAADAANEO___ONBIND_B__0_0_OFFSET))(this, a1);
		}

		::System::Void __OnBind_b__0_1(::EANJILGOKBE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EANJILGOKBE*))((::PBYTE)hIl2Cpp + KBPAADAANEO___ONBIND_B__0_1_OFFSET))(this, a1);
		}

	};
