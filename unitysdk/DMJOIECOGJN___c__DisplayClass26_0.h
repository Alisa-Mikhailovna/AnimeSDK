#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DMJOIECOGJN;

#define DMJOIECOGJN___C__DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFDA80)
#define DMJOIECOGJN___C__DISPLAYCLASS26_0___ADDCUEREGISTRATION_B__0_OFFSET UNITYSDK_OFFSET(0x20DFDEA0)

inline static constexpr unsigned int DMJOIECOGJN___c__DisplayClass26_0_TypeDefinitionIndex = 46049;

	class DMJOIECOGJN___c__DisplayClass26_0 : public ::System::Object
	{
	public:
		::DMJOIECOGJN* __4__this; // 0x10
		::System::Int32 registrationVersion; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN___C__DISPLAYCLASS26_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __AddCueRegistration_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN___C__DISPLAYCLASS26_0___ADDCUEREGISTRATION_B__0_OFFSET))(this);
		}

	};
