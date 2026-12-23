#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/BaseMeshEffect.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/UIVertex.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::Pooled { template <typename T> class PooledList_1; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class RawImage; }
namespace UnityEngine::UI { class VertexHelper; }

#define UNITYENGINE_UI_CLIPMASK_ANGOIOFGDMF_OFFSET UNITYSDK_OFFSET(0xFED9E70)
#define UNITYENGINE_UI_CLIPMASK_CCTOR_OFFSET UNITYSDK_OFFSET(0xFEDCA70)
#define UNITYENGINE_UI_CLIPMASK_CGCJFLMAKCF_OFFSET UNITYSDK_OFFSET(0xFEDA0E0)
#define UNITYENGINE_UI_CLIPMASK_CICJNKDNMNF_OFFSET UNITYSDK_OFFSET(0xFED9DF0)
#define UNITYENGINE_UI_CLIPMASK_CTOR_OFFSET UNITYSDK_OFFSET(0xFED9FB0)
#define UNITYENGINE_UI_CLIPMASK_DCJHDFHKINI_OFFSET UNITYSDK_OFFSET(0xFEDB830)
#define UNITYENGINE_UI_CLIPMASK_EOAGKKAIAGM_OFFSET UNITYSDK_OFFSET(0xFEDB550)
#define UNITYENGINE_UI_CLIPMASK_HGFFIHAPDLJ_OFFSET UNITYSDK_OFFSET(0xFED9F10)
#define UNITYENGINE_UI_CLIPMASK_ICHIGOANCML_OFFSET UNITYSDK_OFFSET(0xFEDBFE0)
#define UNITYENGINE_UI_CLIPMASK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFEDAE60)
#define UNITYENGINE_UI_CLIPMASK_LIFHLFMPNGL_OFFSET UNITYSDK_OFFSET(0xFEDB360)
#define UNITYENGINE_UI_CLIPMASK_MODIFYMESH_1_OFFSET UNITYSDK_OFFSET(0xFED9FD0)
#define UNITYENGINE_UI_CLIPMASK_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xFED9FC0)
#define UNITYENGINE_UI_CLIPMASK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFEDAB50)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int ClipMask_TypeDefinitionIndex = 49610;

	class ClipMask : public ::UnityEngine::UI::BaseMeshEffect
	{
	public:
		::UnityEngine::RectTransform* clipRectTransform; // 0x20
		::UnityEngine::RectTransform* FPAJPFIBHGN; // 0x28
		::UnityEngine::UI::RawImage* CFNAFKGPNJJ; // 0x30
		::UnityEngine::UI::Image* CCHBLMAJPKP; // 0x38
		::UnityEngine::Vector3 MCLJEGPIAJO; // 0x40
		::UnityEngine::Vector3 CEBEBDKKIAJ; // 0x4C
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_EPDBHLNONLD()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)UnitySDK::FromName("UnityEngine.UI", "ClipMask")->GetStaticField(0x1F420);
		}

		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_MFCJMJKCFJE()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)UnitySDK::FromName("UnityEngine.UI", "ClipMask")->GetStaticField(0x1F428);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_CCTOR_OFFSET))();
		}

		::UnityEngine::RectTransform* CICJNKDNMNF()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_CICJNKDNMNF_OFFSET))(this);
		}

		::UnityEngine::UI::RawImage* ANGOIOFGDMF()
		{
			return ((::UnityEngine::UI::RawImage*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_ANGOIOFGDMF_OFFSET))(this);
		}

		::UnityEngine::UI::Image* HGFFIHAPDLJ()
		{
			return ((::UnityEngine::UI::Image*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_HGFFIHAPDLJ_OFFSET))(this);
		}

		::System::Void ModifyMesh(::UnityEngine::Mesh* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_MODIFYMESH_OFFSET))(this, a1);
		}

		::System::Void ModifyMesh_1(::UnityEngine::UI::VertexHelper* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_MODIFYMESH_1_OFFSET))(this, a1);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_ONENABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_LATEUPDATE_OFFSET))(this);
		}

		::System::Void CGCJFLMAKCF(::UnityEngine::UI::VertexHelper* a1, ::UnityEngine::Pooled::PooledList_1<::UnityEngine::UIVertex>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Pooled::PooledList_1<::UnityEngine::UIVertex>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_CGCJFLMAKCF_OFFSET))(this, a1, a2);
		}

		::System::Void LIFHLFMPNGL(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_LIFHLFMPNGL_OFFSET))(this, a1, a2);
		}

		::UnityEngine::Vector4 EOAGKKAIAGM(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_EOAGKKAIAGM_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void DCJHDFHKINI(::UnityEngine::UI::VertexHelper* a1, ::UnityEngine::Pooled::PooledList_1<::UnityEngine::UIVertex>* a2, ::UnityEngine::Vector4 a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Pooled::PooledList_1<::UnityEngine::UIVertex>*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_DCJHDFHKINI_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ICHIGOANCML(::UnityEngine::UI::VertexHelper* a1, ::UnityEngine::Pooled::PooledList_1<::UnityEngine::UIVertex>* a2, ::UnityEngine::Vector4 a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Pooled::PooledList_1<::UnityEngine::UIVertex>*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_CLIPMASK_ICHIGOANCML_OFFSET))(this, a1, a2, a3);
		}

	};
}
