#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
class FIJJCCOMEBC;

#define FIJJCCOMEBC___C__DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20E01A40)
#define FIJJCCOMEBC___C__DISPLAYCLASS7_0__CREATESTEP_B__0_OFFSET UNITYSDK_OFFSET(0x20E01B00)
#define FIJJCCOMEBC___C__DISPLAYCLASS7_0__CREATESTEP_B__1_OFFSET UNITYSDK_OFFSET(0x20E01C60)

inline static constexpr unsigned int FIJJCCOMEBC___c__DisplayClass7_0_TypeDefinitionIndex = 45938;

	class FIJJCCOMEBC___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::FIJJCCOMEBC* __4__this; // 0x10
		::APKEHKECEMJ* context; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJJCCOMEBC___C__DISPLAYCLASS7_0_CTOR_OFFSET))(this);
		}

		::DEIPGFGBEMG* _CreateStep_b__0(::System::Int32 a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FIJJCCOMEBC___C__DISPLAYCLASS7_0__CREATESTEP_B__0_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask _CreateStep_b__1()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJJCCOMEBC___C__DISPLAYCLASS7_0__CREATESTEP_B__1_OFFSET))(this);
		}

	};
