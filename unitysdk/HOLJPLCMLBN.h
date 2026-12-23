#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class CNBNDIABOEF;
class JENEKNHEBGH;
class KBIDLJDIGEL;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }

#define HOLJPLCMLBN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1789F620)
#define HOLJPLCMLBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1789EA10)
#define HOLJPLCMLBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1789F3A0)
#define HOLJPLCMLBN_EMOADBAGODJ_OFFSET UNITYSDK_OFFSET(0x1789F0A0)
#define HOLJPLCMLBN_GBMLHDDJMJM_OFFSET UNITYSDK_OFFSET(0x1789F030)
#define HOLJPLCMLBN_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0x1789E840)
#define HOLJPLCMLBN_GET_CANDRAG_OFFSET UNITYSDK_OFFSET(0x1789E990)
#define HOLJPLCMLBN_GET_CANOPENDETAIL_OFFSET UNITYSDK_OFFSET(0x1789E9B0)
#define HOLJPLCMLBN_GET_CLICKREQUESTED_OFFSET UNITYSDK_OFFSET(0x1789E9D0)
#define HOLJPLCMLBN_GET_HASCOMBINEHINT_OFFSET UNITYSDK_OFFSET(0x1789E940)
#define HOLJPLCMLBN_GET_ISBLOCKED_OFFSET UNITYSDK_OFFSET(0x1789E900)
#define HOLJPLCMLBN_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x1789E970)
#define HOLJPLCMLBN_GET_ISINTEAM_OFFSET UNITYSDK_OFFSET(0x1789E920)
#define HOLJPLCMLBN_GET_ISRECOMMENDED_OFFSET UNITYSDK_OFFSET(0x1789E8B0)
#define HOLJPLCMLBN_GET_ISREMOVABLE_OFFSET UNITYSDK_OFFSET(0x1789E950)
#define HOLJPLCMLBN_GET_ISSTORYTRIAL_OFFSET UNITYSDK_OFFSET(0x1789E8D0)
#define HOLJPLCMLBN_GET_REMOVEREQUESTED_OFFSET UNITYSDK_OFFSET(0x1789E9F0)
#define HOLJPLCMLBN_GET_STORYTRIALTAGTEXT_OFFSET UNITYSDK_OFFSET(0x1789E8F0)
#define HOLJPLCMLBN_IDIBOGDPJDP_OFFSET UNITYSDK_OFFSET(0x1789EFC0)
#define HOLJPLCMLBN_IIGEPFKLNHD_OFFSET UNITYSDK_OFFSET(0x1789F1A0)
#define HOLJPLCMLBN_JEDBKMHBAOE_OFFSET UNITYSDK_OFFSET(0x1789E860)
#define HOLJPLCMLBN_KPBHIHONKAI_OFFSET UNITYSDK_OFFSET(0x1789EEC0)
#define HOLJPLCMLBN_NKEMDJBNLEA_OFFSET UNITYSDK_OFFSET(0x1789F2A0)
#define HOLJPLCMLBN_SET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0x1789E850)
#define HOLJPLCMLBN_SET_CANDRAG_OFFSET UNITYSDK_OFFSET(0x1789E9A0)
#define HOLJPLCMLBN_SET_CANOPENDETAIL_OFFSET UNITYSDK_OFFSET(0x1789E9C0)
#define HOLJPLCMLBN_SET_CLICKREQUESTED_OFFSET UNITYSDK_OFFSET(0x1789E9E0)
#define HOLJPLCMLBN_SET_ISBLOCKED_OFFSET UNITYSDK_OFFSET(0x1789E910)
#define HOLJPLCMLBN_SET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x1789E980)
#define HOLJPLCMLBN_SET_ISINTEAM_OFFSET UNITYSDK_OFFSET(0x1789E930)
#define HOLJPLCMLBN_SET_ISRECOMMENDED_OFFSET UNITYSDK_OFFSET(0x1789E8C0)
#define HOLJPLCMLBN_SET_ISREMOVABLE_OFFSET UNITYSDK_OFFSET(0x1789E960)
#define HOLJPLCMLBN_SET_ISSTORYTRIAL_OFFSET UNITYSDK_OFFSET(0x1789E8E0)
#define HOLJPLCMLBN_SET_REMOVEREQUESTED_OFFSET UNITYSDK_OFFSET(0x1789EA00)
#define HOLJPLCMLBN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPARECARDITEMVIEWMODEL_GET_CLICK_B__68_0_OFFSET UNITYSDK_OFFSET(0x1789F6B0)
#define HOLJPLCMLBN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPARECARDITEMVIEWMODEL_GET_COMBINEHINTPLAYED_B__66_0_OFFSET UNITYSDK_OFFSET(0x1789F6A0)
#define HOLJPLCMLBN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPARECARDITEMVIEWMODEL_GET_REMOVE_B__70_0_OFFSET UNITYSDK_OFFSET(0x1789F720)

