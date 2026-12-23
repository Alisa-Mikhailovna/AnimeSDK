#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_878_92BD0F64FF77D91A_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16275440)
#define CLASS_878_92BD0F64FF77D91A_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16275040)
#define CLASS_878_92BD0F64FF77D91A_METHOD_OFFSET UNITYSDK_OFFSET(0x16275690)

inline static constexpr unsigned int Class_878_92BD0F64FF77D91A_TypeDefinitionIndex = 53343;

	class Class_878_92BD0F64FF77D91A : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_878_92BD0F64FF77D91A_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_878_92BD0F64FF77D91A_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_878_92BD0F64FF77D91A_METHOD_2_OFFSET))(a1);
		}

	};
