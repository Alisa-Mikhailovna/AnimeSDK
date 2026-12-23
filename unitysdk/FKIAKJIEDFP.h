#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFALMOOPPIP.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FKIAKJIEDFP;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FKIAKJIEDFP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17256140)
#define FKIAKJIEDFP_CTOR_OFFSET UNITYSDK_OFFSET(0x17255FD0)
#define FKIAKJIEDFP_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0x17256020)
#define FKIAKJIEDFP_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x17256080)
#define FKIAKJIEDFP_GET_ID_OFFSET UNITYSDK_OFFSET(0x17255FE0)
#define FKIAKJIEDFP_GET_LEVELTYPE_OFFSET UNITYSDK_OFFSET(0x17256040)
#define FKIAKJIEDFP_GET_LONGTAILAVATARIDS_OFFSET UNITYSDK_OFFSET(0x172560A0)
#define FKIAKJIEDFP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17256000)
#define FKIAKJIEDFP_GET_PRELEVELID_OFFSET UNITYSDK_OFFSET(0x17256060)
#define FKIAKJIEDFP_KIEFBKAIIMM_OFFSET UNITYSDK_OFFSET(0x172560C0)
#define FKIAKJIEDFP_SET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0x17256030)
#define FKIAKJIEDFP_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x17256090)
#define FKIAKJIEDFP_SET_ID_OFFSET UNITYSDK_OFFSET(0x17255FF0)
#define FKIAKJIEDFP_SET_LEVELTYPE_OFFSET UNITYSDK_OFFSET(0x17256050)
#define FKIAKJIEDFP_SET_LONGTAILAVATARIDS_OFFSET UNITYSDK_OFFSET(0x172560B0)
#define FKIAKJIEDFP_SET_NAME_OFFSET UNITYSDK_OFFSET(0x17256010)
#define FKIAKJIEDFP_SET_PRELEVELID_OFFSET UNITYSDK_OFFSET(0x17256070)

inline static constexpr unsigned int FKIAKJIEDFP_TypeDefinitionIndex = 85996;

	class FKIAKJIEDFP : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _LongTailAvatarIDs_k__BackingField; // 0x10
		::RPG::Client::TextID _Name_k__BackingField; // 0x18
		::System::UInt32 _ActivityModuleID_k__BackingField; // 0x28
		::KFALMOOPPIP _LevelType_k__BackingField; // 0x2C
		::System::UInt32 _PreLevelID_k__BackingField; // 0x30
		::System::UInt32 _AvatarID_k__BackingField; // 0x34
		::System::UInt32 _ID_k__BackingField; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_SET_ID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_SET_NAME_OFFSET))(this, a1);
		}

		::System::UInt32 get_ActivityModuleID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_GET_ACTIVITYMODULEID_OFFSET))(this);
		}

		::System::Void set_ActivityModuleID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_SET_ACTIVITYMODULEID_OFFSET))(this, a1);
		}

		::KFALMOOPPIP get_LevelType()
		{
			return ((::KFALMOOPPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_GET_LEVELTYPE_OFFSET))(this);
		}

		::System::Void set_LevelType(::KFALMOOPPIP a1)
		{
			return ((::System::Void(*)(::PVOID, ::KFALMOOPPIP))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_SET_LEVELTYPE_OFFSET))(this, a1);
		}

		::System::UInt32 get_PreLevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_GET_PRELEVELID_OFFSET))(this);
		}

		::System::Void set_PreLevelID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_SET_PRELEVELID_OFFSET))(this, a1);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_AvatarID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_SET_AVATARID_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_LongTailAvatarIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_GET_LONGTAILAVATARIDS_OFFSET))(this);
		}

		::System::Void set_LongTailAvatarIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_SET_LONGTAILAVATARIDS_OFFSET))(this, a1);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* KIEFBKAIIMM()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + FKIAKJIEDFP_KIEFBKAIIMM_OFFSET))();
		}

		static ::FKIAKJIEDFP* BPLPBPMEODA(::System::UInt32 a1)
		{
			return ((::FKIAKJIEDFP*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FKIAKJIEDFP_BPLPBPMEODA_OFFSET))(a1);
		}

	};
