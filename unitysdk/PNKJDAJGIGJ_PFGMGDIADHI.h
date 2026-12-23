#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DLECIKAMKEG;
namespace RPG::Client::Prop { class DuelChimeraProxy; }
namespace RPG::GameCore { class ChimeraDuelLeaveNode; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PNKJDAJGIGJ_PFGMGDIADHI_CTOR_OFFSET UNITYSDK_OFFSET(0xD49C5F0)
#define PNKJDAJGIGJ_PFGMGDIADHI_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD49D230)
#define PNKJDAJGIGJ_PFGMGDIADHI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD49D250)
#define PNKJDAJGIGJ_PFGMGDIADHI_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD49D240)

inline static constexpr unsigned int PNKJDAJGIGJ_PFGMGDIADHI_TypeDefinitionIndex = 82888;

	class PNKJDAJGIGJ_PFGMGDIADHI : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::Prop::DuelChimeraProxy*>* HGCNLFIMDKL; // 0x10
		::RPG::GameCore::ChimeraDuelLeaveNode* JKLBAAHFJDJ; // 0x18
		::DLECIKAMKEG* EEFMDEHLLFI; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* KHOPAIPODLM; // 0x28
		::System::Boolean _IsFinished_k__BackingField; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single FOMCKBAHCFM; // 0x34
		::System::Void _ctor(::RPG::GameCore::ChimeraDuelLeaveNode* a1, ::System::Collections::Generic::List_1<::RPG::Client::Prop::DuelChimeraProxy*>* a2, ::DLECIKAMKEG* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ChimeraDuelLeaveNode*, ::System::Collections::Generic::List_1<::RPG::Client::Prop::DuelChimeraProxy*>*, ::DLECIKAMKEG*))((::PBYTE)hIl2Cpp + PNKJDAJGIGJ_PFGMGDIADHI_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKJDAJGIGJ_PFGMGDIADHI_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PNKJDAJGIGJ_PFGMGDIADHI_SET_ISFINISHED_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PNKJDAJGIGJ_PFGMGDIADHI_JLANKNHFKCN_OFFSET))(this, a1);
		}

	};
