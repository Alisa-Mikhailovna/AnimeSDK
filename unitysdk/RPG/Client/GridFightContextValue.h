#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class FADHEIGJENF;
class FIIJNPBFJBG;
class FPGNLIEPKCA;
namespace RPG::Client { class GridFightEquipItemConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xE42AD00)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE42A860)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GETTRAITTEMPLATEID_OFFSET UNITYSDK_OFFSET(0xE42AC70)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE42AAD0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_MOONGAMESUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE42AC50)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_VALUEMAP_OFFSET UNITYSDK_OFFSET(0xE42A9C0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xE42ABB0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SET_MOONGAMESUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE42AC60)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNCELATIONTEMPLATEID_OFFSET UNITYSDK_OFFSET(0xE429EC0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNCMOONGAMESUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE42A380)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_1_OFFSET UNITYSDK_OFFSET(0xE42A080)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_2_OFFSET UNITYSDK_OFFSET(0xE42A1F0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_OFFSET UNITYSDK_OFFSET(0xE429D10)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0xE42AA00)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_UPDATE_OFFSET UNITYSDK_OFFSET(0xE42A3D0)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightContextValue_TypeDefinitionIndex = 68625;

	class GridFightContextValue : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::GridFightEquipItemConfig*>* BasicEquipConfigs; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _TraitIDToTemplateID; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::FixPoint>* _ValueMap; // 0x20
		::System::UInt32 _MoonGameSubTraitId_k__BackingField; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_CTOR_OFFSET))(this);
		}

		::System::Void Sync(::FIIJNPBFJBG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FIIJNPBFJBG*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_OFFSET))(this, a1);
		}

		::System::Void Sync_1(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_1_OFFSET))(this, a1);
		}

		::System::Void Sync_2(::FPGNLIEPKCA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FPGNLIEPKCA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_2_OFFSET))(this, a1);
		}

		::System::Void SyncElationTemplateID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNCELATIONTEMPLATEID_OFFSET))(this, a1);
		}

		::System::Void SyncMoonGameSubTraitId(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNCMOONGAMESUBTRAITID_OFFSET))(this, a1);
		}

		::System::Void Update(::FADHEIGJENF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FADHEIGJENF*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_UPDATE_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_DISPOSE_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::RPG::GameCore::FixPoint>* get_ValueMap()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_VALUEMAP_OFFSET))(this);
		}

		::System::Boolean TryGetValue(::System::String* a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_TRYGETVALUE_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint get_Item(::System::String* a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_ITEM_OFFSET))(this, a1);
		}

		::System::Void set_Item(::System::String* a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SET_ITEM_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_MoonGameSubTraitId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_MOONGAMESUBTRAITID_OFFSET))(this);
		}

		::System::Void set_MoonGameSubTraitId(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SET_MOONGAMESUBTRAITID_OFFSET))(this, a1);
		}

		::System::UInt32 GetTraitTemplateID(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GETTRAITTEMPLATEID_OFFSET))(this, a1);
		}

	};
}
