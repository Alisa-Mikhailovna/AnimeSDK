#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JFKGEOBIHHD;
namespace System { class Object; }

#define JFKGEOBIHHD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x209191B0)
#define JFKGEOBIHHD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x209191F0)
#define JFKGEOBIHHD___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x20919200)

inline static constexpr unsigned int JFKGEOBIHHD___c_TypeDefinitionIndex = 28603;

	class JFKGEOBIHHD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x482D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JFKGEOBIHHD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFKGEOBIHHD___C_CTOR_OFFSET))(this);
		}

		::JFKGEOBIHHD* __cctor_b__48_0()
		{
			return ((::JFKGEOBIHHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFKGEOBIHHD___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
