#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LCCJKNEADPL;
namespace System { class Object; }

#define LCCJKNEADPL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B03EC0)
#define LCCJKNEADPL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B03EF0)
#define LCCJKNEADPL___C___CCTOR_B__238_0_OFFSET UNITYSDK_OFFSET(0x20B03F00)

inline static constexpr unsigned int LCCJKNEADPL___c_TypeDefinitionIndex = 26809;

	class LCCJKNEADPL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xECA0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCCJKNEADPL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCJKNEADPL___C_CTOR_OFFSET))(this);
		}

		::LCCJKNEADPL* __cctor_b__238_0()
		{
			return ((::LCCJKNEADPL*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCJKNEADPL___C___CCTOR_B__238_0_OFFSET))(this);
		}

	};
