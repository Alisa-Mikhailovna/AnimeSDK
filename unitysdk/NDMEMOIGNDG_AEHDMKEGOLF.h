#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NDMEMOIGNDG_JFPGJFMBMFG;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define NDMEMOIGNDG_AEHDMKEGOLF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBCC810)
#define NDMEMOIGNDG_AEHDMKEGOLF_GET_CALLBACKS_OFFSET UNITYSDK_OFFSET(0xCBCCB90)
#define NDMEMOIGNDG_AEHDMKEGOLF_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xCBCCB80)
#define NDMEMOIGNDG_AEHDMKEGOLF_ONCANCELSPAWN_OFFSET UNITYSDK_OFFSET(0xCBCCF80)
#define NDMEMOIGNDG_AEHDMKEGOLF_ONSPAWNASYNC_OFFSET UNITYSDK_OFFSET(0xCBCCBA0)
#define NDMEMOIGNDG_AEHDMKEGOLF_USELIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0xCBCD020)

inline static constexpr unsigned int NDMEMOIGNDG_AEHDMKEGOLF_TypeDefinitionIndex = 72428;

	class NDMEMOIGNDG_AEHDMKEGOLF : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _Callbacks_k__BackingField; // 0x10
		::System::String* _PrefabPath_k__BackingField; // 0x18
		::System::Void _ctor(::System::String* a1, ::NDMEMOIGNDG_JFPGJFMBMFG* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::NDMEMOIGNDG_JFPGJFMBMFG*))((::PBYTE)hIl2Cpp + NDMEMOIGNDG_AEHDMKEGOLF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMEMOIGNDG_AEHDMKEGOLF_GET_PREFABPATH_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_Callbacks()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMEMOIGNDG_AEHDMKEGOLF_GET_CALLBACKS_OFFSET))(this);
		}

		::System::Void OnSpawnAsync(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NDMEMOIGNDG_AEHDMKEGOLF_ONSPAWNASYNC_OFFSET))(this, a1);
		}

		::System::Void OnCancelSpawn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMEMOIGNDG_AEHDMKEGOLF_ONCANCELSPAWN_OFFSET))(this);
		}

		::System::Boolean UseLightWeightDeactive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMEMOIGNDG_AEHDMKEGOLF_USELIGHTWEIGHTDEACTIVE_OFFSET))(this);
		}

	};
