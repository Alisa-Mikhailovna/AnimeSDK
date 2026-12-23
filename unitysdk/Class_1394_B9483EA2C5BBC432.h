#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1394_B9483EA2C5BBC432_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1638D240)
#define CLASS_1394_B9483EA2C5BBC432_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1638CE40)
#define CLASS_1394_B9483EA2C5BBC432_METHOD_OFFSET UNITYSDK_OFFSET(0x1638D470)

inline static constexpr unsigned int Class_1394_B9483EA2C5BBC432_TypeDefinitionIndex = 53862;

	class Class_1394_B9483EA2C5BBC432 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1394_B9483EA2C5BBC432_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1394_B9483EA2C5BBC432_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1394_B9483EA2C5BBC432_METHOD_2_OFFSET))(a1);
		}

	};
