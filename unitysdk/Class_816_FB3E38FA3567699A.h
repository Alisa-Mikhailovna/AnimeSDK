#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_816_FB3E38FA3567699A_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1625CA20)
#define CLASS_816_FB3E38FA3567699A_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1625C620)
#define CLASS_816_FB3E38FA3567699A_METHOD_OFFSET UNITYSDK_OFFSET(0x1625CC70)

inline static constexpr unsigned int Class_816_FB3E38FA3567699A_TypeDefinitionIndex = 53281;

	class Class_816_FB3E38FA3567699A : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_816_FB3E38FA3567699A_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_816_FB3E38FA3567699A_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_816_FB3E38FA3567699A_METHOD_2_OFFSET))(a1);
		}

	};
