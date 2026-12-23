#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UIELEMENTS_POINTERID_CCTOR_OFFSET UNITYSDK_OFFSET(0x21666530)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerId_TypeDefinitionIndex = 5998;

	class PointerId : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_touchPointerIdBase()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UIElements", "PointerId")->GetStaticField(0x7770);
		}

		static ::System::Int32* StaticGet_mousePointerId()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UIElements", "PointerId")->GetStaticField(0x7774);
		}

		static ::System::Int32* StaticGet_penPointerIdBase()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UIElements", "PointerId")->GetStaticField(0x7778);
		}

		static ::System::Int32* StaticGet_penPointerCount()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UIElements", "PointerId")->GetStaticField(0x777C);
		}

		static ::System::Int32* StaticGet_invalidPointerId()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UIElements", "PointerId")->GetStaticField(0x7780);
		}

		static ::System::Int32* StaticGet_touchPointerCount()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UIElements", "PointerId")->GetStaticField(0x7784);
		}

		static ::System::Int32* StaticGet_maxPointers()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UIElements", "PointerId")->GetStaticField(0x7788);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERID_CCTOR_OFFSET))();
		}

	};
}
