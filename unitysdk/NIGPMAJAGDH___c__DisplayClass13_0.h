#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define NIGPMAJAGDH___C__DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCC79EA0)
#define NIGPMAJAGDH___C__DISPLAYCLASS13_0__CREATESTEP_B__0_OFFSET UNITYSDK_OFFSET(0xCC79EB0)

inline static constexpr unsigned int NIGPMAJAGDH___c__DisplayClass13_0_TypeDefinitionIndex = 51653;

	class NIGPMAJAGDH___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::System::String* clip; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGPMAJAGDH___C__DISPLAYCLASS13_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _CreateStep_b__0(::UnityEngine::Animation* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + NIGPMAJAGDH___C__DISPLAYCLASS13_0__CREATESTEP_B__0_OFFSET))(this, a1);
		}

	};
