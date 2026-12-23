#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCastOutcome.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AJCINPHMKLC;
class AJCINPHMKLC_FEEKKEIPJMF;
class AMAFPDALDHA;
class CDMAOFKFDEE;
class NAPMNOHFIME;
class OKIBCDEFAAM;
class PLIBPMBEJDC;
namespace System { class Exception; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NOKHGHCBDFE_BFEBNHGPJHG_OFFSET UNITYSDK_OFFSET(0xCD9C390)
#define NOKHGHCBDFE_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD9DD90)
#define NOKHGHCBDFE_CKACMNPGBLC_OFFSET UNITYSDK_OFFSET(0xCD9D510)
#define NOKHGHCBDFE_CLFIDEKDPED_OFFSET UNITYSDK_OFFSET(0xCD9DD00)
#define NOKHGHCBDFE_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9C380)
#define NOKHGHCBDFE_DMBOOKGGNMF_OFFSET UNITYSDK_OFFSET(0xCD9DA50)
#define NOKHGHCBDFE_GBABFBPCOAB_OFFSET UNITYSDK_OFFSET(0xCD9DB30)
#define NOKHGHCBDFE_GBGFMLKOMHH_OFFSET UNITYSDK_OFFSET(0xCD9C840)
#define NOKHGHCBDFE_IEKNFNACHKD_OFFSET UNITYSDK_OFFSET(0xCD9D960)
#define NOKHGHCBDFE_MIGKNDMJAJG_OFFSET UNITYSDK_OFFSET(0xCD9D410)
#define NOKHGHCBDFE_PHIKAPPGMIE_OFFSET UNITYSDK_OFFSET(0xCD9C8E0)

inline static constexpr unsigned int NOKHGHCBDFE_TypeDefinitionIndex = 81086;

	class NOKHGHCBDFE : public ::System::Object
	{
	public:
		::AJCINPHMKLC* FKINCGODJEP; // 0x10
		::PLIBPMBEJDC* KIKOECNPOGH; // 0x18
		::AMAFPDALDHA* ILDJAEPAOMA; // 0x20
		static ::System::Func_3<::OKIBCDEFAAM*, ::System::Object*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome>** StaticGet_OMFJIOCKIHG()
		{
			return (::System::Func_3<::OKIBCDEFAAM*, ::System::Object*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome>**)UnitySDK::FromName("", "NOKHGHCBDFE")->GetStaticField(0x49050);
		}

		::System::Void _ctor(::AJCINPHMKLC* a1, ::PLIBPMBEJDC* a2, ::AMAFPDALDHA* a3)
		{
			return ((::System::Void(*)(::PVOID, ::AJCINPHMKLC*, ::PLIBPMBEJDC*, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + NOKHGHCBDFE_CTOR_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NOKHGHCBDFE_CCTOR_OFFSET))();
		}

		::Cysharp::Threading::Tasks::UniTask BFEBNHGPJHG(::CDMAOFKFDEE* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::CDMAOFKFDEE*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NOKHGHCBDFE_BFEBNHGPJHG_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask MIGKNDMJAJG(::CDMAOFKFDEE* a1, ::System::Threading::CancellationToken a2, ::AJCINPHMKLC_FEEKKEIPJMF* a3, ::System::Collections::Generic::List_1<::System::Int32>* a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::CDMAOFKFDEE*, ::System::Threading::CancellationToken, ::AJCINPHMKLC_FEEKKEIPJMF*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NOKHGHCBDFE_MIGKNDMJAJG_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Collections::Generic::List_1<::System::Int32>* GBGFMLKOMHH(::CDMAOFKFDEE* a1)
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::CDMAOFKFDEE*))((::PBYTE)hIl2Cpp + NOKHGHCBDFE_GBGFMLKOMHH_OFFSET))(this, a1);
		}

		::System::Void PHIKAPPGMIE(::CDMAOFKFDEE* a1, ::System::Collections::Generic::List_1<::System::Int32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::CDMAOFKFDEE*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NOKHGHCBDFE_PHIKAPPGMIE_OFFSET))(this, a1, a2);
		}

		::System::Boolean CKACMNPGBLC(::OKIBCDEFAAM* a1, ::CDMAOFKFDEE* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKIBCDEFAAM*, ::CDMAOFKFDEE*))((::PBYTE)hIl2Cpp + NOKHGHCBDFE_CKACMNPGBLC_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask IEKNFNACHKD(::OKIBCDEFAAM* a1, ::CDMAOFKFDEE* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::CDMAOFKFDEE*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NOKHGHCBDFE_IEKNFNACHKD_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome DMBOOKGGNMF(::NAPMNOHFIME* a1, ::OKIBCDEFAAM* a2, ::CDMAOFKFDEE* a3)
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome(*)(::PVOID, ::NAPMNOHFIME*, ::OKIBCDEFAAM*, ::CDMAOFKFDEE*))((::PBYTE)hIl2Cpp + NOKHGHCBDFE_DMBOOKGGNMF_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Boolean GBABFBPCOAB(::System::Exception* a1)
		{
			return ((::System::Boolean(*)(::System::Exception*))((::PBYTE)hIl2Cpp + NOKHGHCBDFE_GBABFBPCOAB_OFFSET))(a1);
		}

		static ::System::Boolean CLFIDEKDPED(::System::Exception* a1)
		{
			return ((::System::Boolean(*)(::System::Exception*))((::PBYTE)hIl2Cpp + NOKHGHCBDFE_CLFIDEKDPED_OFFSET))(a1);
		}

	};
