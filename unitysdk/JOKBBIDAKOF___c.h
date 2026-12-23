#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HMABMBCFEJH;
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define JOKBBIDAKOF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1C3630)
#define JOKBBIDAKOF___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C3670)
#define JOKBBIDAKOF___C___CTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0xC1C3680)

inline static constexpr unsigned int JOKBBIDAKOF___c_TypeDefinitionIndex = 62612;

	class JOKBBIDAKOF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x12F40);
		}

		static ::System::Comparison_1<::HMABMBCFEJH*>** StaticGet___9__0_0()
		{
			return (::System::Comparison_1<::HMABMBCFEJH*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x12F48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOKBBIDAKOF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKBBIDAKOF___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __ctor_b__0_0(::HMABMBCFEJH* a1, ::HMABMBCFEJH* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::HMABMBCFEJH*, ::HMABMBCFEJH*))((::PBYTE)hIl2Cpp + JOKBBIDAKOF___C___CTOR_B__0_0_OFFSET))(this, a1, a2);
		}

	};
