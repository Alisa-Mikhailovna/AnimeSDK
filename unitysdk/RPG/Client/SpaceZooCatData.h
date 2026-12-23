#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/SpaceZooCatType.h"
#include "unitysdk/RPG/Client/SpaceZooEXPChangeType.h"
#include "unitysdk/RPG/GameCore/ItemRarity.h"
#include "unitysdk/RPG/GameCore/SpaceZooChannelType.h"
#include "unitysdk/System/Object.h"
class DBLILHCLPPL;
namespace RPG::Client { class SpaceZooCatData; }
namespace RPG::GameCore { class SpaceZooCustomizedCatRow; }
namespace RPG::GameCore { class SpaceZooFeatureConfigRow; }
namespace RPG::GameCore { class SpaceZooSpecialCatRow; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_SPACEZOOCATDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF513280)
#define RPG_CLIENT_SPACEZOOCATDATA_CREATEDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF511490)
#define RPG_CLIENT_SPACEZOOCATDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF511180)
#define RPG_CLIENT_SPACEZOOCATDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5111F0)
#define RPG_CLIENT_SPACEZOOCATDATA_GETBREEDDISPLAYIMAGES_OFFSET UNITYSDK_OFFSET(0xF5122F0)
#define RPG_CLIENT_SPACEZOOCATDATA_GETCATNAME_OFFSET UNITYSDK_OFFSET(0xF5126A0)
#define RPG_CLIENT_SPACEZOOCATDATA_GETDEFAULTFEATUREID_OFFSET UNITYSDK_OFFSET(0xF512620)
#define RPG_CLIENT_SPACEZOOCATDATA_GETEXPCHANGECACHE_OFFSET UNITYSDK_OFFSET(0xF512B20)
#define RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREID_OFFSET UNITYSDK_OFFSET(0xF5121C0)
#define RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREIMAGEPATHS_OFFSET UNITYSDK_OFFSET(0xF512270)
#define RPG_CLIENT_SPACEZOOCATDATA_GETFEATURELARGEIMAGEPATHS_OFFSET UNITYSDK_OFFSET(0xF5122B0)
#define RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREROW_OFFSET UNITYSDK_OFFSET(0xF5124E0)
#define RPG_CLIENT_SPACEZOOCATDATA_GETTOTALEXPCHANGE_OFFSET UNITYSDK_OFFSET(0xF512C00)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_CANDELETE_OFFSET UNITYSDK_OFFSET(0xF513070)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_EXPCACHE_OFFSET UNITYSDK_OFFSET(0xF513010)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_EXPCHANGECACHE_OFFSET UNITYSDK_OFFSET(0xF512FF0)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_FEATURES_OFFSET UNITYSDK_OFFSET(0xF512FD0)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_HAVEMUTATEEVENT_OFFSET UNITYSDK_OFFSET(0xF513200)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_HAVESPECIALMUTATEEVENT_OFFSET UNITYSDK_OFFSET(0xF513260)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF513110)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xF512170)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_ISTEMPLATE_OFFSET UNITYSDK_OFFSET(0xF5130C0)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_MUTATEITEMS_OFFSET UNITYSDK_OFFSET(0xF5131E0)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xF513050)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_SPECIALCATID_OFFSET UNITYSDK_OFFSET(0xF512F50)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_SPECIALCATROW_OFFSET UNITYSDK_OFFSET(0xF512940)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_TEMPLATEID_OFFSET UNITYSDK_OFFSET(0xF512F30)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_TEMPLATEROW_OFFSET UNITYSDK_OFFSET(0xF512F70)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xF513030)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF512F10)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_EXPCACHE_OFFSET UNITYSDK_OFFSET(0xF513020)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_EXPCHANGECACHE_OFFSET UNITYSDK_OFFSET(0xF513000)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_FEATURES_OFFSET UNITYSDK_OFFSET(0xF512FE0)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_HAVESPECIALMUTATEEVENT_OFFSET UNITYSDK_OFFSET(0xF513270)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_MUTATEITEMS_OFFSET UNITYSDK_OFFSET(0xF5131F0)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_RARITY_OFFSET UNITYSDK_OFFSET(0xF513060)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_SPECIALCATID_OFFSET UNITYSDK_OFFSET(0xF512F60)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_TEMPLATEID_OFFSET UNITYSDK_OFFSET(0xF512F40)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xF513040)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF512F20)
#define RPG_CLIENT_SPACEZOOCATDATA_SYNCFEATURES_OFFSET UNITYSDK_OFFSET(0xF511510)
#define RPG_CLIENT_SPACEZOOCATDATA_SYNCSPACEZOODATA_OFFSET UNITYSDK_OFFSET(0xF5113B0)
#define RPG_CLIENT_SPACEZOOCATDATA__GETNAMECONTENTBYFEATURETYPE_OFFSET UNITYSDK_OFFSET(0xF5129A0)
#define RPG_CLIENT_SPACEZOOCATDATA__ISVERYRARITYCAT_OFFSET UNITYSDK_OFFSET(0xF512DE0)
#define RPG_CLIENT_SPACEZOOCATDATA__REFRESHCATRARITY_OFFSET UNITYSDK_OFFSET(0xF511D00)
#define RPG_CLIENT_SPACEZOOCATDATA__REFRESHCATTYPE_OFFSET UNITYSDK_OFFSET(0xF511C90)
#define RPG_CLIENT_SPACEZOOCATDATA__SYNCMUTATEITEMS_OFFSET UNITYSDK_OFFSET(0xF511DA0)

