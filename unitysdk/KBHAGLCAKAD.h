#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKEJHCJGFJL.h"
namespace RPG::UINavigation { class UINavigationArea; }
namespace UnityEngine { class Object; }

#define KBHAGLCAKAD_CTOR_OFFSET UNITYSDK_OFFSET(0xC26C740)
#define KBHAGLCAKAD_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC26C750)

inline static constexpr unsigned int KBHAGLCAKAD_TypeDefinitionIndex = 51812;

	class KBHAGLCAKAD : public ::System::Object
	{
	public:
		::RPG::UINavigation::UINavigationArea* NIKFDIBDGGJ; // 0x10
		::System::Void _ctor(::RPG::UINavigation::UINavigationArea* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationArea*))((::PBYTE)hIl2Cpp + KBHAGLCAKAD_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + KBHAGLCAKAD_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
