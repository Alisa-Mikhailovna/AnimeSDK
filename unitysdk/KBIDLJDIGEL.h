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

#define KBIDLJDIGEL_BEEALLNHMMG_OFFSET UNITYSDK_OFFSET(0xC26DF60)
#define KBIDLJDIGEL_CTOR_1_OFFSET UNITYSDK_OFFSET(0xC26DAD0)
#define KBIDLJDIGEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC26DA50)
#define KBIDLJDIGEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC26E160)
#define KBIDLJDIGEL_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xC26D840)
#define KBIDLJDIGEL_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xC26D820)
#define KBIDLJDIGEL_GET_BUFFKIND_OFFSET UNITYSDK_OFFSET(0xC26DA30)
#define KBIDLJDIGEL_GET_COOLDOWNPROGRESS_OFFSET UNITYSDK_OFFSET(0xC26D940)
#define KBIDLJDIGEL_GET_COOLDOWNREMAINING_OFFSET UNITYSDK_OFFSET(0xC26D920)
#define KBIDLJDIGEL_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xC26D8E0)
#define KBIDLJDIGEL_GET_HASSKILL_OFFSET UNITYSDK_OFFSET(0xC26D880)
#define KBIDLJDIGEL_GET_ISBEGINDRAGACCEPTED_OFFSET UNITYSDK_OFFSET(0xC26D9C0)
#define KBIDLJDIGEL_GET_ISCOOLINGDOWN_OFFSET UNITYSDK_OFFSET(0xC26D900)
#define KBIDLJDIGEL_GET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0xC26D9A0)
#define KBIDLJDIGEL_GET_ISPOWERINSUFFICIENT_OFFSET UNITYSDK_OFFSET(0xC26D960)
#define KBIDLJDIGEL_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC26DA10)
#define KBIDLJDIGEL_GET_ISUNAVAILABLE_OFFSET UNITYSDK_OFFSET(0xC26D980)
#define KBIDLJDIGEL_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xC26D8C0)
#define KBIDLJDIGEL_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xC26D860)
#define KBIDLJDIGEL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC26D8A0)
#define KBIDLJDIGEL_IDIBOGDPJDP_OFFSET UNITYSDK_OFFSET(0xC26DBD0)
#define KBIDLJDIGEL_IPJFGOJNLPK_OFFSET UNITYSDK_OFFSET(0xC26DC40)
#define KBIDLJDIGEL_LPHIOJHNOHC_OFFSET UNITYSDK_OFFSET(0xC26DCB0)
#define KBIDLJDIGEL_NGJFIGPFIFM_OFFSET UNITYSDK_OFFSET(0xC26E060)
#define KBIDLJDIGEL_NKJFNJJODMK_OFFSET UNITYSDK_OFFSET(0xC26DD20)
#define KBIDLJDIGEL_OGGHCAOHCIO_OFFSET UNITYSDK_OFFSET(0xC26DE60)
#define KBIDLJDIGEL_PPPONCJNNNP_OFFSET UNITYSDK_OFFSET(0xC26DD60)
#define KBIDLJDIGEL_SET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xC26D850)
#define KBIDLJDIGEL_SET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xC26D830)
#define KBIDLJDIGEL_SET_BUFFKIND_OFFSET UNITYSDK_OFFSET(0xC26DA40)
#define KBIDLJDIGEL_SET_COOLDOWNPROGRESS_OFFSET UNITYSDK_OFFSET(0xC26D950)
#define KBIDLJDIGEL_SET_COOLDOWNREMAINING_OFFSET UNITYSDK_OFFSET(0xC26D930)
#define KBIDLJDIGEL_SET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xC26D8F0)
#define KBIDLJDIGEL_SET_HASSKILL_OFFSET UNITYSDK_OFFSET(0xC26D890)
#define KBIDLJDIGEL_SET_ISCOOLINGDOWN_OFFSET UNITYSDK_OFFSET(0xC26D910)
#define KBIDLJDIGEL_SET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0xC26D9B0)
#define KBIDLJDIGEL_SET_ISPOWERINSUFFICIENT_OFFSET UNITYSDK_OFFSET(0xC26D970)
#define KBIDLJDIGEL_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC26DA20)
#define KBIDLJDIGEL_SET_ISUNAVAILABLE_OFFSET UNITYSDK_OFFSET(0xC26D990)
#define KBIDLJDIGEL_SET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xC26D8D0)
#define KBIDLJDIGEL_SET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xC26D870)
#define KBIDLJDIGEL_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xC26D8B0)
#define KBIDLJDIGEL__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_BEGINDRAG_B__82_0_OFFSET UNITYSDK_OFFSET(0xC26E5B0)
#define KBIDLJDIGEL__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_CLICK_B__78_0_OFFSET UNITYSDK_OFFSET(0xC26E4D0)
#define KBIDLJDIGEL__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_FOCUSED_B__80_0_OFFSET UNITYSDK_OFFSET(0xC26E540)
#define KBIDLJDIGEL__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_SETTLED_B__84_0_OFFSET UNITYSDK_OFFSET(0xC26E620)

