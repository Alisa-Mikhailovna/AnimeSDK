#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BDLPMPLGLPF;
namespace System { class Object; }

#define BDLPMPLGLPF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BE2410)
#define BDLPMPLGLPF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20BE2450)
#define BDLPMPLGLPF___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20BE2460)

inline static constexpr unsigned int BDLPMPLGLPF___c_TypeDefinitionIndex = 28887;

	class BDLPMPLGLPF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3BF40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDLPMPLGLPF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLPMPLGLPF___C_CTOR_OFFSET))(this);
		}

		::BDLPMPLGLPF* __cctor_b__23_0()
		{
			return ((::BDLPMPLGLPF*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLPMPLGLPF___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
