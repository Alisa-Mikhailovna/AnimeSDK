#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_384_2E4AC610511BB1FD_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1619F8B0)
#define CLASS_384_2E4AC610511BB1FD_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1619F4B0)
#define CLASS_384_2E4AC610511BB1FD_METHOD_OFFSET UNITYSDK_OFFSET(0x1619FB00)

inline static constexpr unsigned int Class_384_2E4AC610511BB1FD_TypeDefinitionIndex = 52843;

	class Class_384_2E4AC610511BB1FD : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_384_2E4AC610511BB1FD_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_384_2E4AC610511BB1FD_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_384_2E4AC610511BB1FD_METHOD_2_OFFSET))(a1);
		}

	};
