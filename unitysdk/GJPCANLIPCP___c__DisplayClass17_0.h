#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BGIOALBOEEE;
class BOGALJJMKCM;
class DCMMECFNOGI;
class FKIAKJIEDFP;
class GJPCANLIPCP;

#define GJPCANLIPCP___C__DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1751D520)
#define GJPCANLIPCP___C__DISPLAYCLASS17_0___INIT_B__0_OFFSET UNITYSDK_OFFSET(0x1751E3C0)
#define GJPCANLIPCP___C__DISPLAYCLASS17_0___INIT_B__1_OFFSET UNITYSDK_OFFSET(0x1751E5C0)

inline static constexpr unsigned int GJPCANLIPCP___c__DisplayClass17_0_TypeDefinitionIndex = 86084;

	class GJPCANLIPCP___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::BGIOALBOEEE* configRepository; // 0x10
		::GJPCANLIPCP* __4__this; // 0x18
		::System::UInt32 challengeLevelID; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPCANLIPCP___C__DISPLAYCLASS17_0_CTOR_OFFSET))(this);
		}

		::DCMMECFNOGI* __Init_b__0(::FKIAKJIEDFP* a1)
		{
			return ((::DCMMECFNOGI*(*)(::PVOID, ::FKIAKJIEDFP*))((::PBYTE)hIl2Cpp + GJPCANLIPCP___C__DISPLAYCLASS17_0___INIT_B__0_OFFSET))(this, a1);
		}

		::System::UInt32 __Init_b__1(::BOGALJJMKCM* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::BOGALJJMKCM*))((::PBYTE)hIl2Cpp + GJPCANLIPCP___C__DISPLAYCLASS17_0___INIT_B__1_OFFSET))(this, a1);
		}

	};
