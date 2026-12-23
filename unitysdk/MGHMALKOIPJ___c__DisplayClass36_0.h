#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FOCLHLBJHLD.h"
class DPKGIFLKKJM;
class MGHMALKOIPJ;

#define MGHMALKOIPJ___C__DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC959100)
#define MGHMALKOIPJ___C__DISPLAYCLASS36_0___ATTACHGAMEINSTANCE_B__0_OFFSET UNITYSDK_OFFSET(0xC9597A0)

inline static constexpr unsigned int MGHMALKOIPJ___c__DisplayClass36_0_TypeDefinitionIndex = 87738;

	class MGHMALKOIPJ___c__DisplayClass36_0 : public ::System::Object
	{
	public:
		::MGHMALKOIPJ* __4__this; // 0x10
		::DPKGIFLKKJM* gameInstance; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHMALKOIPJ___C__DISPLAYCLASS36_0_CTOR_OFFSET))(this);
		}

		::System::Void __AttachGameInstance_b__0(::FOCLHLBJHLD a1)
		{
			return ((::System::Void(*)(::PVOID, ::FOCLHLBJHLD))((::PBYTE)hIl2Cpp + MGHMALKOIPJ___C__DISPLAYCLASS36_0___ATTACHGAMEINSTANCE_B__0_OFFSET))(this, a1);
		}

	};
