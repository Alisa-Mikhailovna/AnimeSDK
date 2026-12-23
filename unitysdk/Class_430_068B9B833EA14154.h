#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_430_068B9B833EA14154_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161B1D10)
#define CLASS_430_068B9B833EA14154_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161B1910)
#define CLASS_430_068B9B833EA14154_METHOD_OFFSET UNITYSDK_OFFSET(0x161B1F60)

inline static constexpr unsigned int Class_430_068B9B833EA14154_TypeDefinitionIndex = 52889;

	class Class_430_068B9B833EA14154 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_430_068B9B833EA14154_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_430_068B9B833EA14154_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_430_068B9B833EA14154_METHOD_2_OFFSET))(a1);
		}

	};
