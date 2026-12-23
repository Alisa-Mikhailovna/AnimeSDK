#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LFBKAINPANG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC645840)
#define LFBKAINPANG___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC645880)
#define LFBKAINPANG___C___CTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0xC645890)

inline static constexpr unsigned int LFBKAINPANG___c_TypeDefinitionIndex = 87837;

	class LFBKAINPANG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x61AB0);
		}

		static ::System::Func_2<::System::UInt32, ::System::Boolean>** StaticGet___9__27_0()
		{
			return (::System::Func_2<::System::UInt32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x61AB8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFBKAINPANG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__27_0(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LFBKAINPANG___C___CTOR_B__27_0_OFFSET))(this, a1);
		}

	};
