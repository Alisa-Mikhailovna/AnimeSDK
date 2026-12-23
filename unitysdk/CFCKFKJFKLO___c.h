#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CFCKFKJFKLO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD75F10)
#define CFCKFKJFKLO___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDD75F50)
#define CFCKFKJFKLO___C___CTOR_B__17_7_OFFSET UNITYSDK_OFFSET(0xDD75F60)

inline static constexpr unsigned int CFCKFKJFKLO___c_TypeDefinitionIndex = 84254;

	class CFCKFKJFKLO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x775A0);
		}

		static ::System::Func_2<::System::Boolean, ::System::Int32>** StaticGet___9__17_7()
		{
			return (::System::Func_2<::System::Boolean, ::System::Int32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x775A8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFCKFKJFKLO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCKFKJFKLO___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __ctor_b__17_7(::System::Boolean a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CFCKFKJFKLO___C___CTOR_B__17_7_OFFSET))(this, a1);
		}

	};
