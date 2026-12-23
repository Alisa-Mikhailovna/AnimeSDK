#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class COMJAMGMBDG;
class IMPIEEHBDPL;
class OKIBCDEFAAM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KIFKKDEKMID_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A8330)
#define KIFKKDEKMID_DIGLIONDOFJ_OFFSET UNITYSDK_OFFSET(0xC3A8AF0)
#define KIFKKDEKMID_GBHHHINHLMK_OFFSET UNITYSDK_OFFSET(0xC3A8BC0)
#define KIFKKDEKMID_KNHEFJFBMMH_OFFSET UNITYSDK_OFFSET(0xC3A8410)
#define KIFKKDEKMID_OBMACHJEEBK_OFFSET UNITYSDK_OFFSET(0xC3A8340)

inline static constexpr unsigned int KIFKKDEKMID_TypeDefinitionIndex = 81048;

	class KIFKKDEKMID : public ::System::Object
	{
	public:
		::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
		::System::Void _ctor(::IMPIEEHBDPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + KIFKKDEKMID_CTOR_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask OBMACHJEEBK(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KIFKKDEKMID_OBMACHJEEBK_OFFSET))(this, a1);
		}

		static ::System::Void KNHEFJFBMMH(::COMJAMGMBDG* a1, ::System::Collections::Generic::List_1<::System::Int32>* a2)
		{
			return ((::System::Void(*)(::COMJAMGMBDG*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KIFKKDEKMID_KNHEFJFBMMH_OFFSET))(a1, a2);
		}

		::OKIBCDEFAAM* DIGLIONDOFJ(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + KIFKKDEKMID_DIGLIONDOFJ_OFFSET))(this, a1);
		}

		::System::Boolean GBHHHINHLMK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFKKDEKMID_GBHHHINHLMK_OFFSET))(this);
		}

	};
