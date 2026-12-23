#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_675_AA5957003924DEB4_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16224C30)
#define CLASS_675_AA5957003924DEB4_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16224830)
#define CLASS_675_AA5957003924DEB4_METHOD_OFFSET UNITYSDK_OFFSET(0x16224E80)

inline static constexpr unsigned int Class_675_AA5957003924DEB4_TypeDefinitionIndex = 53140;

	class Class_675_AA5957003924DEB4 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_675_AA5957003924DEB4_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_675_AA5957003924DEB4_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_675_AA5957003924DEB4_METHOD_2_OFFSET))(a1);
		}

	};
