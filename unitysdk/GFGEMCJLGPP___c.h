#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GFGEMCJLGPP;
namespace System { class Object; }

#define GFGEMCJLGPP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206289E0)
#define GFGEMCJLGPP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20628A20)
#define GFGEMCJLGPP___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20628A30)

inline static constexpr unsigned int GFGEMCJLGPP___c_TypeDefinitionIndex = 32513;

	class GFGEMCJLGPP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x69140);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFGEMCJLGPP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGEMCJLGPP___C_CTOR_OFFSET))(this);
		}

		::GFGEMCJLGPP* __cctor_b__33_0()
		{
			return ((::GFGEMCJLGPP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGEMCJLGPP___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
