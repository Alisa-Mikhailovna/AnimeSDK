#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFAFKPOBODD.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BGJIFPAIKIC;
class BLGDOBIDGOG;
class DMJLAABDMEB;
class GGBDGLINOJC;
class HBEGPBBCBDL;
class ICLOJMNAEJL;
class IMPIEEHBDPL;
class JBINHFDCKCD;
class MBLGPJHENNG;
class OKIBCDEFAAM;
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BEJAMLDMKDJ_ANHGHCHCGDF_OFFSET UNITYSDK_OFFSET(0xBEFBB30)
#define BEJAMLDMKDJ_AOIMJEKPNNE_OFFSET UNITYSDK_OFFSET(0xBEFBFB0)
#define BEJAMLDMKDJ_CAHCBDEHHPE_OFFSET UNITYSDK_OFFSET(0xBEFBD60)
#define BEJAMLDMKDJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEFC040)
#define BEJAMLDMKDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBEFAD00)
#define BEJAMLDMKDJ_DIGLIONDOFJ_OFFSET UNITYSDK_OFFSET(0xBEFB3B0)
#define BEJAMLDMKDJ_EBCEDLBDBCL_OFFSET UNITYSDK_OFFSET(0xBEFAEE0)
#define BEJAMLDMKDJ_GJEAEDDPOIF_OFFSET UNITYSDK_OFFSET(0xBEFBEE0)
#define BEJAMLDMKDJ_IOPKOONMGKM_OFFSET UNITYSDK_OFFSET(0xBEFB070)
#define BEJAMLDMKDJ_KKINDDABEEA_OFFSET UNITYSDK_OFFSET(0xBEFB160)
#define BEJAMLDMKDJ_KOEGDNPLHIN_OFFSET UNITYSDK_OFFSET(0xBEFB230)
#define BEJAMLDMKDJ_LDLBGOKKJOP_OFFSET UNITYSDK_OFFSET(0xBEFB420)

inline static constexpr unsigned int BEJAMLDMKDJ_TypeDefinitionIndex = 86165;

	class BEJAMLDMKDJ : public ::OFAFKPOBODD
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* BLLMNMHEHMC; // 0x30
		::ICLOJMNAEJL* NHNHKBJJKPP; // 0x38
		::System::Action_1<::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Int32>*>* ABKCFBOFLIK; // 0x40
		::DMJLAABDMEB* EDPDALOHMKH; // 0x48
		::BLGDOBIDGOG* GFDBOBENIBP; // 0x50
		static ::Il2CppArray<::System::Type*>** StaticGet_KJBEABEJKMM()
		{
			return (::Il2CppArray<::System::Type*>**)UnitySDK::FromName("", "BEJAMLDMKDJ")->GetStaticField(0x4DA00);
		}

		::System::Void _ctor(::IMPIEEHBDPL* a1, ::ICLOJMNAEJL* a2, ::BLGDOBIDGOG* a3, ::DMJLAABDMEB* a4, ::System::Action_1<::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Int32>*>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*, ::ICLOJMNAEJL*, ::BLGDOBIDGOG*, ::DMJLAABDMEB*, ::System::Action_1<::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Int32>*>*))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEJAMLDMKDJ_CCTOR_OFFSET))();
		}

		::System::Void EBCEDLBDBCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ_EBCEDLBDBCL_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask IOPKOONMGKM()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ_IOPKOONMGKM_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask KKINDDABEEA(::JBINHFDCKCD* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::JBINHFDCKCD*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ_KKINDDABEEA_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask KOEGDNPLHIN(::BGJIFPAIKIC* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::BGJIFPAIKIC*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ_KOEGDNPLHIN_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask ANHGHCHCGDF(::MBLGPJHENNG* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MBLGPJHENNG*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ_ANHGHCHCGDF_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask CAHCBDEHHPE(::GGBDGLINOJC* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::GGBDGLINOJC*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ_CAHCBDEHHPE_OFFSET))(this, a1, a2);
		}

		::OKIBCDEFAAM* DIGLIONDOFJ(::System::Int32 a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ_DIGLIONDOFJ_OFFSET))(this, a1);
		}

		::System::Void LDLBGOKKJOP(::OKIBCDEFAAM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ_LDLBGOKKJOP_OFFSET))(this, a1);
		}

		::System::Void GJEAEDDPOIF(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::HBEGPBBCBDL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::HBEGPBBCBDL*))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ_GJEAEDDPOIF_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Type*>* AOIMJEKPNNE()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJAMLDMKDJ_AOIMJEKPNNE_OFFSET))(this);
		}

	};
