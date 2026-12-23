#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperation.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Threading { class CancellationTokenSource; }

#define CCIIBMDGFIJ_AEOMOEJCPHB_OFFSET UNITYSDK_OFFSET(0xD7EB410)
#define CCIIBMDGFIJ_AKOIHNHCOIA_OFFSET UNITYSDK_OFFSET(0xD7EB210)
#define CCIIBMDGFIJ_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0xD7EBD80)
#define CCIIBMDGFIJ_CGCCDHFDEEC_OFFSET UNITYSDK_OFFSET(0xD7EB2D0)
#define CCIIBMDGFIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD7EAF50)
#define CCIIBMDGFIJ_DNMFPGJBLKA_OFFSET UNITYSDK_OFFSET(0xD7EB290)
#define CCIIBMDGFIJ_EOCIPOCBKHA_OFFSET UNITYSDK_OFFSET(0xD7EBAF0)
#define CCIIBMDGFIJ_GLPCMFAPKFC_OFFSET UNITYSDK_OFFSET(0xD7EBF30)
#define CCIIBMDGFIJ_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xD7EB510)
#define CCIIBMDGFIJ_IDALHDNNJEF_OFFSET UNITYSDK_OFFSET(0xD7EBA80)
#define CCIIBMDGFIJ_IDMJPIPGBOG_OFFSET UNITYSDK_OFFSET(0xD7EB700)
#define CCIIBMDGFIJ_KFFIPCAGDGB_OFFSET UNITYSDK_OFFSET(0xD7EC030)
#define CCIIBMDGFIJ_LGNCCEKLDKL_OFFSET UNITYSDK_OFFSET(0xD7EB6C0)
#define CCIIBMDGFIJ_LLHLOLOBEBC_OFFSET UNITYSDK_OFFSET(0xD7EB250)
#define CCIIBMDGFIJ_NHLOPDNJMOP_OFFSET UNITYSDK_OFFSET(0xD7EB570)
#define CCIIBMDGFIJ_NLCDGLDDGGL_OFFSET UNITYSDK_OFFSET(0xD7EB770)
#define CCIIBMDGFIJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xD7EB390)
#define CCIIBMDGFIJ_OHEBICKOBIA_OFFSET UNITYSDK_OFFSET(0xD7EC150)
#define CCIIBMDGFIJ_OHFFGHLBJLB_OFFSET UNITYSDK_OFFSET(0xD7EB8A0)

inline static constexpr unsigned int CCIIBMDGFIJ_TypeDefinitionIndex = 86056;

	class CCIIBMDGFIJ : public ::System::Object
	{
	public:
		::System::Threading::CancellationTokenSource* GBNJKGIEFIC; // 0x10
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* FEPJNBCKMLK; // 0x18
		::R3::ReactiveProperty_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation>* FPAHLFBBNMK; // 0x20
		::System::Boolean DOFJLCMOJML; // 0x28
		::System::Boolean HKOPHLNFBIO; // 0x29
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_CTOR_OFFSET))(this);
		}

		::System::Boolean AKOIHNHCOIA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_AKOIHNHCOIA_OFFSET))(this);
		}

		::System::Boolean LLHLOLOBEBC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_LLHLOLOBEBC_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* DNMFPGJBLKA()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_DNMFPGJBLKA_OFFSET))(this);
		}

		::System::Threading::CancellationToken CGCCDHFDEEC()
		{
			return ((::System::Threading::CancellationToken(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_CGCCDHFDEEC_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_NPAFMEBNFOB_OFFSET))(this, a1);
		}

		::System::Void HFKFNFKIEON(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_HFKFNFKIEON_OFFSET))(this, a1);
		}

		::System::Threading::CancellationToken NHLOPDNJMOP(::System::Boolean a1, ::System::Action* a2)
		{
			return ((::System::Threading::CancellationToken(*)(::PVOID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_NHLOPDNJMOP_OFFSET))(this, a1, a2);
		}

		::System::Void LGNCCEKLDKL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_LGNCCEKLDKL_OFFSET))(this);
		}

		::System::Boolean IDMJPIPGBOG(::System::Threading::CancellationToken a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_IDMJPIPGBOG_OFFSET))(this, a1);
		}

		::System::Boolean NLCDGLDDGGL(::System::Threading::CancellationToken a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_NLCDGLDDGGL_OFFSET))(this, a1);
		}

		::System::Boolean OHFFGHLBJLB(::System::Threading::CancellationToken a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_OHFFGHLBJLB_OFFSET))(this, a1);
		}

		::System::Boolean EOCIPOCBKHA(::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation a1, ::System::Threading::CancellationToken a2, ::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation, ::System::Threading::CancellationToken, ::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_EOCIPOCBKHA_OFFSET))(this, a1, a2, a3);
		}

		::System::Void BJPFKNECHPL(::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation a1, ::System::Threading::CancellationToken a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_BJPFKNECHPL_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> GLPCMFAPKFC(::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation a1, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>>* a2, ::System::Action* a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>>*, ::System::Action*))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_GLPCMFAPKFC_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> KFFIPCAGDGB(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>>* a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>>*))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_KFFIPCAGDGB_OFFSET))(this, a1, a2, a3, a4);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> OHEBICKOBIA(::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation a1, ::System::Threading::CancellationToken a2, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>>* a3, ::System::Action* a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation, ::System::Threading::CancellationToken, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>>*, ::System::Action*))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_OHEBICKOBIA_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean IDALHDNNJEF(::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_IDALHDNNJEF_OFFSET))(this, a1);
		}

		::System::Void AEOMOEJCPHB(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ_AEOMOEJCPHB_OFFSET))(this, a1);
		}

	};
