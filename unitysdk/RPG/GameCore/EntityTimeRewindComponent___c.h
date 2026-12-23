#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class EntityTimeRewindComponent; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFAF6640)
#define RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT___C_CTOR_OFFSET UNITYSDK_OFFSET(0xFAF6680)
#define RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT___C__MANUALSNAPLOOPREWINDRATIO_B__269_0_OFFSET UNITYSDK_OFFSET(0xFAF6690)

namespace RPG::GameCore
{
	inline static constexpr unsigned int EntityTimeRewindComponent___c_TypeDefinitionIndex = 59830;

	class EntityTimeRewindComponent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.GameCore", "<>c")->GetStaticField(0x69FA0);
		}

		static ::System::Action_2<::RPG::GameCore::EntityTimeRewindComponent*, ::System::Action*>** StaticGet___9__269_0()
		{
			return (::System::Action_2<::RPG::GameCore::EntityTimeRewindComponent*, ::System::Action*>**)UnitySDK::FromName("RPG.GameCore", "<>c")->GetStaticField(0x69FA8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT___C_CTOR_OFFSET))(this);
		}

		::System::Void _ManualSnapLoopRewindRatio_b__269_0(::RPG::GameCore::EntityTimeRewindComponent* a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::EntityTimeRewindComponent*, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ENTITYTIMEREWINDCOMPONENT___C__MANUALSNAPLOOPREWINDRATIO_B__269_0_OFFSET))(this, a1, a2);
		}

	};
}
