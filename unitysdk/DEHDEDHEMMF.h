#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BLGDOBIDGOG;
class CCPMBMBJFIB;
class CMKMOLLHDCH;
class DCHMIMANDOP;
class IMPIEEHBDPL;
class OKIBCDEFAAM;
namespace RPG::Client::LittleGame::DiceyDungeon { class DiceyDungeonGameInstance; }
namespace System { class String; }
namespace System::Threading { class CancellationTokenSource; }

#define DEHDEDHEMMF_AKGIBAKKKOB_OFFSET UNITYSDK_OFFSET(0xFB9BF80)
#define DEHDEDHEMMF_BIBIPPPGJMA_OFFSET UNITYSDK_OFFSET(0xFB9BEC0)
#define DEHDEDHEMMF_CCBOBAMBCKD_OFFSET UNITYSDK_OFFSET(0xFB9C660)
#define DEHDEDHEMMF_CTOR_OFFSET UNITYSDK_OFFSET(0xFB9BA70)
#define DEHDEDHEMMF_DAMAAIEHKFC_OFFSET UNITYSDK_OFFSET(0xFB9C350)
#define DEHDEDHEMMF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB9C600)
#define DEHDEDHEMMF_DOGFJOKIKMI_OFFSET UNITYSDK_OFFSET(0xFB9C200)
#define DEHDEDHEMMF_EIJOOADAKOI_OFFSET UNITYSDK_OFFSET(0xFB9C130)
#define DEHDEDHEMMF_GIODDCHIPMD_OFFSET UNITYSDK_OFFSET(0xFB9C840)
#define DEHDEDHEMMF_IJDGNEJNOFO_OFFSET UNITYSDK_OFFSET(0xFB9BB40)
#define DEHDEDHEMMF_KEKOOHELKFP_OFFSET UNITYSDK_OFFSET(0xFB9C740)
#define DEHDEDHEMMF_KGJMHEEAEJO_OFFSET UNITYSDK_OFFSET(0xFB9C280)
#define DEHDEDHEMMF_KNMDNPOCCFP_OFFSET UNITYSDK_OFFSET(0xFB9C070)
#define DEHDEDHEMMF_LCGFMONMPFN_OFFSET UNITYSDK_OFFSET(0xFB9CA00)
#define DEHDEDHEMMF_LLMIDPJJMFE_OFFSET UNITYSDK_OFFSET(0xFB9C8F0)
#define DEHDEDHEMMF_OFKNPFJLFCH_OFFSET UNITYSDK_OFFSET(0xFB9C020)

inline static constexpr unsigned int DEHDEDHEMMF_TypeDefinitionIndex = 86194;

	class DEHDEDHEMMF : public ::System::Object
	{
	public:
		::BLGDOBIDGOG* NHNHKBJJKPP; // 0x10
		::System::Threading::CancellationTokenSource* LNDHBCGGMEE; // 0x18
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* HOADGOKCPDG; // 0x20
		::IMPIEEHBDPL* PDENFEFCAGN; // 0x28
		::CCPMBMBJFIB* GKLCPLJPIHI; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor(::IMPIEEHBDPL* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* a2, ::BLGDOBIDGOG* a3)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, ::BLGDOBIDGOG*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask IJDGNEJNOFO(::System::Threading::CancellationToken a1, ::System::String* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken, ::System::String*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_IJDGNEJNOFO_OFFSET))(this, a1, a2);
		}

		::System::Void OFKNPFJLFCH(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_OFKNPFJLFCH_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid AKGIBAKKKOB(::DCHMIMANDOP* a1, ::System::Threading::CancellationTokenSource* a2, ::System::String* a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::DCHMIMANDOP*, ::System::Threading::CancellationTokenSource*, ::System::String*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_AKGIBAKKKOB_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask BIBIPPPGJMA(::System::Threading::CancellationToken a1, ::System::String* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken, ::System::String*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_BIBIPPPGJMA_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask KNMDNPOCCFP(::System::Threading::CancellationToken a1, ::System::String* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken, ::System::String*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_KNMDNPOCCFP_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask EIJOOADAKOI(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_EIJOOADAKOI_OFFSET))(this, a1, a2);
		}

		::System::Void DOGFJOKIKMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_DOGFJOKIKMI_OFFSET))(this);
		}

		::System::Void DAMAAIEHKFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_DAMAAIEHKFC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_DISPOSE_OFFSET))(this);
		}

		::System::Boolean CCBOBAMBCKD(::OKIBCDEFAAM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_CCBOBAMBCKD_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask GIODDCHIPMD(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_GIODDCHIPMD_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*> LLMIDPJJMFE(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*>(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_LLMIDPJJMFE_OFFSET))(this, a1, a2);
		}

		::System::Void LCGFMONMPFN(::CMKMOLLHDCH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CMKMOLLHDCH*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_LCGFMONMPFN_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* KEKOOHELKFP()
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_KEKOOHELKFP_OFFSET))(this);
		}

		static ::System::Void KGJMHEEAEJO(::System::Threading::CancellationTokenSource* a1)
		{
			return ((::System::Void(*)(::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF_KGJMHEEAEJO_OFFSET))(a1);
		}

	};
