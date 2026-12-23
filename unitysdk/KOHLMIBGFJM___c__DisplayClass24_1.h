#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }

#define KOHLMIBGFJM___C__DISPLAYCLASS24_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FDF20)
#define KOHLMIBGFJM___C__DISPLAYCLASS24_1__EXITRESULTASYNC_B__1_OFFSET UNITYSDK_OFFSET(0xC4FDF40)

inline static constexpr unsigned int KOHLMIBGFJM___c__DisplayClass24_1_TypeDefinitionIndex = 86070;

	class KOHLMIBGFJM___c__DisplayClass24_1 : public ::System::Object
	{
	public:
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS24_1_CTOR_OFFSET))(this);
		}

		::System::Boolean _ExitResultAsync_b__1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS24_1__EXITRESULTASYNC_B__1_OFFSET))(this);
		}

	};
