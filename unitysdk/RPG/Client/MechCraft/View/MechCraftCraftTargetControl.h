#pragma once
#include "unitysdk/unitysdk.h"
class BJDBKICFGAM;
class HIKAAGHELPH;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client::MechCraft::View { class MechCraftCraftTargetAttributeControl; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA4C1A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL__BINDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xEA4B340)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL__BINDBUTTONS_OFFSET UNITYSDK_OFFSET(0xEA4B050)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xEA4AFE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL__BINDTRAITS_OFFSET UNITYSDK_OFFSET(0xEA4BCE0)

namespace RPG::Client::MechCraft::View
{
	inline static constexpr unsigned int MechCraftCraftTargetControl_TypeDefinitionIndex = 84636;

	class MechCraftCraftTargetControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnExit; // 0x60
		::UnityEngine::RectTransform* _NodeAttributes; // 0x68
		::RPG::Client::MechCraft::View::MechCraftCraftTargetAttributeControl* _Attribute1; // 0x70
		::RPG::Client::MechCraft::View::MechCraftCraftTargetAttributeControl* _Attribute2; // 0x78
		::UnityEngine::RectTransform* _NodeTraits; // 0x80
		::RPG::Client::LocalizedText* _TextTraits; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindButtons(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL__BINDBUTTONS_OFFSET))(this, a1);
		}

		::System::Void _BindAttributes(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL__BINDATTRIBUTES_OFFSET))(this, a1);
		}

		::System::Void _BindTraits(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL__BINDTRAITS_OFFSET))(this, a1);
		}

	};
}
