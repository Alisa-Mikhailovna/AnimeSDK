#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace UnityEngine::Events { class UnityAction; }

#define FKDOJIKMFLG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17249930)
#define FKDOJIKMFLG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x17249970)
#define FKDOJIKMFLG___C___ONBINDHANDLERS_B__6_0_OFFSET UNITYSDK_OFFSET(0x17249980)

inline static constexpr unsigned int FKDOJIKMFLG___c_TypeDefinitionIndex = 75642;

	class FKDOJIKMFLG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A3F0);
		}

		static ::UnityEngine::Events::UnityAction** StaticGet___9__6_0()
		{
			return (::UnityEngine::Events::UnityAction**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A3F8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKDOJIKMFLG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDOJIKMFLG___C_CTOR_OFFSET))(this);
		}

		::System::Void __OnBindHandlers_b__6_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDOJIKMFLG___C___ONBINDHANDLERS_B__6_0_OFFSET))(this);
		}

	};
