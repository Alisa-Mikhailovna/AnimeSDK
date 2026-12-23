#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LBFJJFDFABF;
namespace System { class Object; }

#define LBFJJFDFABF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AF6D30)
#define LBFJJFDFABF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20AF6D70)
#define LBFJJFDFABF___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20AF6D80)

inline static constexpr unsigned int LBFJJFDFABF___c_TypeDefinitionIndex = 31879;

	class LBFJJFDFABF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xD300);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBFJJFDFABF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFJJFDFABF___C_CTOR_OFFSET))(this);
		}

		::LBFJJFDFABF* __cctor_b__33_0()
		{
			return ((::LBFJJFDFABF*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFJJFDFABF___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
