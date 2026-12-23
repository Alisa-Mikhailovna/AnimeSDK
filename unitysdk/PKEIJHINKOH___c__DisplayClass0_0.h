#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MODNDLELMFB.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
class FIJJCCOMEBC;

#define PKEIJHINKOH___C__DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20E376C0)
#define PKEIJHINKOH___C__DISPLAYCLASS0_0__CREATE_B__0_OFFSET UNITYSDK_OFFSET(0x20E376D0)

inline static constexpr unsigned int PKEIJHINKOH___c__DisplayClass0_0_TypeDefinitionIndex = 45984;

	class PKEIJHINKOH___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::APKEHKECEMJ* context; // 0x10
		::FIJJCCOMEBC* flow; // 0x18
		::System::Nullable_1<::MODNDLELMFB> schedulePhase; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEIJHINKOH___C__DISPLAYCLASS0_0_CTOR_OFFSET))(this);
		}

		::DEIPGFGBEMG* _Create_b__0(::System::Int32 a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKEIJHINKOH___C__DISPLAYCLASS0_0__CREATE_B__0_OFFSET))(this, a1);
		}

	};