namespace RPG::Client
{
	inline static constexpr unsigned int SpaceZooCatData_TypeDefinitionIndex = 71116;

	class SpaceZooCatData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* _FeatureImgPaths; // 0x10
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>* _Features_k__BackingField; // 0x18
		::System::Collections::Generic::Dictionary_2<::RPG::Client::SpaceZooEXPChangeType, ::System::UInt32>* _ExpChangeCache_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* _FeatureLargeImgPaths; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* _MutateItems_k__BackingField; // 0x30
		::System::UInt32 _UniqueID_k__BackingField; // 0x38
		::System::Boolean _HaveSpecialMutateEvent_k__BackingField; // 0x3C
		::System::Byte _padding0[0x3];
		::RPG::GameCore::ItemRarity _Rarity_k__BackingField; // 0x40
		::System::UInt32 _TemplateID_k__BackingField; // 0x44
		::System::UInt32 _EXPCache_k__BackingField; // 0x48
		::RPG::Client::SpaceZooCatType _Type_k__BackingField; // 0x4C
		::System::UInt32 _SpecialCatID_k__BackingField; // 0x50
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet__SpecialNameOrderLanguageList()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)UnitySDK::FromName("RPG.Client", "SpaceZooCatData")->GetStaticField(0xED30);
		}

		static ::System::Collections::Generic::List_1<::RPG::GameCore::SpaceZooChannelType>** StaticGet__ChannelOrderList()
		{
			return (::System::Collections::Generic::List_1<::RPG::GameCore::SpaceZooChannelType>**)UnitySDK::FromName("RPG.Client", "SpaceZooCatData")->GetStaticField(0xED38);
		}

		// static const ::System::String* _BODY_OUTLINE_IMAGE_PATH; // 0x0
		// static const ::System::String* _BODY_OUTLINE_LARGE_IMAGE_PATH; // 0x0
		// static const ::System::Object _BODY_OUTLINE_INDEX; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_CCTOR_OFFSET))();
		}

		static ::RPG::Client::SpaceZooCatData* Create(::DBLILHCLPPL* a1)
		{
			return ((::RPG::Client::SpaceZooCatData*(*)(::DBLILHCLPPL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_CREATE_OFFSET))(a1);
		}

		static ::RPG::Client::SpaceZooCatData* CreateDisplayData(::System::Collections::Generic::List_1<::System::UInt32>* a1)
		{
			return ((::RPG::Client::SpaceZooCatData*(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_CREATEDISPLAYDATA_OFFSET))(a1);
		}

		::System::Void SyncSpaceZooData(::DBLILHCLPPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DBLILHCLPPL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_SYNCSPACEZOODATA_OFFSET))(this, a1);
		}

		::System::Void SyncFeatures(::System::Collections::Generic::IList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_SYNCFEATURES_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::String*>* GetFeatureImagePaths()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREIMAGEPATHS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* GetFeatureLargeImagePaths()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GETFEATURELARGEIMAGEPATHS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* GetBreedDisplayImages(::System::Collections::Generic::List_1<::RPG::GameCore::SpaceZooChannelType>* a1, ::System::Int32 a2)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::GameCore::SpaceZooChannelType>*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GETBREEDDISPLAYIMAGES_OFFSET))(this, a1, a2);
		}

		::System::UInt32 GetFeatureID(::RPG::GameCore::SpaceZooChannelType a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::RPG::GameCore::SpaceZooChannelType))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREID_OFFSET))(this, a1);
		}

		::RPG::GameCore::SpaceZooFeatureConfigRow* GetFeatureRow(::RPG::GameCore::SpaceZooChannelType a1)
		{
			return ((::RPG::GameCore::SpaceZooFeatureConfigRow*(*)(::PVOID, ::RPG::GameCore::SpaceZooChannelType))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREROW_OFFSET))(this, a1);
		}

		static ::System::UInt32 GetDefaultFeatureID(::RPG::GameCore::SpaceZooChannelType a1)
		{
			return ((::System::UInt32(*)(::RPG::GameCore::SpaceZooChannelType))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GETDEFAULTFEATUREID_OFFSET))(a1);
		}

		::System::String* GetCatName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GETCATNAME_OFFSET))(this);
		}

		::System::UInt32 GetEXPChangeCache(::RPG::Client::SpaceZooEXPChangeType a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::RPG::Client::SpaceZooEXPChangeType))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GETEXPCHANGECACHE_OFFSET))(this, a1);
		}

		::System::UInt32 GetTotalEXPChange()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GETTOTALEXPCHANGE_OFFSET))(this);
		}

		::System::Void _RefreshCatType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA__REFRESHCATTYPE_OFFSET))(this);
		}

		::System::Void _RefreshCatRarity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA__REFRESHCATRARITY_OFFSET))(this);
		}

		::System::Boolean _IsVeryRarityCat()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA__ISVERYRARITYCAT_OFFSET))(this);
		}

		::System::Void _SyncMutateItems(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA__SYNCMUTATEITEMS_OFFSET))(this, a1);
		}

		::System::String* _GetNameContentByFeatureType(::RPG::GameCore::SpaceZooChannelType a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::GameCore::SpaceZooChannelType))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA__GETNAMECONTENTBYFEATURETYPE_OFFSET))(this, a1);
		}

		::System::UInt32 get_UniqueID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_UNIQUEID_OFFSET))(this);
		}

		::System::Void set_UniqueID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_SET_UNIQUEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_TemplateID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_TEMPLATEID_OFFSET))(this);
		}

		::System::Void set_TemplateID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_SET_TEMPLATEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_SpecialCatID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_SPECIALCATID_OFFSET))(this);
		}

		::System::Void set_SpecialCatID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_SET_SPECIALCATID_OFFSET))(this, a1);
		}

		::RPG::GameCore::SpaceZooSpecialCatRow* get_SpecialCatRow()
		{
			return ((::RPG::GameCore::SpaceZooSpecialCatRow*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_SPECIALCATROW_OFFSET))(this);
		}

		::RPG::GameCore::SpaceZooCustomizedCatRow* get_TemplateRow()
		{
			return ((::RPG::GameCore::SpaceZooCustomizedCatRow*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_TEMPLATEROW_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>* get_Features()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_FEATURES_OFFSET))(this);
		}

		::System::Void set_Features(::System::Collections::Generic::Dictionary_2<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_SET_FEATURES_OFFSET))(this, a1);
		}

		::System::Collections::Generic::Dictionary_2<::RPG::Client::SpaceZooEXPChangeType, ::System::UInt32>* get_ExpChangeCache()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::Client::SpaceZooEXPChangeType, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_EXPCHANGECACHE_OFFSET))(this);
		}

		::System::Void set_ExpChangeCache(::System::Collections::Generic::Dictionary_2<::RPG::Client::SpaceZooEXPChangeType, ::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::RPG::Client::SpaceZooEXPChangeType, ::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_SET_EXPCHANGECACHE_OFFSET))(this, a1);
		}

		::System::UInt32 get_EXPCache()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_EXPCACHE_OFFSET))(this);
		}

		::System::Void set_EXPCache(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_SET_EXPCACHE_OFFSET))(this, a1);
		}

		::RPG::Client::SpaceZooCatType get_Type()
		{
			return ((::RPG::Client::SpaceZooCatType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Type(::RPG::Client::SpaceZooCatType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::SpaceZooCatType))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_SET_TYPE_OFFSET))(this, a1);
		}

		::RPG::GameCore::ItemRarity get_Rarity()
		{
			return ((::RPG::GameCore::ItemRarity(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_RARITY_OFFSET))(this);
		}

		::System::Void set_Rarity(::RPG::GameCore::ItemRarity a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ItemRarity))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_SET_RARITY_OFFSET))(this, a1);
		}

		::System::Boolean get_CanDelete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_CANDELETE_OFFSET))(this);
		}

		::System::Boolean get_IsSpecial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_ISSPECIAL_OFFSET))(this);
		}

		::System::Boolean get_IsTemplate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_ISTEMPLATE_OFFSET))(this);
		}

		::System::Boolean get_IsNew()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_ISNEW_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_MutateItems()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_MUTATEITEMS_OFFSET))(this);
		}

		::System::Void set_MutateItems(::System::Collections::Generic::List_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_SET_MUTATEITEMS_OFFSET))(this, a1);
		}

		::System::Boolean get_HaveMutateEvent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_HAVEMUTATEEVENT_OFFSET))(this);
		}

		::System::Boolean get_HaveSpecialMutateEvent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_GET_HAVESPECIALMUTATEEVENT_OFFSET))(this);
		}

		::System::Void set_HaveSpecialMutateEvent(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPACEZOOCATDATA_SET_HAVESPECIALMUTATEEVENT_OFFSET))(this, a1);
		}

	};
}
