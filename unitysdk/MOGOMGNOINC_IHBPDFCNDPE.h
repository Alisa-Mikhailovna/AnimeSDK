#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class RectTransform; }

#define MOGOMGNOINC_IHBPDFCNDPE_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA87880)
#define MOGOMGNOINC_IHBPDFCNDPE_CTOR_OFFSET UNITYSDK_OFFSET(0xCA874F0)
#define MOGOMGNOINC_IHBPDFCNDPE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCA87500)

inline static constexpr unsigned int MOGOMGNOINC_IHBPDFCNDPE_TypeDefinitionIndex = 52072;

	class MOGOMGNOINC_IHBPDFCNDPE : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::UnityEngine::Vector3>*>* LMDHPABCOAB; // 0x10
		::System::Func_3<::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3>* IHFNBHEIIAI; // 0x18
		static ::System::Action_2<::System::Object*, ::UnityEngine::Vector3>** StaticGet_NAJOPNMPHPF()
		{
			return (::System::Action_2<::System::Object*, ::UnityEngine::Vector3>**)UnitySDK::FromName("", "IHBPDFCNDPE")->GetStaticField(0x11EC0);
		}

		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::UnityEngine::Vector3>*>* a1, ::System::Func_3<::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::UnityEngine::Vector3>*>*, ::System::Func_3<::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOGOMGNOINC_IHBPDFCNDPE_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOGOMGNOINC_IHBPDFCNDPE_CCTOR_OFFSET))();
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MOGOMGNOINC_IHBPDFCNDPE_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
