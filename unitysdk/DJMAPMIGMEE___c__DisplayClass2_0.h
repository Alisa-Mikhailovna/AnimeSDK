#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DJMAPMIGMEE;
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define DJMAPMIGMEE___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1102DAD0)
#define DJMAPMIGMEE___C__DISPLAYCLASS2_0__CREATESTEP_B__0_OFFSET UNITYSDK_OFFSET(0x1102DAE0)

inline static constexpr unsigned int DJMAPMIGMEE___c__DisplayClass2_0_TypeDefinitionIndex = 51665;

	class DJMAPMIGMEE___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::DJMAPMIGMEE* __4__this; // 0x10
		::System::String* clip; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMAPMIGMEE___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _CreateStep_b__0(::UnityEngine::Animation* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + DJMAPMIGMEE___C__DISPLAYCLASS2_0__CREATESTEP_B__0_OFFSET))(this, a1);
		}

	};
