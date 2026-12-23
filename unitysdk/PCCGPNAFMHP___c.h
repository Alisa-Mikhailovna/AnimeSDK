#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PCCGPNAFMHP;
namespace System { class Object; }

#define PCCGPNAFMHP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20098AE0)
#define PCCGPNAFMHP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20098B20)
#define PCCGPNAFMHP___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20098B30)

inline static constexpr unsigned int PCCGPNAFMHP___c_TypeDefinitionIndex = 31036;

	class PCCGPNAFMHP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x11D80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCCGPNAFMHP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCGPNAFMHP___C_CTOR_OFFSET))(this);
		}

		::PCCGPNAFMHP* __cctor_b__23_0()
		{
			return ((::PCCGPNAFMHP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCGPNAFMHP___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
