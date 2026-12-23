#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BDPHJAEBKAD;
namespace System { class Object; }

#define BDPHJAEBKAD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BE8630)
#define BDPHJAEBKAD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20BE8670)
#define BDPHJAEBKAD___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20BE8680)

inline static constexpr unsigned int BDPHJAEBKAD___c_TypeDefinitionIndex = 34609;

	class BDPHJAEBKAD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3CB50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDPHJAEBKAD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPHJAEBKAD___C_CTOR_OFFSET))(this);
		}

		::BDPHJAEBKAD* __cctor_b__28_0()
		{
			return ((::BDPHJAEBKAD*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPHJAEBKAD___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
