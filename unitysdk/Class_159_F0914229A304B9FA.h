#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_159_F0914229A304B9FA_METHOD_1_OFFSET UNITYSDK_OFFSET(0xC830990)
#define CLASS_159_F0914229A304B9FA_METHOD_2_OFFSET UNITYSDK_OFFSET(0xC830560)
#define CLASS_159_F0914229A304B9FA_METHOD_OFFSET UNITYSDK_OFFSET(0xC830C20)

inline static constexpr unsigned int Class_159_F0914229A304B9FA_TypeDefinitionIndex = 52590;

	class Class_159_F0914229A304B9FA : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_159_F0914229A304B9FA_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_159_F0914229A304B9FA_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_159_F0914229A304B9FA_METHOD_2_OFFSET))(a1);
		}

	};
