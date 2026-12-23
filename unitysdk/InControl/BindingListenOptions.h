#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/InControl/BindingSourceRejectionType.h"
#include "unitysdk/System/Object.h"
namespace InControl { class BindingSource; }
namespace InControl { class PlayerAction; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGADDED_OFFSET UNITYSDK_OFFSET(0x1D98A700)
#define INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGENDED_OFFSET UNITYSDK_OFFSET(0x1D98A750)
#define INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGFOUND_OFFSET UNITYSDK_OFFSET(0x1D98A6E0)
#define INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGREJECTED_OFFSET UNITYSDK_OFFSET(0x1D98A720)
#define INCONTROL_BINDINGLISTENOPTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0x1D98A770)

namespace InControl
{
	inline static constexpr unsigned int BindingListenOptions_TypeDefinitionIndex = 42425;

	class BindingListenOptions : public ::System::Object
	{
	public:
		::System::Action_2<::InControl::PlayerAction*, ::InControl::BindingSource*>* OnBindingAdded; // 0x10
		::System::Action_1<::InControl::PlayerAction*>* OnBindingEnded; // 0x18
		::System::Action_3<::InControl::PlayerAction*, ::InControl::BindingSource*, ::InControl::BindingSourceRejectionType>* OnBindingRejected; // 0x20
		::InControl::BindingSource* ReplaceBinding; // 0x28
		::System::Func_3<::InControl::PlayerAction*, ::InControl::BindingSource*, ::System::Boolean>* OnBindingFound; // 0x30
		::System::Boolean IncludeNonStandardControls; // 0x38
		::System::Boolean UnsetDuplicateBindingsOnSet; // 0x39
		::System::Byte _padding0[0x2];
		::System::UInt32 MaxAllowedBindingsPerType; // 0x3C
		::System::UInt32 MaxAllowedBindings; // 0x40
		::System::Boolean IncludeMouseScrollWheel; // 0x44
		::System::Boolean RejectRedundantBindings; // 0x45
		::System::Boolean IncludeUnknownControllers; // 0x46
		::System::Boolean IncludeControllers; // 0x47
		::System::Boolean IncludeMouseButtons; // 0x48
		::System::Boolean IncludeModifiersAsFirstClassKeys; // 0x49
		::System::Boolean AllowDuplicateBindingsPerSet; // 0x4A
		::System::Boolean IncludeKeys; // 0x4B
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INCONTROL_BINDINGLISTENOPTIONS_CTOR_OFFSET))(this);
		}

		::System::Boolean CallOnBindingFound(::InControl::PlayerAction* a1, ::InControl::BindingSource* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::InControl::PlayerAction*, ::InControl::BindingSource*))((::PBYTE)hIl2Cpp + INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGFOUND_OFFSET))(this, a1, a2);
		}

		::System::Void CallOnBindingAdded(::InControl::PlayerAction* a1, ::InControl::BindingSource* a2)
		{
			return ((::System::Void(*)(::PVOID, ::InControl::PlayerAction*, ::InControl::BindingSource*))((::PBYTE)hIl2Cpp + INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGADDED_OFFSET))(this, a1, a2);
		}

		::System::Void CallOnBindingRejected(::InControl::PlayerAction* a1, ::InControl::BindingSource* a2, ::InControl::BindingSourceRejectionType a3)
		{
			return ((::System::Void(*)(::PVOID, ::InControl::PlayerAction*, ::InControl::BindingSource*, ::InControl::BindingSourceRejectionType))((::PBYTE)hIl2Cpp + INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGREJECTED_OFFSET))(this, a1, a2, a3);
		}

		::System::Void CallOnBindingEnded(::InControl::PlayerAction* a1)
		{
			return ((::System::Void(*)(::PVOID, ::InControl::PlayerAction*))((::PBYTE)hIl2Cpp + INCONTROL_BINDINGLISTENOPTIONS_CALLONBINDINGENDED_OFFSET))(this, a1);
		}

	};
}
