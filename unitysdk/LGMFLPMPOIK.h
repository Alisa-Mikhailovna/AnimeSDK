#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooCardBuffKind.h"
#include "unitysdk/RPG/GameCore/BangbooType.h"
#include "unitysdk/System/Object.h"
class CNBNDIABOEF;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class String; }

#define LGMFLPMPOIK_AGPEKKJHJPL_OFFSET UNITYSDK_OFFSET(0xC692190)
#define LGMFLPMPOIK_BEEALLNHMMG_OFFSET UNITYSDK_OFFSET(0xC6923A0)
#define LGMFLPMPOIK_CTOR_OFFSET UNITYSDK_OFFSET(0xC6918A0)
#define LGMFLPMPOIK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6925A0)
#define LGMFLPMPOIK_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xC6917C0)
#define LGMFLPMPOIK_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xC6917B0)
#define LGMFLPMPOIK_GET_BUFFKIND_OFFSET UNITYSDK_OFFSET(0xC691890)
#define LGMFLPMPOIK_GET_COOLDOWNPROGRESS_OFFSET UNITYSDK_OFFSET(0xC691830)
#define LGMFLPMPOIK_GET_COOLDOWNREMAINING_OFFSET UNITYSDK_OFFSET(0xC691820)
#define LGMFLPMPOIK_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xC691800)
#define LGMFLPMPOIK_GET_HASSKILL_OFFSET UNITYSDK_OFFSET(0xC6917E0)
#define LGMFLPMPOIK_GET_ISBEGINDRAGACCEPTED_OFFSET UNITYSDK_OFFSET(0xC691870)
#define LGMFLPMPOIK_GET_ISCOOLINGDOWN_OFFSET UNITYSDK_OFFSET(0xC691810)
#define LGMFLPMPOIK_GET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0xC691860)
#define LGMFLPMPOIK_GET_ISPOWERINSUFFICIENT_OFFSET UNITYSDK_OFFSET(0xC691840)
#define LGMFLPMPOIK_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC691880)
#define LGMFLPMPOIK_GET_ISUNAVAILABLE_OFFSET UNITYSDK_OFFSET(0xC691850)
#define LGMFLPMPOIK_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xC6917F0)
#define LGMFLPMPOIK_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xC6917D0)
#define LGMFLPMPOIK_IDIBOGDPJDP_OFFSET UNITYSDK_OFFSET(0xC692010)
#define LGMFLPMPOIK_IPJFGOJNLPK_OFFSET UNITYSDK_OFFSET(0xC692070)
#define LGMFLPMPOIK_LPHIOJHNOHC_OFFSET UNITYSDK_OFFSET(0xC6920D0)
#define LGMFLPMPOIK_NGJFIGPFIFM_OFFSET UNITYSDK_OFFSET(0xC6924A0)
#define LGMFLPMPOIK_NKJFNJJODMK_OFFSET UNITYSDK_OFFSET(0xC692130)
#define LGMFLPMPOIK_OGGHCAOHCIO_OFFSET UNITYSDK_OFFSET(0xC6922A0)
#define LGMFLPMPOIK_PPPONCJNNNP_OFFSET UNITYSDK_OFFSET(0xC6921A0)
#define LGMFLPMPOIK__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_BEGINDRAG_B__68_0_OFFSET UNITYSDK_OFFSET(0xC6929D0)
#define LGMFLPMPOIK__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_CLICK_B__64_0_OFFSET UNITYSDK_OFFSET(0xC692910)
#define LGMFLPMPOIK__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_FOCUSED_B__66_0_OFFSET UNITYSDK_OFFSET(0xC692970)
#define LGMFLPMPOIK__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_SETTLED_B__70_0_OFFSET UNITYSDK_OFFSET(0xC692A30)

