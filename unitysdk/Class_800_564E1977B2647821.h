#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_800_564E1977B2647821_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162564C0)
#define CLASS_800_564E1977B2647821_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162560C0)
#define CLASS_800_564E1977B2647821_METHOD_OFFSET UNITYSDK_OFFSET(0x16256710)

inline static constexpr unsigned int Class_800_564E1977B2647821_TypeDefinitionIndex = 53265;

	class Class_800_564E1977B2647821 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_800_564E1977B2647821_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_800_564E1977B2647821_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_800_564E1977B2647821_METHOD_2_OFFSET))(a1);
		}

	};
