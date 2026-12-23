#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCastOutcome.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Nullable_1.h"
class AJCINPHMKLC;
class AMAFPDALDHA;
class NAPMNOHFIME;
class OKIBCDEFAAM;
class PLIBPMBEJDC;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define ILKDKIMGEEK_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE70720)
#define ILKDKIMGEEK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE70270)
#define ILKDKIMGEEK_JDPIJMAAHBG_OFFSET UNITYSDK_OFFSET(0xBE70280)
#define ILKDKIMGEEK_JLKKNHAJBNE_OFFSET UNITYSDK_OFFSET(0xBE705D0)
#define ILKDKIMGEEK_KEFHMDFKJOC_OFFSET UNITYSDK_OFFSET(0xBE70450)

inline static constexpr unsigned int ILKDKIMGEEK_TypeDefinitionIndex = 81093;

	class ILKDKIMGEEK : public ::System::Object
	{
	public:
		::PLIBPMBEJDC* KIKOECNPOGH; // 0x10
		::AMAFPDALDHA* ILDJAEPAOMA; // 0x18
		::AJCINPHMKLC* FKINCGODJEP; // 0x20
		static ::System::Func_3<::OKIBCDEFAAM*, ::System::Object*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome>** StaticGet_LOONLMLINNF()
		{
			return (::System::Func_3<::OKIBCDEFAAM*, ::System::Object*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome>**)UnitySDK::FromName("", "ILKDKIMGEEK")->GetStaticField(0x774B0);
		}

		::System::Void _ctor(::AJCINPHMKLC* a1, ::PLIBPMBEJDC* a2, ::AMAFPDALDHA* a3)
		{
			return ((::System::Void(*)(::PVOID, ::AJCINPHMKLC*, ::PLIBPMBEJDC*, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + ILKDKIMGEEK_CTOR_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ILKDKIMGEEK_CCTOR_OFFSET))();
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome> JDPIJMAAHBG(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, ::OKIBCDEFAAM* a5, ::Il2CppArray<::RPG::GameCore::FixPoint>* a6, ::System::Nullable_1<::System::Int32> a7, ::System::Nullable_1<::System::Int32> a8, ::System::Boolean a9)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, ::OKIBCDEFAAM*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::Nullable_1<::System::Int32>, ::System::Nullable_1<::System::Int32>, ::System::Boolean))((::PBYTE)hIl2Cpp + ILKDKIMGEEK_JDPIJMAAHBG_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome KEFHMDFKJOC(::OKIBCDEFAAM* a1, ::NAPMNOHFIME* a2, ::OKIBCDEFAAM* a3)
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome(*)(::PVOID, ::OKIBCDEFAAM*, ::NAPMNOHFIME*, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + ILKDKIMGEEK_KEFHMDFKJOC_OFFSET))(this, a1, a2, a3);
		}

		::OKIBCDEFAAM* JLKKNHAJBNE(::System::Int32 a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ILKDKIMGEEK_JLKKNHAJBNE_OFFSET))(this, a1);
		}

	};
