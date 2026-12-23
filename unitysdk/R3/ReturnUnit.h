#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class IDisposable; }

#define R3_RETURNUNIT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EE390)
#define R3_RETURNUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EE310)
#define R3_RETURNUNIT_SUBSCRIBECORE_OFFSET UNITYSDK_OFFSET(0x1E3EE330)

namespace R3
{
	inline static constexpr unsigned int ReturnUnit_TypeDefinitionIndex = 10378;

	class ReturnUnit
	{
	public:
		static ::R3::Observable_1<::R3::Unit>** StaticGet_Instance()
		{
			return (::R3::Observable_1<::R3::Unit>**)UnitySDK::FromName("R3", "ReturnUnit")->GetStaticField(0x7F0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_RETURNUNIT_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + R3_RETURNUNIT_CCTOR_OFFSET))();
		}

		::System::IDisposable* SubscribeCore(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + R3_RETURNUNIT_SUBSCRIBECORE_OFFSET))(this, a1);
		}

	};
}
