#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class UIFollowWorldPosition; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine { class RectTransform; }

#define MOGOMGNOINC_ECNBMICBAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xCA873D0)
#define MOGOMGNOINC_ECNBMICBAIL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA87440)

inline static constexpr unsigned int MOGOMGNOINC_ECNBMICBAIL_TypeDefinitionIndex = 52074;

	class MOGOMGNOINC_ECNBMICBAIL : public ::System::Object
	{
	public:
		::RPG::Client::UIFollowWorldPosition* KKCNMLOOPHE; // 0x10
		::System::Boolean EKMALKEDLHG; // 0x18
		::System::Void _ctor(::RPG::Client::UIFollowWorldPosition* a1, ::System::Func_3<::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIFollowWorldPosition*, ::System::Func_3<::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOGOMGNOINC_ECNBMICBAIL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGOMGNOINC_ECNBMICBAIL_DISPOSE_OFFSET))(this);
		}

	};
