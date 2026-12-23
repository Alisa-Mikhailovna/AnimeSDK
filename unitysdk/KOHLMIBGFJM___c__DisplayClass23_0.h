#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
class KOHLMIBGFJM;

#define KOHLMIBGFJM___C__DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FDA00)
#define KOHLMIBGFJM___C__DISPLAYCLASS23_0__RESTARTFROMRESULTASYNC_B__1_OFFSET UNITYSDK_OFFSET(0xC4FDC00)

inline static constexpr unsigned int KOHLMIBGFJM___c__DisplayClass23_0_TypeDefinitionIndex = 86067;

	class KOHLMIBGFJM___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::KOHLMIBGFJM* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS23_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _RestartFromResultAsync_b__1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS23_0__RESTARTFROMRESULTASYNC_B__1_OFFSET))(this);
		}

	};
