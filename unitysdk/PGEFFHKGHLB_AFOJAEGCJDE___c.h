#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define PGEFFHKGHLB_AFOJAEGCJDE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD353840)
#define PGEFFHKGHLB_AFOJAEGCJDE___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD353880)
#define PGEFFHKGHLB_AFOJAEGCJDE___C__CREATE_B__1_1_OFFSET UNITYSDK_OFFSET(0xD353890)

inline static constexpr unsigned int PGEFFHKGHLB_AFOJAEGCJDE___c_TypeDefinitionIndex = 86599;

	class PGEFFHKGHLB_AFOJAEGCJDE___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::ValueTuple_2<::System::UInt32, ::System::Boolean>, ::System::Boolean>** StaticGet___9__1_1()
		{
			return (::System::Func_2<::System::ValueTuple_2<::System::UInt32, ::System::Boolean>, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78A00);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78A08);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PGEFFHKGHLB_AFOJAEGCJDE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_AFOJAEGCJDE___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _Create_b__1_1(::System::ValueTuple_2<::System::UInt32, ::System::Boolean> a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::Boolean>))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_AFOJAEGCJDE___C__CREATE_B__1_1_OFFSET))(this, a1);
		}

	};
