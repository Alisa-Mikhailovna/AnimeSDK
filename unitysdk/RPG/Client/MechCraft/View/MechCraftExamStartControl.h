#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
class MNJKHKCHKLI;
namespace RPG::Client::MechCraft::View { class MechCraftExamItemControl; }
namespace RPG::Client::MechCraft::View { class MechCraftExamStartControlBinder; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA57DE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA569D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA56A70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA56A10)

namespace RPG::Client::MechCraft::View
{
	inline static constexpr unsigned int MechCraftExamStartControl_TypeDefinitionIndex = 84651;

	class MechCraftExamStartControl : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MNJKHKCHKLI* LFGMLJCCPCH; // 0x18
		::RPG::Client::MechCraft::View::MechCraftExamStartControlBinder* _Binder; // 0x20
		::System::Collections::Generic::List_1<::RPG::Client::MechCraft::View::MechCraftExamItemControl*>* _Items; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_CTOR_OFFSET))(this);
		}

		::MNJKHKCHKLI* get_Content()
		{
			return ((::MNJKHKCHKLI*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_GET_CONTENT_OFFSET))(this);
		}

		::System::Void set_Content(::MNJKHKCHKLI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MNJKHKCHKLI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_SET_CONTENT_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ(::MNJKHKCHKLI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MNJKHKCHKLI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_KANMCJHEFJJ_OFFSET))(this, a1);
		}

	};
}
