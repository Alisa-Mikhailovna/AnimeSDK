#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_211_6CF4373895F91B66_METHOD_1_OFFSET UNITYSDK_OFFSET(0x170DC850)
#define CLASS_211_6CF4373895F91B66_METHOD_2_OFFSET UNITYSDK_OFFSET(0x170DC420)
#define CLASS_211_6CF4373895F91B66_METHOD_OFFSET UNITYSDK_OFFSET(0x170DCAE0)

inline static constexpr unsigned int Class_211_6CF4373895F91B66_TypeDefinitionIndex = 52642;

	class Class_211_6CF4373895F91B66 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_211_6CF4373895F91B66_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_211_6CF4373895F91B66_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_211_6CF4373895F91B66_METHOD_2_OFFSET))(a1);
		}

	};
