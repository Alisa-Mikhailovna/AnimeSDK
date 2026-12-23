#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MPFBABKLLJK;
namespace System { class Object; }

#define MPFBABKLLJK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CD9460)
#define MPFBABKLLJK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CD9490)
#define MPFBABKLLJK___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20CD94A0)

inline static constexpr unsigned int MPFBABKLLJK___c_TypeDefinitionIndex = 32628;

	class MPFBABKLLJK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x42370);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPFBABKLLJK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFBABKLLJK___C_CTOR_OFFSET))(this);
		}

		::MPFBABKLLJK* __cctor_b__28_0()
		{
			return ((::MPFBABKLLJK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFBABKLLJK___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
