#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1114_B042C6FDA310FC2D_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16316E40)
#define CLASS_1114_B042C6FDA310FC2D_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16316A40)
#define CLASS_1114_B042C6FDA310FC2D_METHOD_OFFSET UNITYSDK_OFFSET(0x16317070)

inline static constexpr unsigned int Class_1114_B042C6FDA310FC2D_TypeDefinitionIndex = 53579;

	class Class_1114_B042C6FDA310FC2D : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1114_B042C6FDA310FC2D_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1114_B042C6FDA310FC2D_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1114_B042C6FDA310FC2D_METHOD_2_OFFSET))(a1);
		}

	};
