#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/DamageCounterStyle.h"
class BMPCGKAFEAO;
class EJJAGEEGEKA;
class FMPCODLIOLG;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DGKOJPFODLC_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x10368820)
#define DGKOJPFODLC_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x10368940)
#define DGKOJPFODLC_BIKPOJENBNO_OFFSET UNITYSDK_OFFSET(0x103683B0)
#define DGKOJPFODLC_CTOR_OFFSET UNITYSDK_OFFSET(0x10368A30)
#define DGKOJPFODLC_FOHDONOPDFK_OFFSET UNITYSDK_OFFSET(0x10368790)
#define DGKOJPFODLC_GIBOHHHJNDB_OFFSET UNITYSDK_OFFSET(0x103678E0)
#define DGKOJPFODLC_HKBMNBNGAMD_OFFSET UNITYSDK_OFFSET(0x10367DB0)
#define DGKOJPFODLC_ICPHEKKADKM_OFFSET UNITYSDK_OFFSET(0x10367E10)
#define DGKOJPFODLC_KHDHBJNMHHK_OFFSET UNITYSDK_OFFSET(0x10368530)
#define DGKOJPFODLC_MBKKFPPGOFG_OFFSET UNITYSDK_OFFSET(0x10367CF0)
#define DGKOJPFODLC_PCFCFJLHLNF_OFFSET UNITYSDK_OFFSET(0x103684E0)
#define DGKOJPFODLC_PCJHKBGPECE_OFFSET UNITYSDK_OFFSET(0x10368640)
#define DGKOJPFODLC_PLLAAIFHBLG_OFFSET UNITYSDK_OFFSET(0x10367BA0)
#define DGKOJPFODLC__INITVARONCE_OFFSET UNITYSDK_OFFSET(0x103677E0)
#define DGKOJPFODLC__ONBIND_OFFSET UNITYSDK_OFFSET(0x10367830)
#define DGKOJPFODLC__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x10367B20)

inline static constexpr unsigned int DGKOJPFODLC_TypeDefinitionIndex = 75368;

	class DGKOJPFODLC : public ::FMPCODLIOLG
	{
	public:
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::DamageCounterStyle, ::BMPCGKAFEAO*>* ONCPILAHHFG; // 0x68
		::System::Action_1<::FMPCODLIOLG*>* BJENMMLEOEC; // 0x70
		::BMPCGKAFEAO* DNDMIIGJCKO; // 0x78
		::EJJAGEEGEKA* GIEOINBJPBL; // 0x80
		::RPG::GameCore::DamageCounterStyle ECKPHKFJGMH; // 0x88
		::RPG::GameCore::DamageCounterStyle AJMGDEPHGAB; // 0x8C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKOJPFODLC_CTOR_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKOJPFODLC__INITVARONCE_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKOJPFODLC__ONBIND_OFFSET))(this);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKOJPFODLC__ONDISPOSE_OFFSET))(this);
		}

		::System::Void PLLAAIFHBLG(::System::Action_1<::FMPCODLIOLG*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::FMPCODLIOLG*>*))((::PBYTE)hIl2Cpp + DGKOJPFODLC_PLLAAIFHBLG_OFFSET))(this, a1);
		}

		::System::Void HKBMNBNGAMD(::RPG::GameCore::DamageCounterStyle a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::DamageCounterStyle))((::PBYTE)hIl2Cpp + DGKOJPFODLC_HKBMNBNGAMD_OFFSET))(this, a1);
		}

		::System::Void BIKPOJENBNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKOJPFODLC_BIKPOJENBNO_OFFSET))(this);
		}

		::System::Void ICPHEKKADKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKOJPFODLC_ICPHEKKADKM_OFFSET))(this);
		}

		::System::Void PCFCFJLHLNF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKOJPFODLC_PCFCFJLHLNF_OFFSET))(this);
		}

		::BMPCGKAFEAO* GIBOHHHJNDB(::RPG::GameCore::DamageCounterStyle a1)
		{
			return ((::BMPCGKAFEAO*(*)(::PVOID, ::RPG::GameCore::DamageCounterStyle))((::PBYTE)hIl2Cpp + DGKOJPFODLC_GIBOHHHJNDB_OFFSET))(this, a1);
		}

		::BMPCGKAFEAO* KHDHBJNMHHK(::RPG::GameCore::DamageCounterStyle a1)
		{
			return ((::BMPCGKAFEAO*(*)(::PVOID, ::RPG::GameCore::DamageCounterStyle))((::PBYTE)hIl2Cpp + DGKOJPFODLC_KHDHBJNMHHK_OFFSET))(this, a1);
		}

		::BMPCGKAFEAO* MBKKFPPGOFG()
		{
			return ((::BMPCGKAFEAO*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKOJPFODLC_MBKKFPPGOFG_OFFSET))(this);
		}

		::System::Void PCJHKBGPECE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DGKOJPFODLC_PCJHKBGPECE_OFFSET))(this, a1);
		}

		::System::Void FOHDONOPDFK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DGKOJPFODLC_FOHDONOPDFK_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKOJPFODLC_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKOJPFODLC_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
