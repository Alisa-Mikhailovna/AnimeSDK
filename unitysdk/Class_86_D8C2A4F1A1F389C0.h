#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_86_D8C2A4F1A1F389C0_METHOD_1_OFFSET UNITYSDK_OFFSET(0xC12F8B0)
#define CLASS_86_D8C2A4F1A1F389C0_METHOD_2_OFFSET UNITYSDK_OFFSET(0xC12F480)
#define CLASS_86_D8C2A4F1A1F389C0_METHOD_OFFSET UNITYSDK_OFFSET(0xC12FB40)

inline static constexpr unsigned int Class_86_D8C2A4F1A1F389C0_TypeDefinitionIndex = 52517;

	class Class_86_D8C2A4F1A1F389C0 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_86_D8C2A4F1A1F389C0_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_86_D8C2A4F1A1F389C0_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_86_D8C2A4F1A1F389C0_METHOD_2_OFFSET))(a1);
		}

	};
