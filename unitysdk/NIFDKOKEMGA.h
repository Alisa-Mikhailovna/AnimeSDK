#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDOFMKMAKBE.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class ABOFEACHGAL;
class BGIOALBOEEE;
class CCKNKBNHJCA;
class DPAKHNECBIC;
class GEEBFCGGMFD;
class JDNPGMPPNLM;
class KLGHLPLDDCD;
class LEAPHHFDEID;
class OHFJDECADLN;
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define NIFDKOKEMGA_AIENPDGPABI_OFFSET UNITYSDK_OFFSET(0xCC776B0)
#define NIFDKOKEMGA_ANJONIGHDGA_OFFSET UNITYSDK_OFFSET(0xCC77500)
#define NIFDKOKEMGA_BMOIAAEPGPD_OFFSET UNITYSDK_OFFSET(0xCC77C40)
#define NIFDKOKEMGA_CTOR_OFFSET UNITYSDK_OFFSET(0xCC77220)
#define NIFDKOKEMGA_DMECHHNGELC_OFFSET UNITYSDK_OFFSET(0xCC77B50)
#define NIFDKOKEMGA_FGKNFIDPNPC_OFFSET UNITYSDK_OFFSET(0xCC778B0)
#define NIFDKOKEMGA_GET_ACTIVERESULTCANRESTART_OFFSET UNITYSDK_OFFSET(0xCC77270)
#define NIFDKOKEMGA_GET_CURRENTBATTLESETTLED_OFFSET UNITYSDK_OFFSET(0xCC77250)
#define NIFDKOKEMGA_GGCPPGAFKGN_OFFSET UNITYSDK_OFFSET(0xCC77640)
#define NIFDKOKEMGA_JBNCBBINLHC_OFFSET UNITYSDK_OFFSET(0xCC773B0)
#define NIFDKOKEMGA_JCCGINDKDLL_OFFSET UNITYSDK_OFFSET(0xCC77490)
#define NIFDKOKEMGA_KDFBMEFIMKG_OFFSET UNITYSDK_OFFSET(0xCC77D80)
#define NIFDKOKEMGA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCC772D0)
#define NIFDKOKEMGA_OGCOBLCIAIP_OFFSET UNITYSDK_OFFSET(0xCC77350)
#define NIFDKOKEMGA_OJCMIIEENDO_OFFSET UNITYSDK_OFFSET(0xCC77440)
#define NIFDKOKEMGA_PLMAAEEHDOB_OFFSET UNITYSDK_OFFSET(0xCC77290)
#define NIFDKOKEMGA_SET_ACTIVERESULTCANRESTART_OFFSET UNITYSDK_OFFSET(0xCC77280)
#define NIFDKOKEMGA_SET_CURRENTBATTLESETTLED_OFFSET UNITYSDK_OFFSET(0xCC77260)

inline static constexpr unsigned int NIFDKOKEMGA_TypeDefinitionIndex = 86074;

	class NIFDKOKEMGA : public ::System::Object
	{
	public:
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x10
		::DPAKHNECBIC* HBOBFKPGMLJ; // 0x18
		::LEAPHHFDEID* PGCHKKIAHKC; // 0x20
		::CCKNKBNHJCA* AMLLKHJKPOD; // 0x28
		::GEEBFCGGMFD* IFAEJIEDGBL; // 0x30
		::OHFJDECADLN* OFNLFAPBNKP; // 0x38
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x40
		::JDNPGMPPNLM* DHCAOHPLMGK; // 0x48
		::System::Boolean _CurrentBattleSettled_k__BackingField; // 0x50
		::System::Boolean _ActiveResultCanRestart_k__BackingField; // 0x51
		::System::Byte _padding0[0x2];
		::System::Nullable_1<::LDOFMKMAKBE> EIDNEAIPIDC; // 0x54
		::System::Void _ctor(::CCKNKBNHJCA* a1, ::OHFJDECADLN* a2, ::ABOFEACHGAL* a3, ::GEEBFCGGMFD* a4, ::DPAKHNECBIC* a5, ::BGIOALBOEEE* a6)
		{
			return ((::System::Void(*)(::PVOID, ::CCKNKBNHJCA*, ::OHFJDECADLN*, ::ABOFEACHGAL*, ::GEEBFCGGMFD*, ::DPAKHNECBIC*, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Boolean get_CurrentBattleSettled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_GET_CURRENTBATTLESETTLED_OFFSET))(this);
		}

		::System::Void set_CurrentBattleSettled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_SET_CURRENTBATTLESETTLED_OFFSET))(this, a1);
		}

		::System::Boolean get_ActiveResultCanRestart()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_GET_ACTIVERESULTCANRESTART_OFFSET))(this);
		}

		::System::Void set_ActiveResultCanRestart(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_SET_ACTIVERESULTCANRESTART_OFFSET))(this, a1);
		}

		::JDNPGMPPNLM* PLMAAEEHDOB()
		{
			return ((::JDNPGMPPNLM*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_PLMAAEEHDOB_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void JBNCBBINLHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_JBNCBBINLHC_OFFSET))(this);
		}

		::System::Void OGCOBLCIAIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_OGCOBLCIAIP_OFFSET))(this);
		}

		::System::Void OJCMIIEENDO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_OJCMIIEENDO_OFFSET))(this);
		}

		::System::Boolean JCCGINDKDLL(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::LEAPHHFDEID* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::LEAPHHFDEID*))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_JCCGINDKDLL_OFFSET))(this, a1, a2);
		}

		::JDNPGMPPNLM* ANJONIGHDGA(::KLGHLPLDDCD* a1)
		{
			return ((::JDNPGMPPNLM*(*)(::PVOID, ::KLGHLPLDDCD*))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_ANJONIGHDGA_OFFSET))(this, a1);
		}

		::System::Void GGCPPGAFKGN(::JDNPGMPPNLM* a1, ::System::Nullable_1<::LDOFMKMAKBE> a2)
		{
			return ((::System::Void(*)(::PVOID, ::JDNPGMPPNLM*, ::System::Nullable_1<::LDOFMKMAKBE>))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_GGCPPGAFKGN_OFFSET))(this, a1, a2);
		}

		::System::Void AIENPDGPABI(::KLGHLPLDDCD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KLGHLPLDDCD*))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_AIENPDGPABI_OFFSET))(this, a1);
		}

		::System::Boolean FGKNFIDPNPC(::System::Boolean a1, ::System::Func_1<::System::Boolean>* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_FGKNFIDPNPC_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> DMECHHNGELC(::System::Threading::CancellationToken a1, ::System::Func_1<::System::Boolean>* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Threading::CancellationToken, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_DMECHHNGELC_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> BMOIAAEPGPD(::System::Action* a1, ::System::Action* a2, ::System::Threading::CancellationToken a3, ::System::Func_1<::System::Boolean>* a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::Threading::CancellationToken, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_BMOIAAEPGPD_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean KDFBMEFIMKG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFDKOKEMGA_KDFBMEFIMKG_OFFSET))(this);
		}

	};
