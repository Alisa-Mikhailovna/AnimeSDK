#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_781_CAD6774D15CDBB6B_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1624ECA0)
#define CLASS_781_CAD6774D15CDBB6B_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1624E8A0)
#define CLASS_781_CAD6774D15CDBB6B_METHOD_OFFSET UNITYSDK_OFFSET(0x1624EED0)

inline static constexpr unsigned int Class_781_CAD6774D15CDBB6B_TypeDefinitionIndex = 53246;

	class Class_781_CAD6774D15CDBB6B : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_781_CAD6774D15CDBB6B_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_781_CAD6774D15CDBB6B_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_781_CAD6774D15CDBB6B_METHOD_2_OFFSET))(a1);
		}

	};
