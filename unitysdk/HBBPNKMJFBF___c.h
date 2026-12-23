#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HBBPNKMJFBF;
namespace System { class Object; }

#define HBBPNKMJFBF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206F4720)
#define HBBPNKMJFBF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206F4760)
#define HBBPNKMJFBF___C___CCTOR_B__68_0_OFFSET UNITYSDK_OFFSET(0x206F4770)

inline static constexpr unsigned int HBBPNKMJFBF___c_TypeDefinitionIndex = 29240;

	class HBBPNKMJFBF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xC5A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBBPNKMJFBF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBPNKMJFBF___C_CTOR_OFFSET))(this);
		}

		::HBBPNKMJFBF* __cctor_b__68_0()
		{
			return ((::HBBPNKMJFBF*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBPNKMJFBF___C___CCTOR_B__68_0_OFFSET))(this);
		}

	};
