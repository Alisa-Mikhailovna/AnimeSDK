#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NIKCDPGKKLF;
namespace System { class Object; }

#define NIKCDPGKKLF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEDF750)
#define NIKCDPGKKLF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEDF790)
#define NIKCDPGKKLF___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x1FEDF7A0)

inline static constexpr unsigned int NIKCDPGKKLF___c_TypeDefinitionIndex = 28969;

	class NIKCDPGKKLF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x51240);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIKCDPGKKLF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKCDPGKKLF___C_CTOR_OFFSET))(this);
		}

		::NIKCDPGKKLF* __cctor_b__23_0()
		{
			return ((::NIKCDPGKKLF*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKCDPGKKLF___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
