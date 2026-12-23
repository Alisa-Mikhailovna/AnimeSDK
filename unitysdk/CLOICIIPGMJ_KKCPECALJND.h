#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CGGDNLBFDLL;
namespace RPG::Client { class IAssetOperation; }
namespace System { class String; }
namespace UnityEngine { class Object; }

#define CLOICIIPGMJ_KKCPECALJND_ADD_ONLOADED_OFFSET UNITYSDK_OFFSET(0xED69CC0)
#define CLOICIIPGMJ_KKCPECALJND_ADD__ONLOADED_OFFSET UNITYSDK_OFFSET(0xED69EF0)
#define CLOICIIPGMJ_KKCPECALJND_CTOR_OFFSET UNITYSDK_OFFSET(0xED693B0)
#define CLOICIIPGMJ_KKCPECALJND_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0xED69B80)
#define CLOICIIPGMJ_KKCPECALJND_GET_CACHEDASSETLOADEROPERATION_OFFSET UNITYSDK_OFFSET(0xED69CB0)
#define CLOICIIPGMJ_KKCPECALJND_HMOEAILBCEO_OFFSET UNITYSDK_OFFSET(0xED69670)
#define CLOICIIPGMJ_KKCPECALJND_IKHJMENJMHJ_OFFSET UNITYSDK_OFFSET(0xED69950)
#define CLOICIIPGMJ_KKCPECALJND_OPFNIIGKGMG_OFFSET UNITYSDK_OFFSET(0xED69820)
#define CLOICIIPGMJ_KKCPECALJND_REMOVE_ONLOADED_OFFSET UNITYSDK_OFFSET(0xED69F70)
#define CLOICIIPGMJ_KKCPECALJND_REMOVE__ONLOADED_OFFSET UNITYSDK_OFFSET(0xED6A020)

inline static constexpr unsigned int CLOICIIPGMJ_KKCPECALJND_TypeDefinitionIndex = 51747;

	class CLOICIIPGMJ_KKCPECALJND : public ::System::Object
	{
	public:
		::RPG::Client::IAssetOperation* _CachedAssetLoaderOperation_k__BackingField; // 0x10
		::CGGDNLBFDLL* _OnLoaded; // 0x18
		::System::Void _ctor(::RPG::Client::IAssetOperation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::IAssetOperation*))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_KKCPECALJND_CTOR_OFFSET))(this, a1);
		}

		::System::Void HMOEAILBCEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_KKCPECALJND_HMOEAILBCEO_OFFSET))(this);
		}

		::UnityEngine::Object* OPFNIIGKGMG()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_KKCPECALJND_OPFNIIGKGMG_OFFSET))(this);
		}

		::System::Boolean IKHJMENJMHJ(::RPG::Client::IAssetOperation* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::IAssetOperation*))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_KKCPECALJND_IKHJMENJMHJ_OFFSET))(this, a1);
		}

		::System::String* get_AssetName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_KKCPECALJND_GET_ASSETNAME_OFFSET))(this);
		}

		::RPG::Client::IAssetOperation* get_CachedAssetLoaderOperation()
		{
			return ((::RPG::Client::IAssetOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_KKCPECALJND_GET_CACHEDASSETLOADEROPERATION_OFFSET))(this);
		}

		::System::Void add_OnLoaded(::CGGDNLBFDLL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CGGDNLBFDLL*))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_KKCPECALJND_ADD_ONLOADED_OFFSET))(this, a1);
		}

		::System::Void remove_OnLoaded(::CGGDNLBFDLL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CGGDNLBFDLL*))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_KKCPECALJND_REMOVE_ONLOADED_OFFSET))(this, a1);
		}

		::System::Void add__OnLoaded(::CGGDNLBFDLL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CGGDNLBFDLL*))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_KKCPECALJND_ADD__ONLOADED_OFFSET))(this, a1);
		}

		::System::Void remove__OnLoaded(::CGGDNLBFDLL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CGGDNLBFDLL*))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_KKCPECALJND_REMOVE__ONLOADED_OFFSET))(this, a1);
		}

	};
