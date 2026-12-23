#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class ANKOIOAGMHN;
class APEFJBLPKAE;
class CBMMPGOFJCJ;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonBattleUI3DSetupData; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Threading { class CancellationTokenSource; }

#define HNJLMKCNGPB_ACCHKJKJJDA_OFFSET UNITYSDK_OFFSET(0x1787D990)
#define HNJLMKCNGPB_AFCPPDFPBCC_OFFSET UNITYSDK_OFFSET(0x1787D1A0)
#define HNJLMKCNGPB_CTOR_OFFSET UNITYSDK_OFFSET(0x1787C9B0)
#define HNJLMKCNGPB_JMJLDMBKPAD_OFFSET UNITYSDK_OFFSET(0x1787CA80)
#define HNJLMKCNGPB_LNKCOFKGPDG_OFFSET UNITYSDK_OFFSET(0x1787DB80)
#define HNJLMKCNGPB_LOKAMKKKOHJ_OFFSET UNITYSDK_OFFSET(0x1787CB10)
#define HNJLMKCNGPB_OEAFDNIOICF_OFFSET UNITYSDK_OFFSET(0x1787C9C0)
#define HNJLMKCNGPB_PFDKKGDHDBP_OFFSET UNITYSDK_OFFSET(0x1787CBB0)

inline static constexpr unsigned int HNJLMKCNGPB_TypeDefinitionIndex = 86157;

	class HNJLMKCNGPB : public ::System::Object
	{
	public:
		::APEFJBLPKAE* IMHBOHHJFKG; // 0x10
		::CBMMPGOFJCJ* FDDFBEJCGJJ; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::ANKOIOAGMHN*>* FDKKBLBDKLL; // 0x20
		::System::Threading::CancellationTokenSource* NLOINJABDFL; // 0x28
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* NKGOGHKIEBN; // 0x30
		::Il2CppArray<::ANKOIOAGMHN*>* DCNEHLOAIJD; // 0x38
		::System::Boolean HKOPHLNFBIO; // 0x40
		::System::Boolean GFAMGLFOMGI; // 0x41
		::System::Boolean OABILDDGEJM; // 0x42
		::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::ANKOIOAGMHN*>* a1, ::APEFJBLPKAE* a2, ::CBMMPGOFJCJ* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::ANKOIOAGMHN*>*, ::APEFJBLPKAE*, ::CBMMPGOFJCJ*))((::PBYTE)hIl2Cpp + HNJLMKCNGPB_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> OEAFDNIOICF(::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HNJLMKCNGPB_OEAFDNIOICF_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask JMJLDMBKPAD()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJLMKCNGPB_JMJLDMBKPAD_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask LOKAMKKKOHJ()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJLMKCNGPB_LOKAMKKKOHJ_OFFSET))(this);
		}

		::System::Void PFDKKGDHDBP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJLMKCNGPB_PFDKKGDHDBP_OFFSET))(this);
		}

		::System::Void ACCHKJKJJDA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJLMKCNGPB_ACCHKJKJJDA_OFFSET))(this);
		}

		::System::Void AFCPPDFPBCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJLMKCNGPB_AFCPPDFPBCC_OFFSET))(this);
		}

		static ::System::Void LNKCOFKGPDG(::ANKOIOAGMHN* a1, ::System::Type* a2)
		{
			return ((::System::Void(*)(::ANKOIOAGMHN*, ::System::Type*))((::PBYTE)hIl2Cpp + HNJLMKCNGPB_LNKCOFKGPDG_OFFSET))(a1, a2);
		}

	};
