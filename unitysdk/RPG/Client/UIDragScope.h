#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALKHIHHGNKG.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
class DMHKKMFEJNH;
class JIOKCADHOMF;
namespace RPG::Client { class UIDragEventReceiver; }
namespace RPG::Client { class UIDragGhost; }
namespace RPG::Client { class UIDragSource; }
namespace RPG::Client { class UIDropTarget; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGBEGAN_OFFSET UNITYSDK_OFFSET(0xF7FE7A0)
#define RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGENDED_OFFSET UNITYSDK_OFFSET(0xF7FE800)
#define RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGMOVED_OFFSET UNITYSDK_OFFSET(0xF800CF0)
#define RPG_CLIENT_UIDRAGSCOPE_AFEOPPMLHMA_OFFSET UNITYSDK_OFFSET(0xF802300)
#define RPG_CLIENT_UIDRAGSCOPE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF801FC0)
#define RPG_CLIENT_UIDRAGSCOPE_BEGINDRAGFROMPOINTER_OFFSET UNITYSDK_OFFSET(0xF802010)
#define RPG_CLIENT_UIDRAGSCOPE_BEGINDRAGFROMPOSITION_OFFSET UNITYSDK_OFFSET(0xF7FDEE0)
#define RPG_CLIENT_UIDRAGSCOPE_CANCEL_OFFSET UNITYSDK_OFFSET(0xF7FE4C0)
#define RPG_CLIENT_UIDRAGSCOPE_CTOR_OFFSET UNITYSDK_OFFSET(0xF802B80)
#define RPG_CLIENT_UIDRAGSCOPE_DROP_OFFSET UNITYSDK_OFFSET(0xF8009A0)
#define RPG_CLIENT_UIDRAGSCOPE_EHKDMNKHIKN_OFFSET UNITYSDK_OFFSET(0xF8025D0)
#define RPG_CLIENT_UIDRAGSCOPE_FOJNOAIPEMF_OFFSET UNITYSDK_OFFSET(0xF8020E0)
#define RPG_CLIENT_UIDRAGSCOPE_GET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0xF7FDE00)
#define RPG_CLIENT_UIDRAGSCOPE_IFLCGJAHOAE_OFFSET UNITYSDK_OFFSET(0xF8024B0)
#define RPG_CLIENT_UIDRAGSCOPE_KPNLNCPMCBN_OFFSET UNITYSDK_OFFSET(0xF802790)
#define RPG_CLIENT_UIDRAGSCOPE_MOVE_OFFSET UNITYSDK_OFFSET(0xF7FE310)
#define RPG_CLIENT_UIDRAGSCOPE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF802950)
#define RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGBEGAN_OFFSET UNITYSDK_OFFSET(0xF7FEA60)
#define RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGENDED_OFFSET UNITYSDK_OFFSET(0xF7FEAC0)
#define RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGMOVED_OFFSET UNITYSDK_OFFSET(0xF800EB0)
#define RPG_CLIENT_UIDRAGSCOPE_TRYDROP_OFFSET UNITYSDK_OFFSET(0xF7FE3B0)

namespace RPG::Client
{
	inline static constexpr unsigned int UIDragScope_TypeDefinitionIndex = 76407;

	class UIDragScope : public ::UnityEngine::MonoBehaviour
	{
	public:
		::RPG::Client::UIDragGhost* _Ghost; // 0x18
		::System::Action* DragBegan; // 0x20
		::System::Action_1<::ALKHIHHGNKG>* DragMoved; // 0x28
		::System::Action* DragEnded; // 0x30
		::DMHKKMFEJNH* INNPHMMNOAN; // 0x38
		::RPG::Client::UIDragEventReceiver* LFCELIPJIOA; // 0x40
		::JIOKCADHOMF* FPAHLFBBNMK; // 0x48
		::RPG::Client::UIDropTarget* EIKEPMFMHEH; // 0x50
		::System::Boolean EAEBGAALOJM; // 0x58
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_CTOR_OFFSET))(this);
		}

		::System::Void add_DragBegan(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGBEGAN_OFFSET))(this, a1);
		}

		::System::Void remove_DragBegan(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGBEGAN_OFFSET))(this, a1);
		}

		::System::Void add_DragMoved(::System::Action_1<::ALKHIHHGNKG>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ALKHIHHGNKG>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGMOVED_OFFSET))(this, a1);
		}

		::System::Void remove_DragMoved(::System::Action_1<::ALKHIHHGNKG>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ALKHIHHGNKG>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGMOVED_OFFSET))(this, a1);
		}

		::System::Void add_DragEnded(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGENDED_OFFSET))(this, a1);
		}

		::System::Void remove_DragEnded(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGENDED_OFFSET))(this, a1);
		}

		::System::Boolean get_IsDragging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_GET_ISDRAGGING_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_AWAKE_OFFSET))(this);
		}

		::System::Void BeginDragFromPointer(::RPG::Client::UIDragSource* a1, ::UnityEngine::EventSystems::PointerEventData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDragSource*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_BEGINDRAGFROMPOINTER_OFFSET))(this, a1, a2);
		}

		::System::Void BeginDragFromPosition(::RPG::Client::UIDragSource* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Camera* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDragSource*, ::UnityEngine::Vector2, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_BEGINDRAGFROMPOSITION_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Move(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_MOVE_OFFSET))(this, a1, a2);
		}

		::System::Void Drop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_DROP_OFFSET))(this);
		}

		::System::Boolean TryDrop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_TRYDROP_OFFSET))(this);
		}

		::System::Boolean IFLCGJAHOAE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_IFLCGJAHOAE_OFFSET))(this);
		}

		::System::Void EHKDMNKHIKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_EHKDMNKHIKN_OFFSET))(this);
		}

		::System::Void Cancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_CANCEL_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean FOJNOAIPEMF(::RPG::Client::UIDragSource* a1, ::UnityEngine::EventSystems::PointerEventData* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::UIDragSource*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_FOJNOAIPEMF_OFFSET))(this, a1, a2);
		}

		::System::Void AFEOPPMLHMA(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_AFEOPPMLHMA_OFFSET))(this, a1);
		}

		::System::Void KPNLNCPMCBN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGSCOPE_KPNLNCPMCBN_OFFSET))(this);
		}

	};
}
