#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MBDOBECHOJA;
namespace System { class Object; }

#define MBDOBECHOJA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C0DC90)
#define MBDOBECHOJA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C0DCD0)
#define MBDOBECHOJA___C___CCTOR_B__93_0_OFFSET UNITYSDK_OFFSET(0x20C0DCE0)

inline static constexpr unsigned int MBDOBECHOJA___c_TypeDefinitionIndex = 30063;

	class MBDOBECHOJA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2B800);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBDOBECHOJA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDOBECHOJA___C_CTOR_OFFSET))(this);
		}

		::MBDOBECHOJA* __cctor_b__93_0()
		{
			return ((::MBDOBECHOJA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDOBECHOJA___C___CCTOR_B__93_0_OFFSET))(this);
		}

	};
