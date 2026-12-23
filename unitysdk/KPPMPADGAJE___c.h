#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define KPPMPADGAJE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC59B720)
#define KPPMPADGAJE___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC59B760)
#define KPPMPADGAJE___C___CTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0xC59B780)
#define KPPMPADGAJE___C___CTOR_B__34_1_OFFSET UNITYSDK_OFFSET(0xC59B770)

inline static constexpr unsigned int KPPMPADGAJE___c_TypeDefinitionIndex = 88052;

	class KPPMPADGAJE___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::UInt32, ::System::Boolean, ::System::ValueTuple_2<::System::UInt32, ::System::Boolean>>** StaticGet___9__34_0()
		{
			return (::System::Func_3<::System::UInt32, ::System::Boolean, ::System::ValueTuple_2<::System::UInt32, ::System::Boolean>>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x50460);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x50468);
		}

		static ::System::Func_2<::System::UInt32, ::System::UInt32>** StaticGet___9__34_1()
		{
			return (::System::Func_2<::System::UInt32, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x50470);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPPMPADGAJE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE___C_CTOR_OFFSET))(this);
		}

		::System::UInt32 __ctor_b__34_1(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPPMPADGAJE___C___CTOR_B__34_1_OFFSET))(this, a1);
		}

		::System::ValueTuple_2<::System::UInt32, ::System::Boolean> __ctor_b__34_0(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::ValueTuple_2<::System::UInt32, ::System::Boolean>(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + KPPMPADGAJE___C___CTOR_B__34_0_OFFSET))(this, a1, a2);
		}

	};
