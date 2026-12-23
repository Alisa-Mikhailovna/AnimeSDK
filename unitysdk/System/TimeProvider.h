#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
namespace System { class TimeProvider; }

#define SYSTEM_TIMEPROVIDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB83590)
#define SYSTEM_TIMEPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB833C0)
#define SYSTEM_TIMEPROVIDER_GETELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x1DB83470)
#define SYSTEM_TIMEPROVIDER_GETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1DB83410)
#define SYSTEM_TIMEPROVIDER_GET_SYSTEM_OFFSET UNITYSDK_OFFSET(0x1DB83390)
#define SYSTEM_TIMEPROVIDER_GET_TIMESTAMPFREQUENCY_OFFSET UNITYSDK_OFFSET(0x1DB833D0)

namespace System
{
	inline static constexpr unsigned int TimeProvider_TypeDefinitionIndex = 9702;

	class TimeProvider : public ::System::Object
	{
	public:
		static ::System::TimeProvider** StaticGet__System_k__BackingField()
		{
			return (::System::TimeProvider**)UnitySDK::FromName("System", "TimeProvider")->GetStaticField(0x5F0);
		}

		static ::System::Int64* StaticGet_s_minDateTicks()
		{
			return (::System::Int64*)UnitySDK::FromName("System", "TimeProvider")->GetStaticField(0x420);
		}

		static ::System::Int64* StaticGet_s_maxDateTicks()
		{
			return (::System::Int64*)UnitySDK::FromName("System", "TimeProvider")->GetStaticField(0x428);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEPROVIDER_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TIMEPROVIDER_CCTOR_OFFSET))();
		}

		static ::System::TimeProvider* get_System()
		{
			return ((::System::TimeProvider*(*)())((::PBYTE)hIl2Cpp + SYSTEM_TIMEPROVIDER_GET_SYSTEM_OFFSET))();
		}

		::System::Int64 get_TimestampFrequency()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEPROVIDER_GET_TIMESTAMPFREQUENCY_OFFSET))(this);
		}

		::System::Int64 GetTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEPROVIDER_GETTIMESTAMP_OFFSET))(this);
		}

		::System::TimeSpan GetElapsedTime(::System::Int64 a1, ::System::Int64 a2)
		{
			return ((::System::TimeSpan(*)(::PVOID, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_TIMEPROVIDER_GETELAPSEDTIME_OFFSET))(this, a1, a2);
		}

	};
}
