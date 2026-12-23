#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_POINTERTYPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21666E70)
#define UNITYENGINE_UIELEMENTS_POINTERTYPE_GETPOINTERTYPE_OFFSET UNITYSDK_OFFSET(0x21666DD0)
#define UNITYENGINE_UIELEMENTS_POINTERTYPE_ISDIRECTMANIPULATIONDEVICE_OFFSET UNITYSDK_OFFSET(0x21663D70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerType_TypeDefinitionIndex = 5997;

	class PointerType : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_pen()
		{
			return (::System::String**)UnitySDK::FromName("UnityEngine.UIElements", "PointerType")->GetStaticField(0x1FBC0);
		}

		static ::System::String** StaticGet_touch()
		{
			return (::System::String**)UnitySDK::FromName("UnityEngine.UIElements", "PointerType")->GetStaticField(0x1FBC8);
		}

		static ::System::String** StaticGet_mouse()
		{
			return (::System::String**)UnitySDK::FromName("UnityEngine.UIElements", "PointerType")->GetStaticField(0x1FBD0);
		}

		static ::System::String** StaticGet_unknown()
		{
			return (::System::String**)UnitySDK::FromName("UnityEngine.UIElements", "PointerType")->GetStaticField(0x1FBD8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERTYPE_CCTOR_OFFSET))();
		}

		static ::System::String* GetPointerType(::System::Int32 a1)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERTYPE_GETPOINTERTYPE_OFFSET))(a1);
		}

		static ::System::Boolean IsDirectManipulationDevice(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERTYPE_ISDIRECTMANIPULATIONDEVICE_OFFSET))(a1);
		}

	};
}
