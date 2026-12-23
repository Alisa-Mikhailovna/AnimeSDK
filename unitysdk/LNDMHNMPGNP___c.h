#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LNDMHNMPGNP;
namespace System { class Object; }

#define LNDMHNMPGNP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BB7590)
#define LNDMHNMPGNP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20BB75C0)
#define LNDMHNMPGNP___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20BB75D0)

inline static constexpr unsigned int LNDMHNMPGNP___c_TypeDefinitionIndex = 32414;

	class LNDMHNMPGNP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x26C70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNDMHNMPGNP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDMHNMPGNP___C_CTOR_OFFSET))(this);
		}

		::LNDMHNMPGNP* __cctor_b__23_0()
		{
			return ((::LNDMHNMPGNP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDMHNMPGNP___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
