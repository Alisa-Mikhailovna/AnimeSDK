#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class FieldInfo; }

#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_BEBABIDOEHA_OFFSET UNITYSDK_OFFSET(0xF7B5C30)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B5690)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_GMIPLOFDDIL_OFFSET UNITYSDK_OFFSET(0xF7B5530)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_NKCHMHKNNFE_OFFSET UNITYSDK_OFFSET(0xF7B5C90)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_NPPLONIBLBF_OFFSET UNITYSDK_OFFSET(0xF7B51A0)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_OCMNNIMGHJA_OFFSET UNITYSDK_OFFSET(0xF7B5910)

namespace RPG::Client::UI::UIStateCtrl
{
	inline static constexpr unsigned int UIProceduralShapeParam_TypeDefinitionIndex = 77448;

	class UIProceduralShapeParam : public ::System::Object
	{
	public:
		::System::String* _FieldName; // 0x10
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>** StaticGet__Fields()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>**)UnitySDK::FromName("RPG.Client.UI.UIStateCtrl", "UIProceduralShapeParam")->GetStaticField(0x391F0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_CTOR_OFFSET))(this);
		}

		::System::String* GMIPLOFDDIL()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_GMIPLOFDDIL_OFFSET))(this);
		}

		::System::Boolean NPPLONIBLBF(::System::Reflection::FieldInfo* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_NPPLONIBLBF_OFFSET))(this, a1);
		}

		::System::Reflection::FieldInfo* OCMNNIMGHJA()
		{
			return ((::System::Reflection::FieldInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_OCMNNIMGHJA_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>* BEBABIDOEHA()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_BEBABIDOEHA_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>* NKCHMHKNNFE()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_NKCHMHKNNFE_OFFSET))();
		}

	};
}
