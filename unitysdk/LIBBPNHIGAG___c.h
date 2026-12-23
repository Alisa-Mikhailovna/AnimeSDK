#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LIBBPNHIGAG;
namespace System { class Object; }

#define LIBBPNHIGAG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B6A880)
#define LIBBPNHIGAG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B6A8C0)
#define LIBBPNHIGAG___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20B6A8D0)

inline static constexpr unsigned int LIBBPNHIGAG___c_TypeDefinitionIndex = 29761;

	class LIBBPNHIGAG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1E840);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIBBPNHIGAG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBBPNHIGAG___C_CTOR_OFFSET))(this);
		}

		::LIBBPNHIGAG* __cctor_b__23_0()
		{
			return ((::LIBBPNHIGAG*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBBPNHIGAG___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
