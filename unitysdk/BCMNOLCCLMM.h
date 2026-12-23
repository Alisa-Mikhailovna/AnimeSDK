#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingBattleDialoguePhase.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class GOGHHICOHEI;
namespace RPG::GameCore { class BangbooVsChenlingDialogConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Threading { class CancellationTokenSource; }

#define BCMNOLCCLMM_BCHKDACPNBI_OFFSET UNITYSDK_OFFSET(0xBB12870)
#define BCMNOLCCLMM_CTOR_OFFSET UNITYSDK_OFFSET(0xBB127F0)
#define BCMNOLCCLMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB12B10)
#define BCMNOLCCLMM_GGOBGLEGKLF_OFFSET UNITYSDK_OFFSET(0xBB12B90)
#define BCMNOLCCLMM_JJFBMJCINBJ_OFFSET UNITYSDK_OFFSET(0xBB12C50)
#define BCMNOLCCLMM_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xBB12A00)
#define BCMNOLCCLMM_MBCJHBBJDDJ_OFFSET UNITYSDK_OFFSET(0xBB12940)
#define BCMNOLCCLMM_PFNCENAPJLD_OFFSET UNITYSDK_OFFSET(0xBB12AA0)

inline static constexpr unsigned int BCMNOLCCLMM_TypeDefinitionIndex = 87831;

	class BCMNOLCCLMM : public ::System::Object
	{
	public:
		::System::Threading::CancellationTokenSource* OKOMAIBAEAD; // 0x10
		::GOGHHICOHEI* GDFLGMKOHKO; // 0x18
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase NOHNKAIALPJ; // 0x20
		::System::Void _ctor(::GOGHHICOHEI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GOGHHICOHEI*))((::PBYTE)hIl2Cpp + BCMNOLCCLMM_CTOR_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask BCHKDACPNBI(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingDialogConfig*>* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingDialogConfig*>*))((::PBYTE)hIl2Cpp + BCMNOLCCLMM_BCHKDACPNBI_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask MBCJHBBJDDJ(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1, ::RPG::GameCore::BangbooVsChenlingDialogConfig* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, ::RPG::GameCore::BangbooVsChenlingDialogConfig*))((::PBYTE)hIl2Cpp + BCMNOLCCLMM_MBCJHBBJDDJ_OFFSET))(this, a1, a2);
		}

		::System::Void KAOLPGACCID(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase))((::PBYTE)hIl2Cpp + BCMNOLCCLMM_KAOLPGACCID_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMNOLCCLMM_DISPOSE_OFFSET))(this);
		}

		::System::Threading::CancellationTokenSource* GGOBGLEGKLF(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1)
		{
			return ((::System::Threading::CancellationTokenSource*(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase))((::PBYTE)hIl2Cpp + BCMNOLCCLMM_GGOBGLEGKLF_OFFSET))(this, a1);
		}

		::System::Void JJFBMJCINBJ(::System::Threading::CancellationTokenSource* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + BCMNOLCCLMM_JJFBMJCINBJ_OFFSET))(this, a1);
		}

		::System::Void PFNCENAPJLD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMNOLCCLMM_PFNCENAPJLD_OFFSET))(this);
		}

	};
