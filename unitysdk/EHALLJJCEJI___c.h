#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EHALLJJCEJI_ABGIBKPIGAL.h"
#include "unitysdk/FKEJHCJGFJL.h"
namespace System { class Object; }

#define EHALLJJCEJI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16E8B9B0)
#define EHALLJJCEJI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x16E8B9F0)
#define EHALLJJCEJI___C___CCTOR_B__19_0_OFFSET UNITYSDK_OFFSET(0x16E8BA00)

inline static constexpr unsigned int EHALLJJCEJI___c_TypeDefinitionIndex = 52136;

	class EHALLJJCEJI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x785E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHALLJJCEJI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHALLJJCEJI___C_CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__19_0(::FKEJHCJGFJL a1, ::EHALLJJCEJI_ABGIBKPIGAL a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::EHALLJJCEJI_ABGIBKPIGAL))((::PBYTE)hIl2Cpp + EHALLJJCEJI___C___CCTOR_B__19_0_OFFSET))(this, a1, a2);
		}

	};
