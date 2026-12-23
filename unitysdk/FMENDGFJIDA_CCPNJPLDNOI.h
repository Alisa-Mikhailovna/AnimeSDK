#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CGGDNLBFDLL;
class OEIKFPLBOMH;
namespace System { class String; }
namespace UnityEngine { class Object; }

#define FMENDGFJIDA_CCPNJPLDNOI_ADD_ONLOADED_OFFSET UNITYSDK_OFFSET(0x172B9330)
#define FMENDGFJIDA_CCPNJPLDNOI_CTOR_OFFSET UNITYSDK_OFFSET(0x172B8430)
#define FMENDGFJIDA_CCPNJPLDNOI_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0x172B9320)
#define FMENDGFJIDA_CCPNJPLDNOI_OPFNIIGKGMG_OFFSET UNITYSDK_OFFSET(0x172B9460)
#define FMENDGFJIDA_CCPNJPLDNOI_REMOVE_ONLOADED_OFFSET UNITYSDK_OFFSET(0x172B9410)

inline static constexpr unsigned int FMENDGFJIDA_CCPNJPLDNOI_TypeDefinitionIndex = 51750;

	class FMENDGFJIDA_CCPNJPLDNOI : public ::System::Object
	{
	public:
		::System::String* _AssetName_k__BackingField; // 0x10
		::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x18
		::System::Void _ctor(::System::String* a1, ::OEIKFPLBOMH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::OEIKFPLBOMH*))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CCPNJPLDNOI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* get_AssetName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CCPNJPLDNOI_GET_ASSETNAME_OFFSET))(this);
		}

		::System::Void add_OnLoaded(::CGGDNLBFDLL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CGGDNLBFDLL*))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CCPNJPLDNOI_ADD_ONLOADED_OFFSET))(this, a1);
		}

		::System::Void remove_OnLoaded(::CGGDNLBFDLL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CGGDNLBFDLL*))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CCPNJPLDNOI_REMOVE_ONLOADED_OFFSET))(this, a1);
		}

		::UnityEngine::Object* OPFNIIGKGMG()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CCPNJPLDNOI_OPFNIIGKGMG_OFFSET))(this);
		}

	};
