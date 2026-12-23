#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CHLIAIJFBJF;
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define CHLIAIJFBJF___C__DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2B1C20)
#define CHLIAIJFBJF___C__DISPLAYCLASS32_0__ASYNCLOAD_B__0_OFFSET UNITYSDK_OFFSET(0xE2B6250)

inline static constexpr unsigned int CHLIAIJFBJF___c__DisplayClass32_0_TypeDefinitionIndex = 77254;

	class CHLIAIJFBJF___c__DisplayClass32_0 : public ::System::Object
	{
	public:
		::CHLIAIJFBJF* __4__this; // 0x10
		::UnityEngine::Transform* parent; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLIAIJFBJF___C__DISPLAYCLASS32_0_CTOR_OFFSET))(this);
		}

		::System::Void _AsyncLoad_b__0(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + CHLIAIJFBJF___C__DISPLAYCLASS32_0__ASYNCLOAD_B__0_OFFSET))(this, a1);
		}

	};