inline static constexpr unsigned int LGMFLPMPOIK_TypeDefinitionIndex = 88038;

	class LGMFLPMPOIK : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::String*>* _AvatarPath_k__BackingField; // 0x10
		::R3::Observer_1<::System::Int32>* LLKPEBADFJG; // 0x18
		::R3::Observable_1<::System::UInt32>* _BangbooID_k__BackingField; // 0x20
		::R3::Observer_1<::System::Int32>* NPOMCFOHODP; // 0x28
		::R3::Observable_1<::System::Single>* _CoolDownProgress_k__BackingField; // 0x30
		::R3::Observable_1<::System::Boolean>* _IsUnavailable_k__BackingField; // 0x38
		::CNBNDIABOEF* NPKPEABPIMN; // 0x40
		::R3::Observable_1<::System::Boolean>* _IsBeginDragAccepted_k__BackingField; // 0x48
		::R3::Observer_1<::System::Int32>* JDMOPEGJFHI; // 0x50
		::R3::Observable_1<::System::Single>* _CoolDownRemaining_k__BackingField; // 0x58
		::R3::Observable_1<::System::String*>* _SkillIconPath_k__BackingField; // 0x60
		::R3::Observable_1<::System::Boolean>* _IsCoolingDown_k__BackingField; // 0x68
		::R3::Observable_1<::System::Boolean>* _IsPowerInsufficient_k__BackingField; // 0x70
		::R3::Observable_1<::System::Boolean>* _HasSkill_k__BackingField; // 0x78
		::R3::Observable_1<::System::Single>* _CoolDown_k__BackingField; // 0x80
		::CNBNDIABOEF* CBJPMEPAJBG; // 0x88
		::R3::ReadOnlyReactiveProperty_1<::RPG::GameCore::BangbooType>* GMCNLFICNOB; // 0x90
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x98
		::R3::Observable_1<::System::UInt32>* _PowerCost_k__BackingField; // 0xA0
		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCardBuffKind>* _BuffKind_k__BackingField; // 0xA8
		::CNBNDIABOEF* EAGJDPFNCPF; // 0xB0
		::R3::Observer_1<::System::Int32>* CNMDCBAGOOA; // 0xB8
		::CNBNDIABOEF* DJCBDOCMADD; // 0xC0
		::R3::Observable_1<::System::Boolean>* _IsDragging_k__BackingField; // 0xC8
		::System::Boolean GFAMGLFOMGI; // 0xD0
		::System::Byte _padding0[0x3];
		::System::Int32 KCOJCKIEMJI; // 0xD4
		::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::String* a3, ::System::String* a4, ::System::Boolean a5, ::RPG::GameCore::BangbooType a6, ::R3::Observable_1<::System::Int32>* a7, ::R3::Observable_1<::System::Boolean>* a8, ::R3::Observer_1<::System::Int32>* a9, ::R3::Observer_1<::System::Int32>* a10, ::R3::Observer_1<::System::Int32>* a11, ::R3::Observer_1<::System::Int32>* a12)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::String*, ::System::String*, ::System::Boolean, ::RPG::GameCore::BangbooType, ::R3::Observable_1<::System::Int32>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::System::Int32>*, ::R3::Observer_1<::System::Int32>*, ::R3::Observer_1<::System::Int32>*, ::R3::Observer_1<::System::Int32>*))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
		}

		::R3::Observable_1<::System::UInt32>* get_BangbooID()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_BANGBOOID_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_AvatarPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_AVATARPATH_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_SkillIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_SKILLICONPATH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HasSkill()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_HASSKILL_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_PowerCost()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_POWERCOST_OFFSET))(this);
		}

		::R3::Observable_1<::System::Single>* get_CoolDown()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_COOLDOWN_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsCoolingDown()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_ISCOOLINGDOWN_OFFSET))(this);
		}

		::R3::Observable_1<::System::Single>* get_CoolDownRemaining()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_COOLDOWNREMAINING_OFFSET))(this);
		}

		::R3::Observable_1<::System::Single>* get_CoolDownProgress()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_COOLDOWNPROGRESS_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsPowerInsufficient()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_ISPOWERINSUFFICIENT_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsUnavailable()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_ISUNAVAILABLE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsDragging()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_ISDRAGGING_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsBeginDragAccepted()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_ISBEGINDRAGACCEPTED_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_ISSELECTED_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCardBuffKind>* get_BuffKind()
		{
			return ((::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCardBuffKind>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_GET_BUFFKIND_OFFSET))(this);
		}

		::System::Void IDIBOGDPJDP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_IDIBOGDPJDP_OFFSET))(this);
		}

		::System::Void IPJFGOJNLPK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_IPJFGOJNLPK_OFFSET))(this);
		}

		::System::Void LPHIOJHNOHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_LPHIOJHNOHC_OFFSET))(this);
		}

		::System::Void NKJFNJJODMK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_NKJFNJJODMK_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::RPG::GameCore::BangbooType>* AGPEKKJHJPL()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::RPG::GameCore::BangbooType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_AGPEKKJHJPL_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* PPPONCJNNNP()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_PPPONCJNNNP_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* OGGHCAOHCIO()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_OGGHCAOHCIO_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* BEEALLNHMMG()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_BEEALLNHMMG_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* NGJFIGPFIFM()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_NGJFIGPFIFM_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMFLPMPOIK_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Click_b__64_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + LGMFLPMPOIK__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_CLICK_B__64_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Focused_b__66_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + LGMFLPMPOIK__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_FOCUSED_B__66_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_BeginDrag_b__68_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + LGMFLPMPOIK__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_BEGINDRAG_B__68_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Settled_b__70_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + LGMFLPMPOIK__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_SETTLED_B__70_0_OFFSET))(this, a1);
		}

	};
