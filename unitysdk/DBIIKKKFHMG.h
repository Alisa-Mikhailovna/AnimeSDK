#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/Runtime/ReactiveBinding/TabStepWrapMode.h"
#include "unitysdk/System/Object.h"
class GKMHPIPOKLE;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class TabView; }
namespace UnityEngine::Events { class UnityAction; }

#define DBIIKKKFHMG_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D7460)
#define DBIIKKKFHMG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5D7A00)
#define DBIIKKKFHMG_GJKLDBCBJMF_OFFSET UNITYSDK_OFFSET(0xF5D7720)
#define DBIIKKKFHMG_HJJFPMGCKNL_OFFSET UNITYSDK_OFFSET(0xF5D75A0)
#define DBIIKKKFHMG_JLCCBBHOGOL_OFFSET UNITYSDK_OFFSET(0xF5D77D0)
#define DBIIKKKFHMG_OONAPGCBEEK_OFFSET UNITYSDK_OFFSET(0xF5D7880)

inline static constexpr unsigned int DBIIKKKFHMG_TypeDefinitionIndex = 51805;

	class DBIIKKKFHMG : public ::System::Object
	{
	public:
		::RPG::Client::AnimatorButton* KKIPKDPOIJL; // 0x10
		::UnityEngine::Events::UnityAction* PINMDNOOGIP; // 0x18
		::UnityEngine::Events::UnityAction* CKLPGMNBODG; // 0x20
		::RPG::Client::AnimatorButton* KHAKIPGJHPG; // 0x28
		::RPG::Client::TabView* PEOHNLJEFLJ; // 0x30
		::GKMHPIPOKLE* AGKMDEHIECJ; // 0x38
		::Sofa::Runtime::ReactiveBinding::TabStepWrapMode NBPGFOFLGJC; // 0x40
		::System::Void _ctor(::RPG::Client::TabView* a1, ::RPG::Client::AnimatorButton* a2, ::RPG::Client::AnimatorButton* a3, ::Sofa::Runtime::ReactiveBinding::TabStepWrapMode a4, ::GKMHPIPOKLE* a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TabView*, ::RPG::Client::AnimatorButton*, ::RPG::Client::AnimatorButton*, ::Sofa::Runtime::ReactiveBinding::TabStepWrapMode, ::GKMHPIPOKLE*))((::PBYTE)hIl2Cpp + DBIIKKKFHMG_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void HJJFPMGCKNL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIIKKKFHMG_HJJFPMGCKNL_OFFSET))(this);
		}

		::System::Void OONAPGCBEEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIIKKKFHMG_OONAPGCBEEK_OFFSET))(this);
		}

		::System::Boolean JLCCBBHOGOL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIIKKKFHMG_JLCCBBHOGOL_OFFSET))(this);
		}

		::System::Boolean GJKLDBCBJMF(::RPG::Client::AnimatorButton* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::AnimatorButton*))((::PBYTE)hIl2Cpp + DBIIKKKFHMG_GJKLDBCBJMF_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIIKKKFHMG_DISPOSE_OFFSET))(this);
		}

	};
