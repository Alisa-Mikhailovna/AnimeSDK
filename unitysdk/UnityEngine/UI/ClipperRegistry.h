#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine::UI { class ClipperRegistry; }
namespace UnityEngine::UI { class IClipper; }
namespace UnityEngine::UI::Collections { template <typename T> class IndexedSet_1; }

#define UNITYENGINE_UI_CLIPPERREGISTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x2168D000)
#define UNITYENGINE_UI_CLIPPERREGISTRY_CULL_OFFSET UNITYSDK_OFFSET(0x2168C010)
#define UNITYENGINE_UI_CLIPPERREGISTRY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x2168BFA0)
#define UNITYENGINE_UI_CLIPPERREGISTRY_REGISTER_OFFSET UNITYSDK_OFFSET(0x2168D040)
#define UNITYENGINE_UI_CLIPPERREGISTRY_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x2168D0D0)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int ClipperRegistry_TypeDefinitionIndex = 6722;

	class ClipperRegistry : public ::System::Object
	{
	public:
		::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::IClipper*>* m_Clippers; // 0x10
		static ::UnityEngine::UI::ClipperRegistry** StaticGet_s_Instance()
		{
			return (::UnityEngine::UI::ClipperRegistry**)UnitySDK::FromName("UnityEngine.UI", "ClipperRegistry")->GetStaticField(0x2A6D0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPPERREGISTRY_CTOR_OFFSET))(this);
		}

		static ::UnityEngine::UI::ClipperRegistry* get_instance()
		{
			return ((::UnityEngine::UI::ClipperRegistry*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPPERREGISTRY_GET_INSTANCE_OFFSET))();
		}

		::System::Void Cull()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPPERREGISTRY_CULL_OFFSET))(this);
		}

		static ::System::Void Register(::UnityEngine::UI::IClipper* a1)
		{
			return ((::System::Void(*)(::UnityEngine::UI::IClipper*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPPERREGISTRY_REGISTER_OFFSET))(a1);
		}

		static ::System::Void Unregister(::UnityEngine::UI::IClipper* a1)
		{
			return ((::System::Void(*)(::UnityEngine::UI::IClipper*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPPERREGISTRY_UNREGISTER_OFFSET))(a1);
		}

	};
}
