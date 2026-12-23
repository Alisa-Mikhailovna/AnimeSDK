#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonCustomLoadoutTabType.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonInventoryTabType.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonLevelProgressDisplayResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Nullable_1.h"
class BGIOALBOEEE;
class BICOIIAPJKC;
class HEJLOAOKDGE;
class JDJIDCGFMNA;
class JDNPGMPPNLM;
class KPPJJHOFOEL;
class OLJOACODPFO;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HIJKHNMJNCP_AEKJIFGEEPE_OFFSET UNITYSDK_OFFSET(0x177B41B0)
#define HIJKHNMJNCP_CTOR_OFFSET UNITYSDK_OFFSET(0x177B3210)
#define HIJKHNMJNCP_DCLJOKIOBFP_OFFSET UNITYSDK_OFFSET(0x177B4420)
#define HIJKHNMJNCP_FDDPJMMCPIO_OFFSET UNITYSDK_OFFSET(0x177B3B60)
#define HIJKHNMJNCP_FGKPPLEBIJK_OFFSET UNITYSDK_OFFSET(0x177B3310)
#define HIJKHNMJNCP_FNMLBPJEBJH_OFFSET UNITYSDK_OFFSET(0x177B3A40)
#define HIJKHNMJNCP_FOCPLEHMOKB_OFFSET UNITYSDK_OFFSET(0x177B3750)
#define HIJKHNMJNCP_GDIHCAKEJCM_OFFSET UNITYSDK_OFFSET(0x177B3450)
#define HIJKHNMJNCP_GEIALKHCDLC_OFFSET UNITYSDK_OFFSET(0x177B42C0)
#define HIJKHNMJNCP_GPILMBNOGEC_OFFSET UNITYSDK_OFFSET(0x177B3920)
#define HIJKHNMJNCP_HLDDCKFDMMK_OFFSET UNITYSDK_OFFSET(0x177B3ED0)
#define HIJKHNMJNCP_IDFNPAAJEMH_OFFSET UNITYSDK_OFFSET(0x177B3DA0)
#define HIJKHNMJNCP_JPBBJNFMDMB_OFFSET UNITYSDK_OFFSET(0x177B3840)
#define HIJKHNMJNCP_LMLOLDJCLNL_OFFSET UNITYSDK_OFFSET(0x177B3C90)
#define HIJKHNMJNCP_MEMOADPCGKO_OFFSET UNITYSDK_OFFSET(0x177B3530)
#define HIJKHNMJNCP_OJEGHDLDMNI_OFFSET UNITYSDK_OFFSET(0x177B40A0)
#define HIJKHNMJNCP_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0x177B3220)
#define HIJKHNMJNCP_PNLOHEEHALP_OFFSET UNITYSDK_OFFSET(0x177B32A0)

inline static constexpr unsigned int HIJKHNMJNCP_TypeDefinitionIndex = 86119;

	class HIJKHNMJNCP : public ::System::Object
	{
	public:
		::BICOIIAPJKC* INDNOJDKNJM; // 0x10
		::HEJLOAOKDGE* KAMLEMCONJK; // 0x18
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x20
		// static const ::System::String* DFEDAKAFIDL; // 0x0
		::System::Void _ctor(::BICOIIAPJKC* a1, ::HEJLOAOKDGE* a2, ::BGIOALBOEEE* a3)
		{
			return ((::System::Void(*)(::PVOID, ::BICOIIAPJKC*, ::HEJLOAOKDGE*, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PDKLDMNAJBO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_PDKLDMNAJBO_OFFSET))(this, a1);
		}

		::System::Void PNLOHEEHALP(::System::Object* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_PNLOHEEHALP_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> FGKPPLEBIJK(::System::Object* a1, ::System::Func_1<::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>>* a2, ::System::Action* a3, ::System::Func_1<::System::Boolean>* a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Object*, ::System::Func_1<::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>>*, ::System::Action*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_FGKPPLEBIJK_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean GDIHCAKEJCM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_GDIHCAKEJCM_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask MEMOADPCGKO(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_MEMOADPCGKO_OFFSET))(this, a1);
		}

		::System::Void FOCPLEHMOKB(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_FOCPLEHMOKB_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Nullable_1<::System::UInt32>> JPBBJNFMDMB(::System::UInt32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Nullable_1<::System::UInt32>>(*)(::PVOID, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_JPBBJNFMDMB_OFFSET))(this, a1, a2);
		}

		::OLJOACODPFO* GPILMBNOGEC(::JDNPGMPPNLM* a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::OLJOACODPFO*(*)(::PVOID, ::JDNPGMPPNLM*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_GPILMBNOGEC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void FNMLBPJEBJH(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a1, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a2, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_FNMLBPJEBJH_OFFSET))(this, a1, a2, a3);
		}

		::System::Void FDDPJMMCPIO(::System::Int32 a1, ::System::Int32 a2, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a3, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_FDDPJMMCPIO_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void LMLOLDJCLNL(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_LMLOLDJCLNL_OFFSET))(this, a1, a2);
		}

		::System::Void IDFNPAAJEMH(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressDisplayResult>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressDisplayResult>*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_IDFNPAAJEMH_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void HLDDCKFDMMK(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_HLDDCKFDMMK_OFFSET))(this, a1);
		}

		::System::Void OJEGHDLDMNI(::JDJIDCGFMNA* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::JDJIDCGFMNA*, ::System::Boolean))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_OJEGHDLDMNI_OFFSET))(this, a1, a2);
		}

		::System::Void AEKJIFGEEPE(::KPPJJHOFOEL* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType a2)
		{
			return ((::System::Void(*)(::PVOID, ::KPPJJHOFOEL*, ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_AEKJIFGEEPE_OFFSET))(this, a1, a2);
		}

		::System::Void GEIALKHCDLC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_GEIALKHCDLC_OFFSET))(this);
		}

		::System::Void DCLJOKIOBFP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP_DCLJOKIOBFP_OFFSET))(this);
		}

	};
