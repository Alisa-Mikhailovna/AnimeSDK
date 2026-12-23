#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class DEIPGFGBEMG;
class PNDPEGGBAIM;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Transform; }

#define NDEJMAPDGNI_CTOR_OFFSET UNITYSDK_OFFSET(0xCB99100)
#define NDEJMAPDGNI_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xCB99210)
#define NDEJMAPDGNI_GET_FROM_OFFSET UNITYSDK_OFFSET(0xCB991F0)
#define NDEJMAPDGNI_GET_TO_OFFSET UNITYSDK_OFFSET(0xCB99200)
#define NDEJMAPDGNI_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xCB99220)

inline static constexpr unsigned int NDEJMAPDGNI_TypeDefinitionIndex = 51651;

	class NDEJMAPDGNI : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* _From_k__BackingField; // 0x10
		::System::Func_2<::BDLLMBMMMJG, ::System::Single>* _Duration_k__BackingField; // 0x18
		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* _To_k__BackingField; // 0x20
		::System::Void _ctor(::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* a1, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* a2, ::System::Func_2<::BDLLMBMMMJG, ::System::Single>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>*, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>*, ::System::Func_2<::BDLLMBMMMJG, ::System::Single>*))((::PBYTE)hIl2Cpp + NDEJMAPDGNI_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* get_From()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEJMAPDGNI_GET_FROM_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* get_To()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEJMAPDGNI_GET_TO_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::System::Single>* get_Duration()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEJMAPDGNI_GET_DURATION_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::BDLLMBMMMJG a1, ::PNDPEGGBAIM* a2)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::BDLLMBMMMJG, ::PNDPEGGBAIM*))((::PBYTE)hIl2Cpp + NDEJMAPDGNI_MAMEOAJHLIH_OFFSET))(this, a1, a2);
		}

	};
