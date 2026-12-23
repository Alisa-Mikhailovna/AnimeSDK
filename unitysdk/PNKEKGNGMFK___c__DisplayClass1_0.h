#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
class PNDPEGGBAIM;
class PNKEKGNGMFK;

#define PNKEKGNGMFK___C__DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD49B1E0)
#define PNKEKGNGMFK___C__DISPLAYCLASS1_0__CREATESTEP_B__0_OFFSET UNITYSDK_OFFSET(0xD49B1F0)
#define PNKEKGNGMFK___C__DISPLAYCLASS1_0__CREATESTEP_B__1_OFFSET UNITYSDK_OFFSET(0xD49B390)

inline static constexpr unsigned int PNKEKGNGMFK___c__DisplayClass1_0_TypeDefinitionIndex = 51660;

	class PNKEKGNGMFK___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::BDLLMBMMMJG executionContext; // 0x10
		::APKEHKECEMJ* context; // 0x38
		::PNKEKGNGMFK* __4__this; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKEKGNGMFK___C__DISPLAYCLASS1_0_CTOR_OFFSET))(this);
		}

		::PNDPEGGBAIM* _CreateStep_b__0()
		{
			return ((::PNDPEGGBAIM*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKEKGNGMFK___C__DISPLAYCLASS1_0__CREATESTEP_B__0_OFFSET))(this);
		}

		::DEIPGFGBEMG* _CreateStep_b__1(::PNDPEGGBAIM* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::PNDPEGGBAIM*))((::PBYTE)hIl2Cpp + PNKEKGNGMFK___C__DISPLAYCLASS1_0__CREATESTEP_B__1_OFFSET))(this, a1);
		}

	};
