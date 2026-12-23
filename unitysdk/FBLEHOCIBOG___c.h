#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FBLEHOCIBOG;
namespace System { class Object; }

#define FBLEHOCIBOG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204EE9A0)
#define FBLEHOCIBOG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x204EE9D0)
#define FBLEHOCIBOG___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x204EE9E0)

inline static constexpr unsigned int FBLEHOCIBOG___c_TypeDefinitionIndex = 32135;

	class FBLEHOCIBOG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x46B70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBLEHOCIBOG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLEHOCIBOG___C_CTOR_OFFSET))(this);
		}

		::FBLEHOCIBOG* __cctor_b__28_0()
		{
			return ((::FBLEHOCIBOG*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLEHOCIBOG___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
