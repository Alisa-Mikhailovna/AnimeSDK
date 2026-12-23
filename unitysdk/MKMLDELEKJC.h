#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/NewsTickerViewportCheckResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"
namespace UnityEngine { class RectTransform; }

#define MKMLDELEKJC_CGBKEJEHBBK_OFFSET UNITYSDK_OFFSET(0xC9EA400)
#define MKMLDELEKJC_CTOR_OFFSET UNITYSDK_OFFSET(0xC9EA6F0)
#define MKMLDELEKJC_EPFNMBNMOJJ_OFFSET UNITYSDK_OFFSET(0xC9EA5C0)
#define MKMLDELEKJC_OEFNECLNDEC_OFFSET UNITYSDK_OFFSET(0xC9EA410)

inline static constexpr unsigned int MKMLDELEKJC_TypeDefinitionIndex = 72147;

	class MKMLDELEKJC : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Vector3>* LMKBPJHEPIL; // 0x10
		::Il2CppArray<::UnityEngine::Vector3>* EMMOPLHDJLL; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMLDELEKJC_CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 CGBKEJEHBBK()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMLDELEKJC_CGBKEJEHBBK_OFFSET))(this);
		}

		::RPG::Client::NewsTickerViewportCheckResult OEFNECLNDEC(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2)
		{
			return ((::RPG::Client::NewsTickerViewportCheckResult(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MKMLDELEKJC_OEFNECLNDEC_OFFSET))(this, a1, a2);
		}

		::UnityEngine::Vector2 EPFNMBNMOJJ(::UnityEngine::RectTransform* a1, ::System::Single a2)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + MKMLDELEKJC_EPFNMBNMOJJ_OFFSET))(this, a1, a2);
		}

	};
