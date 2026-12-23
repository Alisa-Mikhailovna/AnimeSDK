#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define PNCHGKKMCDI_CTOR_OFFSET UNITYSDK_OFFSET(0x20E3B060)
#define PNCHGKKMCDI_GET_CONTROLSELECTOR_OFFSET UNITYSDK_OFFSET(0x20E3B0E0)
#define PNCHGKKMCDI_GET_FENCE_OFFSET UNITYSDK_OFFSET(0x20E3B0F0)
#define PNCHGKKMCDI_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E3B100)

inline static constexpr unsigned int PNCHGKKMCDI_TypeDefinitionIndex = 45960;

	class PNCHGKKMCDI : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Object*>* _ControlSelector_k__BackingField; // 0x10
		::System::Boolean _Fence_k__BackingField; // 0x18
		::System::Void _ctor(::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Object*>* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PNCHGKKMCDI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Object*>* get_ControlSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNCHGKKMCDI_GET_CONTROLSELECTOR_OFFSET))(this);
		}

		::System::Boolean get_Fence()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNCHGKKMCDI_GET_FENCE_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + PNCHGKKMCDI_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
