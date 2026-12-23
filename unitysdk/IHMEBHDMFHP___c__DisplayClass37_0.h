#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IHMEBHDMFHP___C__DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBD96F60)
#define IHMEBHDMFHP___C__DISPLAYCLASS37_0___ONTARGETCHANGED_B__0_OFFSET UNITYSDK_OFFSET(0xBD998B0)

inline static constexpr unsigned int IHMEBHDMFHP___c__DisplayClass37_0_TypeDefinitionIndex = 88057;

	class IHMEBHDMFHP___c__DisplayClass37_0 : public ::System::Object
	{
	public:
		::System::UInt32 itemStar; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMEBHDMFHP___C__DISPLAYCLASS37_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __OnTargetChanged_b__0(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IHMEBHDMFHP___C__DISPLAYCLASS37_0___ONTARGETCHANGED_B__0_OFFSET))(this, a1);
		}

	};
