#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define KJAHOGDJHIJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3CC930)
#define KJAHOGDJHIJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC3CC970)
#define KJAHOGDJHIJ___C__CREATE_B__9_0_OFFSET UNITYSDK_OFFSET(0xC3CC980)

inline static constexpr unsigned int KJAHOGDJHIJ___c_TypeDefinitionIndex = 86524;

	class KJAHOGDJHIJ___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::UInt32, ::System::Boolean, ::System::Boolean>** StaticGet___9__9_0()
		{
			return (::System::Func_3<::System::UInt32, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x37E80);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x37E88);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJAHOGDJHIJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAHOGDJHIJ___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _Create_b__9_0(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + KJAHOGDJHIJ___C__CREATE_B__9_0_OFFSET))(this, a1, a2);
		}

	};
