#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFAFKPOBODD.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AAMBJLPEANJ;
class DFBJKFDGGEF;
class IMPIEEHBDPL;
class JPLJNBAOAEH;
class MMPJHLINGHK;
class OKIBCDEFAAM;
namespace RPG::Client::LittleGame::DiceyDungeon { class DiceyDungeonGameInstance; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NBHAKEPMPDE_AIAPGJJKJBC_OFFSET UNITYSDK_OFFSET(0xCB299C0)
#define NBHAKEPMPDE_AOIMJEKPNNE_OFFSET UNITYSDK_OFFSET(0xCB29B90)
#define NBHAKEPMPDE_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB29C20)
#define NBHAKEPMPDE_CTOR_OFFSET UNITYSDK_OFFSET(0xCB292E0)
#define NBHAKEPMPDE_DAFCFFJGMKM_OFFSET UNITYSDK_OFFSET(0xCB295D0)
#define NBHAKEPMPDE_EBCEDLBDBCL_OFFSET UNITYSDK_OFFSET(0xCB293A0)
#define NBHAKEPMPDE_GHKEEKIBJAD_OFFSET UNITYSDK_OFFSET(0xCB29770)
#define NBHAKEPMPDE_IIFMPKLNGJM_OFFSET UNITYSDK_OFFSET(0xCB29630)
#define NBHAKEPMPDE_IOPKOONMGKM_OFFSET UNITYSDK_OFFSET(0xCB294F0)
#define NBHAKEPMPDE_KEKOOHELKFP_OFFSET UNITYSDK_OFFSET(0xCB29970)
#define NBHAKEPMPDE_KOEOPEACDDP_OFFSET UNITYSDK_OFFSET(0xCB29A80)

inline static constexpr unsigned int NBHAKEPMPDE_TypeDefinitionIndex = 86161;

	class NBHAKEPMPDE : public ::OFAFKPOBODD
	{
	public:
		::AAMBJLPEANJ* NHNHKBJJKPP; // 0x30
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* HOADGOKCPDG; // 0x38
		static ::Il2CppArray<::System::Type*>** StaticGet_KJBEABEJKMM()
		{
			return (::Il2CppArray<::System::Type*>**)UnitySDK::FromName("", "NBHAKEPMPDE")->GetStaticField(0x1D1C0);
		}

		::System::Void _ctor(::IMPIEEHBDPL* a1, ::AAMBJLPEANJ* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* a3)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*, ::AAMBJLPEANJ*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*))((::PBYTE)hIl2Cpp + NBHAKEPMPDE_CTOR_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBHAKEPMPDE_CCTOR_OFFSET))();
		}

		::System::Void EBCEDLBDBCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAKEPMPDE_EBCEDLBDBCL_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask IOPKOONMGKM()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAKEPMPDE_IOPKOONMGKM_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask IIFMPKLNGJM(::DFBJKFDGGEF* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::DFBJKFDGGEF*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NBHAKEPMPDE_IIFMPKLNGJM_OFFSET))(this, a1, a2);
		}

		::System::Void GHKEEKIBJAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAKEPMPDE_GHKEEKIBJAD_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask AIAPGJJKJBC(::JPLJNBAOAEH* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::JPLJNBAOAEH*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NBHAKEPMPDE_AIAPGJJKJBC_OFFSET))(this, a1, a2);
		}

		::System::Void DAFCFFJGMKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAKEPMPDE_DAFCFFJGMKM_OFFSET))(this);
		}

		::MMPJHLINGHK* KOEOPEACDDP()
		{
			return ((::MMPJHLINGHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAKEPMPDE_KOEOPEACDDP_OFFSET))(this);
		}

		::OKIBCDEFAAM* KEKOOHELKFP()
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAKEPMPDE_KEKOOHELKFP_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Type*>* AOIMJEKPNNE()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAKEPMPDE_AOIMJEKPNNE_OFFSET))(this);
		}

	};
