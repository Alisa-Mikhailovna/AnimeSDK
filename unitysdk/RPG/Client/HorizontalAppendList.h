#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/RPG/Client/HorizontalAppendList_JNLMNJLMAFB.h"
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class HorizontalLayoutGroup; }
namespace UnityEngine::UI { class LayoutElement; }

#define RPG_CLIENT_HORIZONTALAPPENDLIST_AEKKMAFEHAB_OFFSET UNITYSDK_OFFSET(0xE708350)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_AFNJLKEEDAK_OFFSET UNITYSDK_OFFSET(0xE7093E0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_AIKFNNFGFDL_OFFSET UNITYSDK_OFFSET(0xE708F30)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_CLEARITEMS_OFFSET UNITYSDK_OFFSET(0xE708A60)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_CLJOLDDOHJD_OFFSET UNITYSDK_OFFSET(0xE708570)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_CTOR_OFFSET UNITYSDK_OFFSET(0xE709590)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_EOKILEDHLLL_OFFSET UNITYSDK_OFFSET(0xE708400)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_FPDBBLJANPC_OFFSET UNITYSDK_OFFSET(0xE709340)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE707430)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_HEFBIEFBPOC_OFFSET UNITYSDK_OFFSET(0xE708930)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_INIT_OFFSET UNITYSDK_OFFSET(0xE707480)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE709020)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_OKNBCECPLEK_OFFSET UNITYSDK_OFFSET(0xE708D50)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_ONOCBPFPMHH_OFFSET UNITYSDK_OFFSET(0xE709230)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_PBBEMANGLDN_OFFSET UNITYSDK_OFFSET(0xE708240)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_PREPAREAPPENDANCHOR_OFFSET UNITYSDK_OFFSET(0xE708BB0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_REFRESH_OFFSET UNITYSDK_OFFSET(0xE7074D0)

namespace RPG::Client
{
	inline static constexpr unsigned int HorizontalAppendList_TypeDefinitionIndex = 75832;

	class HorizontalAppendList : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* _mItemPrefab; // 0x18
		::UnityEngine::Transform* _Anchor; // 0x20
		::System::Single _AppendShiftDuration; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* _AppendShiftCurve; // 0x30
		::UnityEngine::UI::HorizontalLayoutGroup* LHEEJACPHGF; // 0x38
		::UnityEngine::RectTransform* GDGIEBHEOPO; // 0x40
		::UnityEngine::RectTransform* OKANOAIJHLH; // 0x48
		::System::Func_3<::UnityEngine::GameObject*, ::System::Object*, ::System::IDisposable*>* INICAKLMIJK; // 0x50
		::System::Collections::Generic::List_1<::System::Object*>* HAHJCBCGBDL; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* LIMMGJMHPLJ; // 0x60
		::UnityEngine::Vector2 MIEFBKFHHGL; // 0x68
		::UnityEngine::Vector3 HCFEKBMJDHN; // 0x70
		::System::Byte _padding1[0x4];
		::UnityEngine::UI::LayoutElement* FFMCLGBKEJN; // 0x80
		::System::Single LMKIGFJKAFP; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_CTOR_OFFSET))(this);
		}

		::System::Int32 get_ItemCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Void Init(::System::Func_3<::UnityEngine::GameObject*, ::System::Object*, ::System::IDisposable*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_3<::UnityEngine::GameObject*, ::System::Object*, ::System::IDisposable*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_INIT_OFFSET))(this, a1);
		}

		::System::Void Refresh(::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_REFRESH_OFFSET))(this, a1);
		}

		::System::Void ClearItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_CLEARITEMS_OFFSET))(this);
		}

		::System::Void PrepareAppendAnchor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_PREPAREAPPENDANCHOR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_LATEUPDATE_OFFSET))(this);
		}

		::System::Boolean CLJOLDDOHJD(::UnityEngine::GameObject* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_CLJOLDDOHJD_OFFSET))(this, a1);
		}

		::System::Void HEFBIEFBPOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_HEFBIEFBPOC_OFFSET))(this);
		}

		::System::Void FPDBBLJANPC(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_FPDBBLJANPC_OFFSET))(this, a1, a2);
		}

		::System::Void AIKFNNFGFDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_AIKFNNFGFDL_OFFSET))(this);
		}

		::System::Single ONOCBPFPMHH(::System::Int32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_ONOCBPFPMHH_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2 OKNBCECPLEK(::System::Int32 a1)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_OKNBCECPLEK_OFFSET))(this, a1);
		}

		::System::Void PBBEMANGLDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_PBBEMANGLDN_OFFSET))(this);
		}

		::UnityEngine::RectTransform* AFNJLKEEDAK(::System::String* a1)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_AFNJLKEEDAK_OFFSET))(this, a1);
		}

		::RPG::Client::HorizontalAppendList_JNLMNJLMAFB AEKKMAFEHAB(::System::Object* a1)
		{
			return ((::RPG::Client::HorizontalAppendList_JNLMNJLMAFB(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_AEKKMAFEHAB_OFFSET))(this, a1);
		}

		static ::System::Void EOKILEDHLLL(::RPG::Client::HorizontalAppendList_JNLMNJLMAFB a1)
		{
			return ((::System::Void(*)(::RPG::Client::HorizontalAppendList_JNLMNJLMAFB))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_EOKILEDHLLL_OFFSET))(a1);
		}

	};
}
