#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1256_89D10568CA82F692_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1634F220)
#define CLASS_1256_89D10568CA82F692_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1634EE20)
#define CLASS_1256_89D10568CA82F692_METHOD_OFFSET UNITYSDK_OFFSET(0x1634F470)

inline static constexpr unsigned int Class_1256_89D10568CA82F692_TypeDefinitionIndex = 53721;

	class Class_1256_89D10568CA82F692 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1256_89D10568CA82F692_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1256_89D10568CA82F692_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1256_89D10568CA82F692_METHOD_2_OFFSET))(a1);
		}

	};
