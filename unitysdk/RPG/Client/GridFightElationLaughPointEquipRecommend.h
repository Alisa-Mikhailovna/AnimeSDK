#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHMJHLGKLHP.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightElationLaughPointEquipComponent; }
namespace RPG::Client { class GridFightEquipItemData; }
namespace RPG::Client { class GridFightEquipQuickCraft; }
namespace RPG::Client { class GridFightEquipTrackData; }
namespace RPG::Client { class GridFightTraitElationLaughPointEffect; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ADD_ONCHANGE_OFFSET UNITYSDK_OFFSET(0xE444980)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CANCRAFT_OFFSET UNITYSDK_OFFSET(0xE445E70)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CANDRESS_OFFSET UNITYSDK_OFFSET(0xE4451F0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CRAFT_OFFSET UNITYSDK_OFFSET(0xE4462A0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CTOR_OFFSET UNITYSDK_OFFSET(0xE443660)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_DRESS_OFFSET UNITYSDK_OFFSET(0xE445DC0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GETCRAFTCOSTEQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE444D30)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GETRECOMMENDEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE444CA0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_CANTRACK_OFFSET UNITYSDK_OFFSET(0xE444A50)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_ISTRACKED_OFFSET UNITYSDK_OFFSET(0xE444A60)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE444C80)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDEQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE444C90)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDTITLE_OFFSET UNITYSDK_OFFSET(0xE444A40)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_TRACKSOURCE_OFFSET UNITYSDK_OFFSET(0xE444C30)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET__TRACKDATA_OFFSET UNITYSDK_OFFSET(0xE444B10)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xE445090)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISEQUIPREADYFORQUICKDRESS_OFFSET UNITYSDK_OFFSET(0xE445690)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISSAMETRACKEQUIPLIST_OFFSET UNITYSDK_OFFSET(0xE4459F0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_REMOVE_ONCHANGE_OFFSET UNITYSDK_OFFSET(0xE4449E0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRACK_OFFSET UNITYSDK_OFFSET(0xE446550)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRYGETNEXTQUICKOPEQUIPID_OFFSET UNITYSDK_OFFSET(0xE4458C0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_UNTRACK_OFFSET UNITYSDK_OFFSET(0xE446710)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND__CREATERECOMMENDEQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE444790)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND__FINDUNDRESSEDLAUGHPOINTEQUIP_OFFSET UNITYSDK_OFFSET(0xE4453F0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND__ISVALIDRECOMMENDINDEX_OFFSET UNITYSDK_OFFSET(0xE445370)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND__TRACK_B__30_0_OFFSET UNITYSDK_OFFSET(0xE446880)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND__TRYGETQUICKCRAFT_OFFSET UNITYSDK_OFFSET(0xE445F50)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND__UNTRACK_B__31_0_OFFSET UNITYSDK_OFFSET(0xE4468A0)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightElationLaughPointEquipRecommend_TypeDefinitionIndex = 68377;

	class GridFightElationLaughPointEquipRecommend : public ::System::Object
	{
	public:
		::System::Action* OnChange; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* _RecommendEquipIDs_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* _RecommendSlotIndices; // 0x20
		::RPG::Client::GridFightElationLaughPointEquipComponent* _EquipComponent; // 0x28
		::System::Collections::Generic::List_1<::RPG::Client::GridFightEquipItemData*>* _RecommendEquipItemDatas_k__BackingField; // 0x30
		::RPG::Client::GridFightTraitElationLaughPointEffect* _Effect; // 0x38
		::RPG::Client::TextID _RecommendTitle_k__BackingField; // 0x40
		::System::Boolean _CanTrack_k__BackingField; // 0x50
		::System::Void _ctor(::RPG::Client::GridFightTraitElationLaughPointEffect* a1, ::RPG::Client::GridFightElationLaughPointEquipComponent* a2, ::System::Collections::Generic::List_1<::System::UInt32>* a3, ::System::Collections::Generic::List_1<::System::Int32>* a4, ::RPG::Client::TextID a5, ::System::Boolean a6)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::GridFightTraitElationLaughPointEffect*, ::RPG::Client::GridFightElationLaughPointEquipComponent*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::RPG::Client::TextID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void add_OnChange(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ADD_ONCHANGE_OFFSET))(this, a1);
		}

		::System::Void remove_OnChange(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_REMOVE_ONCHANGE_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_RecommendTitle()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDTITLE_OFFSET))(this);
		}

		::System::Boolean get_CanTrack()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_CANTRACK_OFFSET))(this);
		}

		::System::Boolean get_IsTracked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_ISTRACKED_OFFSET))(this);
		}

		::IHMJHLGKLHP get_TrackSource()
		{
			return ((::IHMJHLGKLHP(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_TRACKSOURCE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_RecommendEquipIDs()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDEQUIPIDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::RPG::Client::GridFightEquipItemData*>* get_RecommendEquipItemDatas()
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::GridFightEquipItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDEQUIPITEMDATAS_OFFSET))(this);
		}

		::RPG::Client::GridFightEquipItemData* GetRecommendEquipItemData(::System::Int32 a1)
		{
			return ((::RPG::Client::GridFightEquipItemData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GETRECOMMENDEQUIPITEMDATA_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::RPG::Client::GridFightEquipItemData*>* GetCraftCostEquipItemDatas(::System::Int32 a1)
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::GridFightEquipItemData*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GETCRAFTCOSTEQUIPITEMDATAS_OFFSET))(this, a1);
		}

		::System::Boolean IsEquipped(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISEQUIPPED_OFFSET))(this, a1);
		}

		::System::Boolean CanDress(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CANDRESS_OFFSET))(this, a1);
		}

		::System::Boolean IsEquipReadyForQuickDress(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISEQUIPREADYFORQUICKDRESS_OFFSET))(this, a1);
		}

		::System::Boolean TryGetNextQuickOpEquipID(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRYGETNEXTQUICKOPEQUIPID_OFFSET))(this, a1);
		}

		::System::Boolean IsSameTrackEquipList(::System::Collections::Generic::IList_1<::System::UInt32>* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISSAMETRACKEQUIPLIST_OFFSET))(this, a1);
		}

		::System::Void Dress(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_DRESS_OFFSET))(this, a1);
		}

		::System::Boolean CanCraft(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CANCRAFT_OFFSET))(this, a1);
		}

		::System::Void Craft(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CRAFT_OFFSET))(this, a1);
		}

		::System::Void Track()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRACK_OFFSET))(this);
		}

		::System::Void UnTrack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_UNTRACK_OFFSET))(this);
		}

		::System::Boolean _IsValidRecommendIndex(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND__ISVALIDRECOMMENDINDEX_OFFSET))(this, a1);
		}

		::System::Boolean _TryGetQuickCraft(::System::Int32 a1, ::RPG::Client::GridFightEquipQuickCraft* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::RPG::Client::GridFightEquipQuickCraft*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND__TRYGETQUICKCRAFT_OFFSET))(this, a1, a2);
		}

		static ::RPG::Client::GridFightEquipItemData* _FindUndressedLaughPointEquip(::System::UInt32 a1)
		{
			return ((::RPG::Client::GridFightEquipItemData*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND__FINDUNDRESSEDLAUGHPOINTEQUIP_OFFSET))(a1);
		}

		static ::System::Collections::Generic::List_1<::RPG::Client::GridFightEquipItemData*>* _CreateRecommendEquipItemDatas(::System::Collections::Generic::List_1<::System::UInt32>* a1)
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::GridFightEquipItemData*>*(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND__CREATERECOMMENDEQUIPITEMDATAS_OFFSET))(a1);
		}

		::RPG::Client::GridFightEquipTrackData* get__TrackData()
		{
			return ((::RPG::Client::GridFightEquipTrackData*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET__TRACKDATA_OFFSET))(this);
		}

		::System::Void _Track_b__30_0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND__TRACK_B__30_0_OFFSET))(this, a1);
		}

		::System::Void _UnTrack_b__31_0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND__UNTRACK_B__31_0_OFFSET))(this, a1);
		}

	};
}
