#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PDJFHJFADOI;
namespace System { class Object; }

#define PDJFHJFADOI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200A3B10)
#define PDJFHJFADOI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x200A3B50)
#define PDJFHJFADOI___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x200A3B60)

inline static constexpr unsigned int PDJFHJFADOI___c_TypeDefinitionIndex = 32045;

	class PDJFHJFADOI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x136C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDJFHJFADOI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJFHJFADOI___C_CTOR_OFFSET))(this);
		}

		::PDJFHJFADOI* __cctor_b__33_0()
		{
			return ((::PDJFHJFADOI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJFHJFADOI___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
