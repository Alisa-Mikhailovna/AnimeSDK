#pragma once
#include "unitysdk/unitysdk.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class IDisposable; }

#define R3_RETURNINT32_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EE0D0)
#define R3_RETURNINT32_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EE050)
#define R3_RETURNINT32_GETOBSERVABLE_OFFSET UNITYSDK_OFFSET(0x1E3ECC20)
#define R3_RETURNINT32_SUBSCRIBECORE_OFFSET UNITYSDK_OFFSET(0x1E3EE070)

namespace R3
{
	inline static constexpr unsigned int ReturnInt32_TypeDefinitionIndex = 10380;

	class ReturnInt32
	{
	public:
		::System::Int32 value; // 0x10
		static ::R3::Observable_1<::System::Int32>** StaticGet__3()
		{
			return (::R3::Observable_1<::System::Int32>**)UnitySDK::FromName("R3", "ReturnInt32")->GetStaticField(0x840);
		}

		static ::R3::Observable_1<::System::Int32>** StaticGet__6()
		{
			return (::R3::Observable_1<::System::Int32>**)UnitySDK::FromName("R3", "ReturnInt32")->GetStaticField(0x848);
		}

		static ::R3::Observable_1<::System::Int32>** StaticGet__8()
		{
			return (::R3::Observable_1<::System::Int32>**)UnitySDK::FromName("R3", "ReturnInt32")->GetStaticField(0x850);
		}

		static ::R3::Observable_1<::System::Int32>** StaticGet__2()
		{
			return (::R3::Observable_1<::System::Int32>**)UnitySDK::FromName("R3", "ReturnInt32")->GetStaticField(0x858);
		}

		static ::R3::Observable_1<::System::Int32>** StaticGet__4()
		{
			return (::R3::Observable_1<::System::Int32>**)UnitySDK::FromName("R3", "ReturnInt32")->GetStaticField(0x860);
		}

		static ::R3::Observable_1<::System::Int32>** StaticGet__m1()
		{
			return (::R3::Observable_1<::System::Int32>**)UnitySDK::FromName("R3", "ReturnInt32")->GetStaticField(0x868);
		}

		static ::R3::Observable_1<::System::Int32>** StaticGet__9()
		{
			return (::R3::Observable_1<::System::Int32>**)UnitySDK::FromName("R3", "ReturnInt32")->GetStaticField(0x870);
		}

		static ::R3::Observable_1<::System::Int32>** StaticGet__5()
		{
			return (::R3::Observable_1<::System::Int32>**)UnitySDK::FromName("R3", "ReturnInt32")->GetStaticField(0x878);
		}

		static ::R3::Observable_1<::System::Int32>** StaticGet__0()
		{
			return (::R3::Observable_1<::System::Int32>**)UnitySDK::FromName("R3", "ReturnInt32")->GetStaticField(0x880);
		}

		static ::R3::Observable_1<::System::Int32>** StaticGet__7()
		{
			return (::R3::Observable_1<::System::Int32>**)UnitySDK::FromName("R3", "ReturnInt32")->GetStaticField(0x888);
		}

		static ::R3::Observable_1<::System::Int32>** StaticGet__1()
		{
			return (::R3::Observable_1<::System::Int32>**)UnitySDK::FromName("R3", "ReturnInt32")->GetStaticField(0x890);
		}

		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + R3_RETURNINT32_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + R3_RETURNINT32_CCTOR_OFFSET))();
		}

		static ::R3::Observable_1<::System::Int32>* GetObservable(::System::Int32 a1)
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + R3_RETURNINT32_GETOBSERVABLE_OFFSET))(a1);
		}

		::System::IDisposable* SubscribeCore(::R3::Observer_1<::System::Int32>* a1)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::R3::Observer_1<::System::Int32>*))((::PBYTE)hIl2Cpp + R3_RETURNINT32_SUBSCRIBECORE_OFFSET))(this, a1);
		}

	};
}