inline static constexpr unsigned int HOLJPLCMLBN_TypeDefinitionIndex = 88096;

	class HOLJPLCMLBN : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsInTeam_k__BackingField; // 0x10
		::CNBNDIABOEF* LHOKHHBBNCC; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsRemovable_k__BackingField; // 0x20
		::R3::Observable_1<::RPG::Client::TextID>* _StoryTrialTagText_k__BackingField; // 0x28
		::R3::Observable_1<::System::Boolean>* _IsStoryTrial_k__BackingField; // 0x30
		::R3::Observable_1<::System::Boolean>* _IsRecommended_k__BackingField; // 0x38
		::R3::Observable_1<::System::Boolean>* _IsEmpty_k__BackingField; // 0x40
		::CNBNDIABOEF* EAGJDPFNCPF; // 0x48
		::R3::Observable_1<::System::Boolean>* _IsBlocked_k__BackingField; // 0x50
		::R3::Observable_1<::System::Boolean>* _HasCombineHint_k__BackingField; // 0x58
		::R3::Observable_1<::System::Boolean>* _CanDrag_k__BackingField; // 0x60
		::R3::ReadOnlyReactiveProperty_1<::System::UInt32>* PDLHGBBBHDH; // 0x68
		::R3::ReactiveProperty_1<::System::UInt32>* BAEIILHJELA; // 0x70
		::CNBNDIABOEF* KDPFANODGAM; // 0x78
		::KBIDLJDIGEL* GOCHLDKDFCP; // 0x80
		::R3::Observable_1<::System::Boolean>* _CanOpenDetail_k__BackingField; // 0x88
		::R3::Observer_1<::System::UInt32>* _ClickRequested_k__BackingField; // 0x90
		::R3::Observer_1<::System::UInt32>* _RemoveRequested_k__BackingField; // 0x98
		::System::Boolean GFAMGLFOMGI; // 0xA0
		::System::Byte _padding0[0x3];
		::System::UInt32 _BangbooID_k__BackingField; // 0xA4
		static ::RPG::Client::TextID* StaticGet_PAPNKPMIGGF()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("", "HOLJPLCMLBN")->GetStaticField(0x4420);
		}

		static ::RPG::Client::TextID* StaticGet_ICAGDJCHPME()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("", "HOLJPLCMLBN")->GetStaticField(0x4430);
		}

		::System::Void _ctor(::KBIDLJDIGEL* a1, ::R3::Observable_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::KBIDLJDIGEL*, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOLJPLCMLBN_CCTOR_OFFSET))();
		}

		::System::UInt32 get_BangbooID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_BANGBOOID_OFFSET))(this);
		}

		::System::Void set_BangbooID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_SET_BANGBOOID_OFFSET))(this, a1);
		}

		::JENEKNHEBGH* JEDBKMHBAOE()
		{
			return ((::JENEKNHEBGH*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_JEDBKMHBAOE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsRecommended()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_ISRECOMMENDED_OFFSET))(this);
		}

		::System::Void set_IsRecommended(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_SET_ISRECOMMENDED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsStoryTrial()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_ISSTORYTRIAL_OFFSET))(this);
		}

		::System::Void set_IsStoryTrial(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_SET_ISSTORYTRIAL_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_StoryTrialTagText()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_STORYTRIALTAGTEXT_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsBlocked()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_ISBLOCKED_OFFSET))(this);
		}

		::System::Void set_IsBlocked(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_SET_ISBLOCKED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsInTeam()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_ISINTEAM_OFFSET))(this);
		}

		::System::Void set_IsInTeam(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_SET_ISINTEAM_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_HasCombineHint()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_HASCOMBINEHINT_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsRemovable()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_ISREMOVABLE_OFFSET))(this);
		}

		::System::Void set_IsRemovable(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_SET_ISREMOVABLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsEmpty()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_ISEMPTY_OFFSET))(this);
		}

		::System::Void set_IsEmpty(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_SET_ISEMPTY_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_CanDrag()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_CANDRAG_OFFSET))(this);
		}

		::System::Void set_CanDrag(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_SET_CANDRAG_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_CanOpenDetail()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_CANOPENDETAIL_OFFSET))(this);
		}

		::System::Void set_CanOpenDetail(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_SET_CANOPENDETAIL_OFFSET))(this, a1);
		}

		::R3::Observer_1<::System::UInt32>* get_ClickRequested()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_CLICKREQUESTED_OFFSET))(this);
		}

		::System::Void set_ClickRequested(::R3::Observer_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_SET_CLICKREQUESTED_OFFSET))(this, a1);
		}

		::R3::Observer_1<::System::UInt32>* get_RemoveRequested()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GET_REMOVEREQUESTED_OFFSET))(this);
		}

		::System::Void set_RemoveRequested(::R3::Observer_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_SET_REMOVEREQUESTED_OFFSET))(this, a1);
		}

		::System::Void KPBHIHONKAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_KPBHIHONKAI_OFFSET))(this);
		}

		::System::Void IDIBOGDPJDP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_IDIBOGDPJDP_OFFSET))(this);
		}

		::System::Void GBMLHDDJMJM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_GBMLHDDJMJM_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* EMOADBAGODJ()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_EMOADBAGODJ_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* IIGEPFKLNHD()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_IIGEPFKLNHD_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* NKEMDJBNLEA()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_NKEMDJBNLEA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePrepareCardItemViewModel_get_CombineHintPlayed_b__66_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + HOLJPLCMLBN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPARECARDITEMVIEWMODEL_GET_COMBINEHINTPLAYED_B__66_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePrepareCardItemViewModel_get_Click_b__68_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + HOLJPLCMLBN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPARECARDITEMVIEWMODEL_GET_CLICK_B__68_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattlePrepareCardItemViewModel_get_Remove_b__70_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + HOLJPLCMLBN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEPREPARECARDITEMVIEWMODEL_GET_REMOVE_B__70_0_OFFSET))(this, a1);
		}

	};
