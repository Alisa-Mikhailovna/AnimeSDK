#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_RUNTIME_VERSIONING_BINARYCOMPATIBILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E307220)
#define SYSTEM_RUNTIME_VERSIONING_BINARYCOMPATIBILITY_GET_TARGETSATLEAST_DESKTOP_V4_5_2_OFFSET UNITYSDK_OFFSET(0x1E307210)

namespace System::Runtime::Versioning
{
	inline static constexpr unsigned int BinaryCompatibility_TypeDefinitionIndex = 1093;

	class BinaryCompatibility : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_TargetsAtLeast_Desktop_V4_5_1()
		{
			return (::System::Boolean*)UnitySDK::FromName("System.Runtime.Versioning", "BinaryCompatibility")->GetStaticField(0x5760);
		}

		static ::System::Boolean* StaticGet_TargetsAtLeast_Desktop_V4_5()
		{
			return (::System::Boolean*)UnitySDK::FromName("System.Runtime.Versioning", "BinaryCompatibility")->GetStaticField(0x5761);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_VERSIONING_BINARYCOMPATIBILITY_CCTOR_OFFSET))();
		}

		static ::System::Boolean get_TargetsAtLeast_Desktop_V4_5_2()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_VERSIONING_BINARYCOMPATIBILITY_GET_TARGETSATLEAST_DESKTOP_V4_5_2_OFFSET))();
		}

	};
}
