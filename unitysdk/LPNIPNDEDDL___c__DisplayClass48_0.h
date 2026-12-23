#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HIOEAKHGILF;
class LPNIPNDEDDL;
namespace Entitas { class IEntity; }
namespace UnityEngine { class GameObject; }

#define LPNIPNDEDDL___C__DISPLAYCLASS48_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC846060)
#define LPNIPNDEDDL___C__DISPLAYCLASS48_0__INITBORDERPLATEFFECT_B__0_OFFSET UNITYSDK_OFFSET(0xC849770)

inline static constexpr unsigned int LPNIPNDEDDL___c__DisplayClass48_0_TypeDefinitionIndex = 80472;

	class LPNIPNDEDDL___c__DisplayClass48_0 : public ::System::Object
	{
	public:
		::LPNIPNDEDDL* __4__this; // 0x10
		::HIOEAKHGILF* enterEntityCaptured; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNIPNDEDDL___C__DISPLAYCLASS48_0_CTOR_OFFSET))(this);
		}

		::System::Void _InitBorderPlatEffect_b__0(::Entitas::IEntity* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IEntity*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LPNIPNDEDDL___C__DISPLAYCLASS48_0__INITBORDERPLATEFFECT_B__0_OFFSET))(this, a1, a2);
		}

	};
