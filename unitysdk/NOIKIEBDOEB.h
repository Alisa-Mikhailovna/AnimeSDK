#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBMOHEFENME_DFJEKJNLAGA.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/BattleScoringDisplayType.h"
#include "unitysdk/IGKFNIEJGLM.h"
class CIEMCICGAEM;
class FBMOHEFENME;
class IBELNHPNBEC;
namespace RPG::GameCore { class BattleInstance; }
namespace System { class Object; }

#define NOIKIEBDOEB_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCD9A030)
#define NOIKIEBDOEB_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCD9A100)
#define NOIKIEBDOEB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9A1A0)
#define NOIKIEBDOEB_DJBCNEKOFAJ_OFFSET UNITYSDK_OFFSET(0xCD99CC0)
#define NOIKIEBDOEB_GHDLILPJIBI_OFFSET UNITYSDK_OFFSET(0xCD99DB0)
#define NOIKIEBDOEB_INLCFJGBCLJ_OFFSET UNITYSDK_OFFSET(0xCD99EB0)
#define NOIKIEBDOEB_LHGJAJLNBPE_OFFSET UNITYSDK_OFFSET(0xCD99F30)
#define NOIKIEBDOEB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCD99AC0)
#define NOIKIEBDOEB_OLFLGNAFPJK_OFFSET UNITYSDK_OFFSET(0xCD99B30)
#define NOIKIEBDOEB__ONBIND_OFFSET UNITYSDK_OFFSET(0xCD99A10)
#define NOIKIEBDOEB__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCD99990)

inline static constexpr unsigned int NOIKIEBDOEB_TypeDefinitionIndex = 75513;

	class NOIKIEBDOEB : public ::FMPCODLIOLG
	{
	public:
		::IBELNHPNBEC* HHJDJDIMIEA; // 0x68
		::FBMOHEFENME_DFJEKJNLAGA LCPELAJLCAF; // 0x70
		::CIEMCICGAEM* BMGKGDNDHHO; // 0x80
		::FBMOHEFENME* LMLNMBIKDAE; // 0x88
		::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIKIEBDOEB_CTOR_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + NOIKIEBDOEB__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIKIEBDOEB__ONBIND_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIKIEBDOEB_NKPPGDENJAE_OFFSET))(this);
		}

		::System::Void DJBCNEKOFAJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NOIKIEBDOEB_DJBCNEKOFAJ_OFFSET))(this, a1);
		}

		::System::Void OLFLGNAFPJK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIKIEBDOEB_OLFLGNAFPJK_OFFSET))(this);
		}

		::RPG::GameCore::BattleScoringDisplayType GHDLILPJIBI()
		{
			return ((::RPG::GameCore::BattleScoringDisplayType(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIKIEBDOEB_GHDLILPJIBI_OFFSET))(this);
		}

		::System::Void INLCFJGBCLJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NOIKIEBDOEB_INLCFJGBCLJ_OFFSET))(this, a1);
		}

		::System::Void LHGJAJLNBPE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NOIKIEBDOEB_LHGJAJLNBPE_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIKIEBDOEB_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIKIEBDOEB_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
