#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class TarotBookInteraction; }
namespace RPG::GameCore { class EntityManager; }
namespace RPG::GameCore { class LevelGraphComponent; }
namespace System { template <typename T> class Action_1; }

#define GFCJBHLLKBO_BAMHBFEBKBK_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0x17473800)
#define GFCJBHLLKBO_BAMHBFEBKBK_CTOR_OFFSET UNITYSDK_OFFSET(0x17473580)
#define GFCJBHLLKBO_BAMHBFEBKBK_GET_COMPONENT_OFFSET UNITYSDK_OFFSET(0x17473990)
#define GFCJBHLLKBO_BAMHBFEBKBK_GET_HASFINISHED_OFFSET UNITYSDK_OFFSET(0x17473950)
#define GFCJBHLLKBO_BAMHBFEBKBK_GET_HASSTOPPED_OFFSET UNITYSDK_OFFSET(0x17473930)
#define GFCJBHLLKBO_BAMHBFEBKBK_GET_INTERACTION_OFFSET UNITYSDK_OFFSET(0x17473970)
#define GFCJBHLLKBO_BAMHBFEBKBK_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0x174739A0)
#define GFCJBHLLKBO_BAMHBFEBKBK_GET_ONFINISHED_OFFSET UNITYSDK_OFFSET(0x17473980)
#define GFCJBHLLKBO_BAMHBFEBKBK_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x17473700)
#define GFCJBHLLKBO_BAMHBFEBKBK_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x174735A0)
#define GFCJBHLLKBO_BAMHBFEBKBK_SET_HASFINISHED_OFFSET UNITYSDK_OFFSET(0x17473960)
#define GFCJBHLLKBO_BAMHBFEBKBK_SET_HASSTOPPED_OFFSET UNITYSDK_OFFSET(0x17473940)

inline static constexpr unsigned int GFCJBHLLKBO_BAMHBFEBKBK_TypeDefinitionIndex = 71213;

	class GFCJBHLLKBO_BAMHBFEBKBK : public ::System::Object
	{
	public:
		::RPG::GameCore::EntityManager* _Manager_k__BackingField; // 0x10
		::RPG::GameCore::LevelGraphComponent* _Component_k__BackingField; // 0x18
		::System::Action_1<::RPG::Client::TarotBookInteraction*>* _OnFinished_k__BackingField; // 0x20
		::RPG::Client::TarotBookInteraction* _Interaction_k__BackingField; // 0x28
		::System::Boolean _HasFinished_k__BackingField; // 0x30
		::System::Boolean _HasStopped_k__BackingField; // 0x31
		::System::Void _ctor(::RPG::Client::TarotBookInteraction* a1, ::System::Action_1<::RPG::Client::TarotBookInteraction*>* a2, ::RPG::GameCore::LevelGraphComponent* a3, ::RPG::GameCore::EntityManager* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TarotBookInteraction*, ::System::Action_1<::RPG::Client::TarotBookInteraction*>*, ::RPG::GameCore::LevelGraphComponent*, ::RPG::GameCore::EntityManager*))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_BAMHBFEBKBK_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean get_HasStopped()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_BAMHBFEBKBK_GET_HASSTOPPED_OFFSET))(this);
		}

		::System::Void set_HasStopped(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_BAMHBFEBKBK_SET_HASSTOPPED_OFFSET))(this, a1);
		}

		::System::Boolean get_HasFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_BAMHBFEBKBK_GET_HASFINISHED_OFFSET))(this);
		}

		::System::Void set_HasFinished(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_BAMHBFEBKBK_SET_HASFINISHED_OFFSET))(this, a1);
		}

		::RPG::Client::TarotBookInteraction* get_Interaction()
		{
			return ((::RPG::Client::TarotBookInteraction*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_BAMHBFEBKBK_GET_INTERACTION_OFFSET))(this);
		}

		::System::Action_1<::RPG::Client::TarotBookInteraction*>* get_OnFinished()
		{
			return ((::System::Action_1<::RPG::Client::TarotBookInteraction*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_BAMHBFEBKBK_GET_ONFINISHED_OFFSET))(this);
		}

		::RPG::GameCore::LevelGraphComponent* get_Component()
		{
			return ((::RPG::GameCore::LevelGraphComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_BAMHBFEBKBK_GET_COMPONENT_OFFSET))(this);
		}

		::RPG::GameCore::EntityManager* get_Manager()
		{
			return ((::RPG::GameCore::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_BAMHBFEBKBK_GET_MANAGER_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_BAMHBFEBKBK_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Void CIHFGJDCHIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_BAMHBFEBKBK_CIHFGJDCHIA_OFFSET))(this);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJBHLLKBO_BAMHBFEBKBK_HFKFNFKIEON_OFFSET))(this);
		}

	};
