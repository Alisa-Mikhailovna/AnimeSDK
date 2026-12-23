#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MBCCKEIJAGF;
namespace System { class Object; }

#define MBCCKEIJAGF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C0AB10)
#define MBCCKEIJAGF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C0AB50)
#define MBCCKEIJAGF___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x20C0AB60)

inline static constexpr unsigned int MBCCKEIJAGF___c_TypeDefinitionIndex = 27727;

	class MBCCKEIJAGF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2B580);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBCCKEIJAGF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBCCKEIJAGF___C_CTOR_OFFSET))(this);
		}

		::MBCCKEIJAGF* __cctor_b__43_0()
		{
			return ((::MBCCKEIJAGF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBCCKEIJAGF___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
