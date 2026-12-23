#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_182_8071C0852137DFC2_METHOD_1_OFFSET UNITYSDK_OFFSET(0xCA5A500)
#define CLASS_182_8071C0852137DFC2_METHOD_2_OFFSET UNITYSDK_OFFSET(0xCA5A0D0)
#define CLASS_182_8071C0852137DFC2_METHOD_OFFSET UNITYSDK_OFFSET(0xCA5A790)

inline static constexpr unsigned int Class_182_8071C0852137DFC2_TypeDefinitionIndex = 52613;

	class Class_182_8071C0852137DFC2 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_182_8071C0852137DFC2_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_182_8071C0852137DFC2_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_182_8071C0852137DFC2_METHOD_2_OFFSET))(a1);
		}

	};
