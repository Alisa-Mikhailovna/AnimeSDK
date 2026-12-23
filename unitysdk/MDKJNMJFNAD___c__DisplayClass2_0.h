#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MDKJNMJFNAD_JJPBPHIMHHL;
class NBKNHOHKDJI;

#define MDKJNMJFNAD___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20E26040)
#define MDKJNMJFNAD___C__DISPLAYCLASS2_0__TRYCREATEAPPLYGATE_B__2_OFFSET UNITYSDK_OFFSET(0x20E269B0)

inline static constexpr unsigned int MDKJNMJFNAD___c__DisplayClass2_0_TypeDefinitionIndex = 46121;

	class MDKJNMJFNAD___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::MDKJNMJFNAD_JJPBPHIMHHL* targetGroup; // 0x10
		::MDKJNMJFNAD_JJPBPHIMHHL* controlGroup; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDKJNMJFNAD___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::System::Void _TryCreateApplyGate_b__2(::NBKNHOHKDJI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBKNHOHKDJI*))((::PBYTE)hIl2Cpp + MDKJNMJFNAD___C__DISPLAYCLASS2_0__TRYCREATEAPPLYGATE_B__2_OFFSET))(this, a1);
		}

	};
