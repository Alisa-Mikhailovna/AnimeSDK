#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Transform; }

#define BGCDHJLJHFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC20C1D0)
#define BGCDHJLJHFA_GET_DURATIONSELECTOR_OFFSET UNITYSDK_OFFSET(0xC20C2E0)
#define BGCDHJLJHFA_GET_FROMSELECTOR_OFFSET UNITYSDK_OFFSET(0xC20C2C0)
#define BGCDHJLJHFA_GET_TOSELECTOR_OFFSET UNITYSDK_OFFSET(0xC20C2D0)
#define BGCDHJLJHFA_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xC20C2F0)

inline static constexpr unsigned int BGCDHJLJHFA_TypeDefinitionIndex = 51654;

	class BGCDHJLJHFA : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* _FromSelector_k__BackingField; // 0x10
		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* _ToSelector_k__BackingField; // 0x18
		::System::Func_2<::BDLLMBMMMJG, ::System::Single>* _DurationSelector_k__BackingField; // 0x20
		::System::Void _ctor(::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* a1, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* a2, ::System::Func_2<::BDLLMBMMMJG, ::System::Single>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>*, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>*, ::System::Func_2<::BDLLMBMMMJG, ::System::Single>*))((::PBYTE)hIl2Cpp + BGCDHJLJHFA_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* get_FromSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCDHJLJHFA_GET_FROMSELECTOR_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* get_ToSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCDHJLJHFA_GET_TOSELECTOR_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::System::Single>* get_DurationSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCDHJLJHFA_GET_DURATIONSELECTOR_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + BGCDHJLJHFA_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
