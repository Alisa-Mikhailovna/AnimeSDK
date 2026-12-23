#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DEIPGFGBEMG;
class PNDPEGGBAIM;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NIGPMAJAGDH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC79950)
#define NIGPMAJAGDH_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xCC79A80)
#define NIGPMAJAGDH_GET_END_OFFSET UNITYSDK_OFFSET(0xCC79A70)
#define NIGPMAJAGDH_GET_MID_OFFSET UNITYSDK_OFFSET(0xCC79A60)
#define NIGPMAJAGDH_GET_START_OFFSET UNITYSDK_OFFSET(0xCC79A50)
#define NIGPMAJAGDH_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xCC79A90)

inline static constexpr unsigned int NIGPMAJAGDH_TypeDefinitionIndex = 51652;

	class NIGPMAJAGDH : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::System::String*>* _Clip_k__BackingField; // 0x10
		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>* _End_k__BackingField; // 0x18
		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>* _Start_k__BackingField; // 0x20
		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>* _Mid_k__BackingField; // 0x28
		::System::Void _ctor(::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>* a1, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>* a2, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>* a3, ::System::Func_2<::BDLLMBMMMJG, ::System::String*>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>*, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>*, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>*, ::System::Func_2<::BDLLMBMMMJG, ::System::String*>*))((::PBYTE)hIl2Cpp + NIGPMAJAGDH_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>* get_Start()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGPMAJAGDH_GET_START_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>* get_Mid()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGPMAJAGDH_GET_MID_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>* get_End()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGPMAJAGDH_GET_END_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::System::String*>* get_Clip()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGPMAJAGDH_GET_CLIP_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::BDLLMBMMMJG a1, ::PNDPEGGBAIM* a2)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::BDLLMBMMMJG, ::PNDPEGGBAIM*))((::PBYTE)hIl2Cpp + NIGPMAJAGDH_MAMEOAJHLIH_OFFSET))(this, a1, a2);
		}

	};
