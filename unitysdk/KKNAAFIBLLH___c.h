#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KKNAAFIBLLH;
namespace System { class Object; }

#define KKNAAFIBLLH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A709D0)
#define KKNAAFIBLLH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A70A10)
#define KKNAAFIBLLH___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20A70A20)

inline static constexpr unsigned int KKNAAFIBLLH___c_TypeDefinitionIndex = 29185;

	class KKNAAFIBLLH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6B270);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKNAAFIBLLH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNAAFIBLLH___C_CTOR_OFFSET))(this);
		}

		::KKNAAFIBLLH* __cctor_b__18_0()
		{
			return ((::KKNAAFIBLLH*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNAAFIBLLH___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