inline static constexpr unsigned int KBIDLJDIGEL_TypeDefinitionIndex = 88031;

	class KBIDLJDIGEL : public ::System::Object
	{
	public:
		::CNBNDIABOEF* CBJPMEPAJBG; // 0x10
		::R3::Observable_1<::System::Single>* _CoolDown_k__BackingField; // 0x18
		::R3::ReadOnlyReactiveProperty_1<::RPG::GameCore::BangbooType>* _Type_k__BackingField; // 0x20
		::CNBNDIABOEF* DJCBDOCMADD; // 0x28
		::R3::Observer_1<::System::UInt32>* GJLDNBGGNFH; // 0x30
		::R3::Observer_1<::System::UInt32>* JDMOPEGJFHI; // 0x38
		::R3::Observable_1<::System::Boolean>* _IsPowerInsufficient_k__BackingField; // 0x40
		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCardBuffKind>* _BuffKind_k__BackingField; // 0x48
		::R3::Observable_1<::System::String*>* _SkillIconPath_k__BackingField; // 0x50
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x58
		::R3::Observable_1<::System::String*>* _AvatarPath_k__BackingField; // 0x60
		::R3::Observable_1<::System::Boolean>* _IsCoolingDown_k__BackingField; // 0x68
		::R3::Observable_1<::System::Boolean>* _HasSkill_k__BackingField; // 0x70
		::R3::Observable_1<::System::Boolean>* _IsUnavailable_k__BackingField; // 0x78
		::R3::Observable_1<::System::Boolean>* _IsDragging_k__BackingField; // 0x80
		::CNBNDIABOEF* NPKPEABPIMN; // 0x88
		::CNBNDIABOEF* EAGJDPFNCPF; // 0x90
		::R3::Observable_1<::System::Single>* _CoolDownProgress_k__BackingField; // 0x98
		::R3::Observable_1<::System::UInt32>* _BangbooID_k__BackingField; // 0xA0
		::R3::Observer_1<::System::UInt32>* AGPHHJGOJGB; // 0xA8
		::R3::Observable_1<::System::UInt32>* _PowerCost_k__BackingField; // 0xB0
		::R3::Observable_1<::System::Single>* _CoolDownRemaining_k__BackingField; // 0xB8
		::System::UInt32 AIJDOIEMLPI; // 0xC0
		::System::Boolean GFAMGLFOMGI; // 0xC4
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::UInt32 a1, ::R3::Observer_1<::System::UInt32>* a2, ::R3::Observer_1<::System::UInt32>* a3, ::R3::Observer_1<::System::UInt32>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::R3::Observer_1<::System::UInt32>*, ::R3::Observer_1<::System::UInt32>*, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_CTOR_1_OFFSET))(this, a1, a2, a3, a4);
		}

		::R3::Observable_1<::System::UInt32>* get_BangbooID()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_BANGBOOID_OFFSET))(this);
		}

		::System::Void set_BangbooID(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_BANGBOOID_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_AvatarPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_AVATARPATH_OFFSET))(this);
		}

		::System::Void set_AvatarPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_AVATARPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_SkillIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_SKILLICONPATH_OFFSET))(this);
		}

		::System::Void set_SkillIconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_SKILLICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_HasSkill()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_HASSKILL_OFFSET))(this);
		}

		::System::Void set_HasSkill(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_HASSKILL_OFFSET))(this, a1);
		}

		::R3::ReadOnlyReactiveProperty_1<::RPG::GameCore::BangbooType>* get_Type()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::RPG::GameCore::BangbooType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Type(::R3::ReadOnlyReactiveProperty_1<::RPG::GameCore::BangbooType>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::ReadOnlyReactiveProperty_1<::RPG::GameCore::BangbooType>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_TYPE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_PowerCost()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_POWERCOST_OFFSET))(this);
		}

		::System::Void set_PowerCost(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_POWERCOST_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* get_CoolDown()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_COOLDOWN_OFFSET))(this);
		}

		::System::Void set_CoolDown(::R3::Observable_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_COOLDOWN_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsCoolingDown()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_ISCOOLINGDOWN_OFFSET))(this);
		}

		::System::Void set_IsCoolingDown(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_ISCOOLINGDOWN_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* get_CoolDownRemaining()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_COOLDOWNREMAINING_OFFSET))(this);
		}

		::System::Void set_CoolDownRemaining(::R3::Observable_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_COOLDOWNREMAINING_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* get_CoolDownProgress()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_COOLDOWNPROGRESS_OFFSET))(this);
		}

		::System::Void set_CoolDownProgress(::R3::Observable_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_COOLDOWNPROGRESS_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsPowerInsufficient()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_ISPOWERINSUFFICIENT_OFFSET))(this);
		}

		::System::Void set_IsPowerInsufficient(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_ISPOWERINSUFFICIENT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsUnavailable()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_ISUNAVAILABLE_OFFSET))(this);
		}

		::System::Void set_IsUnavailable(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_ISUNAVAILABLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsDragging()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_ISDRAGGING_OFFSET))(this);
		}

		::System::Void set_IsDragging(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_ISDRAGGING_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsBeginDragAccepted()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_ISBEGINDRAGACCEPTED_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Void set_IsSelected(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_ISSELECTED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCardBuffKind>* get_BuffKind()
		{
			return ((::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCardBuffKind>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_GET_BUFFKIND_OFFSET))(this);
		}

		::System::Void set_BuffKind(::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCardBuffKind>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooCardBuffKind>*))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_SET_BUFFKIND_OFFSET))(this, a1);
		}

		::System::Void IDIBOGDPJDP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_IDIBOGDPJDP_OFFSET))(this);
		}

		::System::Void IPJFGOJNLPK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_IPJFGOJNLPK_OFFSET))(this);
		}

		::System::Void LPHIOJHNOHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_LPHIOJHNOHC_OFFSET))(this);
		}

		::System::Void NKJFNJJODMK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_NKJFNJJODMK_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* PPPONCJNNNP()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_PPPONCJNNNP_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* OGGHCAOHCIO()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_OGGHCAOHCIO_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* BEEALLNHMMG()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_BEEALLNHMMG_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* NGJFIGPFIFM()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_NGJFIGPFIFM_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIDLJDIGEL_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Click_b__78_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KBIDLJDIGEL__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_CLICK_B__78_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Focused_b__80_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KBIDLJDIGEL__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_FOCUSED_B__80_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_BeginDrag_b__82_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KBIDLJDIGEL__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_BEGINDRAG_B__82_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Settled_b__84_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KBIDLJDIGEL__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_SETTLED_B__84_0_OFFSET))(this, a1);
		}

	};
