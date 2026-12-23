#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/UINavigation/UINavigationScrollEdgeFlags.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MonoBehaviour; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class ScrollRect; }

#define BFJPOPNHFKF_CGMHBOEOLPP_OFFSET UNITYSDK_OFFSET(0xC204680)
#define BFJPOPNHFKF_CTOR_OFFSET UNITYSDK_OFFSET(0xC204BA0)
#define BFJPOPNHFKF_EGPABLHKDEI_OFFSET UNITYSDK_OFFSET(0xC203EF0)
#define BFJPOPNHFKF_FNNDNCPKLHP_OFFSET UNITYSDK_OFFSET(0xC204920)
#define BFJPOPNHFKF_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC204120)
#define BFJPOPNHFKF_OBAGKFNPLKN_OFFSET UNITYSDK_OFFSET(0xC204760)
#define BFJPOPNHFKF_OEBIKEEPOFK_OFFSET UNITYSDK_OFFSET(0xC203E60)
#define BFJPOPNHFKF_OGGPJAJDFGL_OFFSET UNITYSDK_OFFSET(0xC204290)

inline static constexpr unsigned int BFJPOPNHFKF_TypeDefinitionIndex = 53898;

	class BFJPOPNHFKF : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Vector3>* FJKLKJCBJGC; // 0x10
		::UnityEngine::Coroutine* KAFCDFIEJAN; // 0x18
		::UnityEngine::UI::ScrollRect* PKJHFLIICLN; // 0x20
		::UnityEngine::MonoBehaviour* EPFMNLNNADI; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJPOPNHFKF_CTOR_OFFSET))(this);
		}

		static ::UnityEngine::RectTransform* OEBIKEEPOFK(::UnityEngine::UI::ScrollRect* a1)
		{
			return ((::UnityEngine::RectTransform*(*)(::UnityEngine::UI::ScrollRect*))((::PBYTE)hIl2Cpp + BFJPOPNHFKF_OEBIKEEPOFK_OFFSET))(a1);
		}

		::System::Void EGPABLHKDEI(::UnityEngine::MonoBehaviour* a1, ::UnityEngine::UI::ScrollRect* a2, ::UnityEngine::RectTransform* a3, ::UnityEngine::GameObject* a4, ::System::Single a5, ::System::Single a6, ::RPG::UINavigation::UINavigationScrollEdgeFlags a7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::RPG::UINavigation::UINavigationScrollEdgeFlags))((::PBYTE)hIl2Cpp + BFJPOPNHFKF_EGPABLHKDEI_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJPOPNHFKF_HFKFNFKIEON_OFFSET))(this);
		}

		::UnityEngine::Vector2 OGGPJAJDFGL(::UnityEngine::UI::ScrollRect* a1, ::UnityEngine::RectTransform* a2, ::System::Single a3, ::RPG::UINavigation::UINavigationScrollEdgeFlags a4)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, ::System::Single, ::RPG::UINavigation::UINavigationScrollEdgeFlags))((::PBYTE)hIl2Cpp + BFJPOPNHFKF_OGGPJAJDFGL_OFFSET))(this, a1, a2, a3, a4);
		}

		::UnityEngine::Rect OBAGKFNPLKN(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + BFJPOPNHFKF_OBAGKFNPLKN_OFFSET))(this, a1, a2);
		}

		::System::Collections::IEnumerator* CGMHBOEOLPP(::UnityEngine::UI::ScrollRect* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::GameObject* a3, ::System::Single a4, ::System::Single a5, ::RPG::UINavigation::UINavigationScrollEdgeFlags a6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::RPG::UINavigation::UINavigationScrollEdgeFlags))((::PBYTE)hIl2Cpp + BFJPOPNHFKF_CGMHBOEOLPP_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		static ::System::Single FNNDNCPKLHP(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BFJPOPNHFKF_FNNDNCPKLHP_OFFSET))(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
		}

	};
