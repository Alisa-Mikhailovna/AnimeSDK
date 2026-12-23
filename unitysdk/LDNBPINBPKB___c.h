#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LDNBPINBPKB;
namespace System { class Object; }

#define LDNBPINBPKB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B1BD10)
#define LDNBPINBPKB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B1BD50)
#define LDNBPINBPKB___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20B1BD60)

inline static constexpr unsigned int LDNBPINBPKB___c_TypeDefinitionIndex = 29913;

	class LDNBPINBPKB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x12370);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDNBPINBPKB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNBPINBPKB___C_CTOR_OFFSET))(this);
		}

		::LDNBPINBPKB* __cctor_b__28_0()
		{
			return ((::LDNBPINBPKB*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNBPINBPKB___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
