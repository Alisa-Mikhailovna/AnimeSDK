#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LAPHOALBKBH;
namespace System { class Object; }

#define LAPHOALBKBH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AF0470)
#define LAPHOALBKBH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20AF04B0)
#define LAPHOALBKBH___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20AF04C0)

inline static constexpr unsigned int LAPHOALBKBH___c_TypeDefinitionIndex = 29221;

	class LAPHOALBKBH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xC950);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LAPHOALBKBH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPHOALBKBH___C_CTOR_OFFSET))(this);
		}

		::LAPHOALBKBH* __cctor_b__23_0()
		{
			return ((::LAPHOALBKBH*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPHOALBKBH___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
