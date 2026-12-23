#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/KJPCJOLABDP_GMHDKPPMNME.h"
namespace System { class Object; }

#define KJPCJOLABDP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3F19C0)
#define KJPCJOLABDP___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F1A00)
#define KJPCJOLABDP___C___CCTOR_B__20_0_OFFSET UNITYSDK_OFFSET(0xC3F1A10)

inline static constexpr unsigned int KJPCJOLABDP___c_TypeDefinitionIndex = 52130;

	class KJPCJOLABDP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A860);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJPCJOLABDP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP___C_CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__20_0(::FKEJHCJGFJL a1, ::KJPCJOLABDP_GMHDKPPMNME a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::KJPCJOLABDP_GMHDKPPMNME))((::PBYTE)hIl2Cpp + KJPCJOLABDP___C___CCTOR_B__20_0_OFFSET))(this, a1, a2);
		}

	};
