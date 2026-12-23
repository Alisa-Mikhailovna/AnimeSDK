#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NHLNHCDKLFM;

#define NHLNHCDKLFM___C__DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCC5E4D0)
#define NHLNHCDKLFM___C__DISPLAYCLASS7_0___WAITASSIGNMENTASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xCC5E5A0)

inline static constexpr unsigned int NHLNHCDKLFM___c__DisplayClass7_0_TypeDefinitionIndex = 86231;

	class NHLNHCDKLFM___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::NHLNHCDKLFM* __4__this; // 0x10
		::System::Int32 version; // 0x18
		::System::Boolean hideAtEnd; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLNHCDKLFM___C__DISPLAYCLASS7_0_CTOR_OFFSET))(this);
		}

		::System::Void __WaitAssignmentAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLNHCDKLFM___C__DISPLAYCLASS7_0___WAITASSIGNMENTASYNC_B__0_OFFSET))(this);
		}

	};
