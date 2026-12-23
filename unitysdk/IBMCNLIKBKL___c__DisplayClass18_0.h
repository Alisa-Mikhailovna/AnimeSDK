#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IBMCNLIKBKL;
namespace RPG::Client { class AssemNPC; }
namespace RPG::Client { class BAPartVariantRes; }
namespace System { class String; }
namespace UnityEngine::Rendering { class BatchAnimationInstance; }

#define IBMCNLIKBKL___C__DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1792F040)
#define IBMCNLIKBKL___C__DISPLAYCLASS18_0___LOADMEMBERS_B__0_OFFSET UNITYSDK_OFFSET(0x1792F5D0)

inline static constexpr unsigned int IBMCNLIKBKL___c__DisplayClass18_0_TypeDefinitionIndex = 88440;

	class IBMCNLIKBKL___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::RPG::Client::AssemNPC* parts; // 0x10
		::IBMCNLIKBKL* __4__this; // 0x18
		::RPG::Client::BAPartVariantRes* handler; // 0x20
		::System::String* memberType; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMCNLIKBKL___C__DISPLAYCLASS18_0_CTOR_OFFSET))(this);
		}

		::System::Void __LoadMembers_b__0(::UnityEngine::Rendering::BatchAnimationInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::BatchAnimationInstance*))((::PBYTE)hIl2Cpp + IBMCNLIKBKL___C__DISPLAYCLASS18_0___LOADMEMBERS_B__0_OFFSET))(this, a1);
		}

	};
