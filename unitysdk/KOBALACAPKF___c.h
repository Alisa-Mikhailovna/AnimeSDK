#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KOBALACAPKF;
namespace System { class Object; }

#define KOBALACAPKF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AC3DD0)
#define KOBALACAPKF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20AC3E10)
#define KOBALACAPKF___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20AC3E20)

inline static constexpr unsigned int KOBALACAPKF___c_TypeDefinitionIndex = 28234;

	class KOBALACAPKF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x59B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KOBALACAPKF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBALACAPKF___C_CTOR_OFFSET))(this);
		}

		::KOBALACAPKF* __cctor_b__38_0()
		{
			return ((::KOBALACAPKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBALACAPKF___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
