#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1389_AF9B35FA5E3F152B_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1638B940)
#define CLASS_1389_AF9B35FA5E3F152B_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1638B540)
#define CLASS_1389_AF9B35FA5E3F152B_METHOD_OFFSET UNITYSDK_OFFSET(0x1638BB70)

inline static constexpr unsigned int Class_1389_AF9B35FA5E3F152B_TypeDefinitionIndex = 53857;

	class Class_1389_AF9B35FA5E3F152B : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1389_AF9B35FA5E3F152B_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1389_AF9B35FA5E3F152B_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1389_AF9B35FA5E3F152B_METHOD_2_OFFSET))(a1);
		}

	};
