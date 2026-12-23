#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_329_E27D851BE2A350FD_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16189C70)
#define CLASS_329_E27D851BE2A350FD_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16189870)
#define CLASS_329_E27D851BE2A350FD_METHOD_OFFSET UNITYSDK_OFFSET(0x16189EC0)

inline static constexpr unsigned int Class_329_E27D851BE2A350FD_TypeDefinitionIndex = 52788;

	class Class_329_E27D851BE2A350FD : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_329_E27D851BE2A350FD_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_329_E27D851BE2A350FD_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_329_E27D851BE2A350FD_METHOD_2_OFFSET))(a1);
		}

	};
