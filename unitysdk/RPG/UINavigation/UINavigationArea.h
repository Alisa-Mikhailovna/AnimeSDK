#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/UINavigation/UINavigation.h"
#include "unitysdk/RPG/UINavigation/UINavigationArea_StartCorner.h"
#include "unitysdk/RPG/UINavigation/UINavigationDirection.h"
#include "unitysdk/EJOHEMFHNAH.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
class FHENBGFPCCB;
namespace RPG::UINavigation { class UINavigation; }
namespace RPG::UINavigation { class UINavigationAreaConfig; }
namespace RPG::UINavigation { class UINavigationArea_FirstSelectableDelegate; }
namespace RPG::UINavigation { class UINavigationExtension; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define RPG_UINAVIGATION_UINAVIGATIONAREA_ADD_ONCHILDRENINVALIDATED_OFFSET UNITYSDK_OFFSET(0xFD26150)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATECHILDNAVIGATIONSCORE_OFFSET UNITYSDK_OFFSET(0xFD2A840)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATENAVIGATIONSCORE_OFFSET UNITYSDK_OFFSET(0xFD2A8C0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD2AC70)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETBOUNDINGRECT_OFFSET UNITYSDK_OFFSET(0xFD27FA0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETDEFAULTFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD27420)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETDIRECTIONALSEARCH_OFFSET UNITYSDK_OFFSET(0xFD287B0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD26FA0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETNAVIGATIONPLANETOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0xFD28380)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETPOINTONRECTEDGE_OFFSET UNITYSDK_OFFSET(0xFD28DC0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETSTARTCORNERSEARCH_OFFSET UNITYSDK_OFFSET(0xFD28520)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETTRANSFORMCENTERGLOBALPOS_OFFSET UNITYSDK_OFFSET(0xFD2AB30)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETTRANSFORMLOCALRECT_OFFSET UNITYSDK_OFFSET(0xFD29F40)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GET_ALLOWSELECTSELF_OFFSET UNITYSDK_OFFSET(0xFD26D70)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xFD25E70)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GET_CONFIGAREA_OFFSET UNITYSDK_OFFSET(0xFD25E20)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ISSELECTIONALLOWED_OFFSET UNITYSDK_OFFSET(0xFD26EF0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_MARKSHOULDREBUILDCHILDREN_OFFSET UNITYSDK_OFFSET(0xFD24F60)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_MARKSHOULDUPDATENAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD267F0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ONCHILDDESELECTED_OFFSET UNITYSDK_OFFSET(0xFD26C20)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ONCHILDSELECTED_OFFSET UNITYSDK_OFFSET(0xFD26AB0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ONNAVIGATION_OFFSET UNITYSDK_OFFSET(0xFD26350)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ONPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xFD26600)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_REMOVE_ONCHILDRENINVALIDATED_OFFSET UNITYSDK_OFFSET(0xFD261C0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_RESET_OFFSET UNITYSDK_OFFSET(0xFD26230)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_SETCUSTOMFIRSTSELECTABLEDELEGATE_OFFSET UNITYSDK_OFFSET(0xFD27F00)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_SETEXTENSION_OFFSET UNITYSDK_OFFSET(0xFD27F50)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_SET_ALLOWSELECTSELF_OFFSET UNITYSDK_OFFSET(0xFD26DC0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__CALCULATECHILDNAVIGATIONSCORE_OFFSET UNITYSDK_OFFSET(0xFD2A770)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__DIRECTIONTOVECTOR_OFFSET UNITYSDK_OFFSET(0xFD27BF0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__FINDCLOSESTSELECTABLELOCAL_OFFSET UNITYSDK_OFFSET(0xFD29880)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__FINDCLOSESTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD27C90)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__FINDFIRSTCANDIDATESELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD276D0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__FINDSELECTABLEAUTOMATIC_OFFSET UNITYSDK_OFFSET(0xFD291F0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__FINDSELECTABLECLOSESTTOCORNER_OFFSET UNITYSDK_OFFSET(0xFD27970)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__FINDSELECTABLECLOSESTTOSOURCE_OFFSET UNITYSDK_OFFSET(0xFD27A80)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__FINDSELECTABLEUNITYNATIVE_OFFSET UNITYSDK_OFFSET(0xFD29400)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__FINDSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD26460)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__FINDWRAPAROUNDSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD29C30)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__GETCORNERDIR_OFFSET UNITYSDK_OFFSET(0xFD28A20)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__GETCUSTOMFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD271D0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__GETDIRECTIONALSTART_OFFSET UNITYSDK_OFFSET(0xFD28980)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__GETFIRSTNAVIGABLECHILDSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD295F0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__GETFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD27070)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__GETPLANERECT_OFFSET UNITYSDK_OFFSET(0xFD28AD0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__GETRENDERCAMERA_OFFSET UNITYSDK_OFFSET(0xFD28EB0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__GETSAVEDFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD27560)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__GETSTARTCORNERSEARCH_OFFSET UNITYSDK_OFFSET(0xFD285A0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__GETWORLDTOPLANEROTATION_OFFSET UNITYSDK_OFFSET(0xFD28050)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__GETWRAPAROUNDSTART_OFFSET UNITYSDK_OFFSET(0xFD29DC0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__INVALIDATEHIERARCHYCACHES_OFFSET UNITYSDK_OFFSET(0xFD26A30)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__INVOKEEXTENSIONPOSTONCHILDDESELECTED_OFFSET UNITYSDK_OFFSET(0xFD26C70)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__INVOKEEXTENSIONPOSTONCHILDSELECTED_OFFSET UNITYSDK_OFFSET(0xFD26B20)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__INVOKEEXTENSIONPOSTONNAVIGATION_OFFSET UNITYSDK_OFFSET(0xFD264F0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__ISCHILDNAVIGABLE_OFFSET UNITYSDK_OFFSET(0xFD27E10)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__ISUILAYER_OFFSET UNITYSDK_OFFSET(0xFD2A6B0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__MAPWORLDPOINTTOAREAPLANEIFNEEDED_OFFSET UNITYSDK_OFFSET(0xFD2A140)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__NODEPOINTTOPLANE_OFFSET UNITYSDK_OFFSET(0xFD29FE0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__NORMALIZEFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD27230)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__REBUILDCHILDREN_OFFSET UNITYSDK_OFFSET(0xFD25ED0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__TRYGETCHILDRENBOUNDS_OFFSET UNITYSDK_OFFSET(0xFD28140)
#define RPG_UINAVIGATION_UINAVIGATIONAREA__WORLDTOPLANE_OFFSET UNITYSDK_OFFSET(0xFD28FC0)

namespace RPG::UINavigation
{
	inline static constexpr unsigned int UINavigationArea_TypeDefinitionIndex = 53903;

	class UINavigationArea : public ::RPG::UINavigation::UINavigation
	{
	public:
		::RPG::UINavigation::UINavigationAreaConfig* _ConfigArea; // 0x90
		::RPG::UINavigation::UINavigationArea_FirstSelectableDelegate* _CustomFirstSelectableDelegate; // 0x98
		::RPG::UINavigation::UINavigation* _SavedNavigation; // 0xA0
		::RPG::UINavigation::UINavigationExtension* _Extension; // 0xA8
		::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigation*>* _Children; // 0xB0
		::System::Boolean _ShouldUpdateChildren; // 0xB8
		::System::Byte _padding0[0x7];
		::System::Action* OnChildrenInvalidated; // 0xC0
		::System::Boolean _AllowSelectSelf; // 0xC8
		// static const ::System::Object _THE_BEST_SCORE; // 0x0
		// static const ::System::Object _MIN_DIRECTION_COS; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_CTOR_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationAreaConfig* get_ConfigArea()
		{
			return ((::RPG::UINavigation::UINavigationAreaConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_GET_CONFIGAREA_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigation*>* get_Children()
		{
			return ((::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_GET_CHILDREN_OFFSET))(this);
		}

		::System::Void add_OnChildrenInvalidated(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_ADD_ONCHILDRENINVALIDATED_OFFSET))(this, a1);
		}

		::System::Void remove_OnChildrenInvalidated(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_REMOVE_ONCHILDRENINVALIDATED_OFFSET))(this, a1);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_RESET_OFFSET))(this);
		}

		::EJOHEMFHNAH OnNavigation(::FHENBGFPCCB* a1)
		{
			return ((::EJOHEMFHNAH(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_ONNAVIGATION_OFFSET))(this, a1);
		}

		::System::Void OnParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_ONPARENTCHANGED_OFFSET))(this);
		}

		::System::Void MarkShouldUpdateNavigationZone(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_MARKSHOULDUPDATENAVIGATIONZONE_OFFSET))(this, a1);
		}

		::System::Void MarkShouldRebuildChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_MARKSHOULDREBUILDCHILDREN_OFFSET))(this);
		}

		::System::Void _InvalidateHierarchyCaches()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__INVALIDATEHIERARCHYCACHES_OFFSET))(this);
		}

		::System::Void OnChildSelected(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_ONCHILDSELECTED_OFFSET))(this, a1);
		}

		::System::Void OnChildDeselected(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_ONCHILDDESELECTED_OFFSET))(this, a1);
		}

		::System::Boolean get_AllowSelectSelf()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_GET_ALLOWSELECTSELF_OFFSET))(this);
		}

		::System::Void set_AllowSelectSelf(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_SET_ALLOWSELECTSELF_OFFSET))(this, a1);
		}

		::System::Boolean IsSelectionAllowed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_ISSELECTIONALLOWED_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetFirstSelectable(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_GETFIRSTSELECTABLE_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* _GetFirstSelectable(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__GETFIRSTSELECTABLE_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* _NormalizeFirstSelectable(::UnityEngine::GameObject* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__NORMALIZEFIRSTSELECTABLE_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* GetDefaultFirstSelectable(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_GETDEFAULTFIRSTSELECTABLE_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* _FindSelectableClosestToSource(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__FINDSELECTABLECLOSESTTOSOURCE_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* _GetCustomFirstSelectable()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__GETCUSTOMFIRSTSELECTABLE_OFFSET))(this);
		}

		::UnityEngine::GameObject* _FindFirstCandidateSelectable(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__FINDFIRSTCANDIDATESELECTABLE_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* _GetSavedFirstSelectable(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__GETSAVEDFIRSTSELECTABLE_OFFSET))(this, a1);
		}

		::System::Void SetCustomFirstSelectableDelegate(::RPG::UINavigation::UINavigationArea_FirstSelectableDelegate* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationArea_FirstSelectableDelegate*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_SETCUSTOMFIRSTSELECTABLEDELEGATE_OFFSET))(this, a1);
		}

		::System::Void SetExtension(::RPG::UINavigation::UINavigationExtension* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationExtension*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_SETEXTENSION_OFFSET))(this, a1);
		}

		::UnityEngine::Rect GetBoundingRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_GETBOUNDINGRECT_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 GetNavigationPlaneToWorldMatrix()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_GETNAVIGATIONPLANETOWORLDMATRIX_OFFSET))(this);
		}

		::System::Void GetStartCornerSearch(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_GETSTARTCORNERSEARCH_OFFSET))(this, a1, a2);
		}

		::System::Void GetDirectionalSearch(::UnityEngine::Transform* a1, ::RPG::UINavigation::UINavigationDirection a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::RPG::UINavigation::UINavigationDirection, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_GETDIRECTIONALSEARCH_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void _GetStartCornerSearch(::UnityEngine::Quaternion a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__GETSTARTCORNERSEARCH_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Vector2 _GetDirectionalStart(::UnityEngine::Transform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Quaternion a3)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__GETDIRECTIONALSTART_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Quaternion _GetWorldToPlaneRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__GETWORLDTOPLANEROTATION_OFFSET))(this);
		}

		::UnityEngine::Vector2 _WorldToPlane(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__WORLDTOPLANE_OFFSET))(this, a1, a2);
		}

		::UnityEngine::GameObject* _FindSelectable(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__FINDSELECTABLE_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* _FindSelectableClosestToCorner(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__FINDSELECTABLECLOSESTTOCORNER_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* _GetFirstNavigableChildSelectable(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__GETFIRSTNAVIGABLECHILDSELECTABLE_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2 _GetCornerDir(::RPG::UINavigation::UINavigationArea_StartCorner a1)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::RPG::UINavigation::UINavigationArea_StartCorner))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__GETCORNERDIR_OFFSET))(this, a1);
		}

		static ::UnityEngine::Vector2 _DirectionToVector(::RPG::UINavigation::UINavigationDirection a1)
		{
			return ((::UnityEngine::Vector2(*)(::RPG::UINavigation::UINavigationDirection))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__DIRECTIONTOVECTOR_OFFSET))(a1);
		}

		::UnityEngine::GameObject* _FindSelectableAutomatic(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__FINDSELECTABLEAUTOMATIC_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* _FindSelectableUnityNative(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__FINDSELECTABLEUNITYNATIVE_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* _FindWrapAroundSelectable(::FHENBGFPCCB* a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__FINDWRAPAROUNDSELECTABLE_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2 _GetWrapAroundStart(::UnityEngine::Transform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Quaternion a3)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__GETWRAPAROUNDSTART_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean _TryGetChildrenBounds(::UnityEngine::Quaternion a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Quaternion, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__TRYGETCHILDRENBOUNDS_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Rect _GetPlaneRect(::UnityEngine::Transform* a1, ::UnityEngine::Quaternion a2)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__GETPLANERECT_OFFSET))(this, a1, a2);
		}

		::UnityEngine::Vector2 _NodePointToPlane(::UnityEngine::Transform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Camera* a4, ::UnityEngine::Camera* a5)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, ::UnityEngine::Camera*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__NODEPOINTTOPLANE_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::UnityEngine::GameObject* _FindClosestSelectable(::UnityEngine::Transform* a1, ::UnityEngine::Vector2 a2, ::FHENBGFPCCB* a3)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__FINDCLOSESTSELECTABLE_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Vector3 _MapWorldPointToAreaPlaneIfNeeded(::UnityEngine::Vector3 a1, ::UnityEngine::Camera* a2, ::UnityEngine::Camera* a3)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__MAPWORLDPOINTTOAREAPLANEIFNEEDED_OFFSET))(this, a1, a2, a3);
		}

		static ::UnityEngine::Camera* _GetRenderCamera(::UnityEngine::Transform* a1)
		{
			return ((::UnityEngine::Camera*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__GETRENDERCAMERA_OFFSET))(a1);
		}

		static ::System::Boolean _IsUILayer(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__ISUILAYER_OFFSET))(a1);
		}

		::UnityEngine::GameObject* _FindClosestSelectableLocal(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Quaternion a3, ::FHENBGFPCCB* a4)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__FINDCLOSESTSELECTABLELOCAL_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean _IsChildNavigable(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__ISCHILDNAVIGABLE_OFFSET))(this, a1);
		}

		::System::Void _RebuildChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__REBUILDCHILDREN_OFFSET))(this);
		}

		::System::Void _InvokeExtensionPostOnNavigation(::FHENBGFPCCB* a1, ::EJOHEMFHNAH a2)
		{
			return ((::System::Void(*)(::PVOID, ::FHENBGFPCCB*, ::EJOHEMFHNAH))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__INVOKEEXTENSIONPOSTONNAVIGATION_OFFSET))(this, a1, a2);
		}

		::System::Void _InvokeExtensionPostOnChildSelected(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__INVOKEEXTENSIONPOSTONCHILDSELECTED_OFFSET))(this, a1);
		}

		::System::Void _InvokeExtensionPostOnChildDeselected(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__INVOKEEXTENSIONPOSTONCHILDDESELECTED_OFFSET))(this, a1);
		}

		::System::Single CalculateChildNavigationScore(::UnityEngine::Vector2 a1, ::UnityEngine::Transform* a2, ::UnityEngine::Vector2 a3)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Transform*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATECHILDNAVIGATIONSCORE_OFFSET))(this, a1, a2, a3);
		}

		::System::Single _CalculateChildNavigationScore(::UnityEngine::Vector2 a1, ::UnityEngine::Transform* a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Quaternion a4)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA__CALCULATECHILDNAVIGATIONSCORE_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::UnityEngine::Vector3 GetTransformCenterGlobalPos(::UnityEngine::Transform* a1)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_GETTRANSFORMCENTERGLOBALPOS_OFFSET))(a1);
		}

		static ::UnityEngine::Rect GetTransformLocalRect(::UnityEngine::Transform* a1)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_GETTRANSFORMLOCALRECT_OFFSET))(a1);
		}

		static ::UnityEngine::Vector3 GetPointOnRectEdge(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Rect, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_GETPOINTONRECTEDGE_OFFSET))(a1, a2);
		}

		static ::System::Single CalculateNavigationScore(::UnityEngine::Vector2 a1, ::UnityEngine::Rect a2, ::UnityEngine::Vector2 a3, ::System::Single a4)
		{
			return ((::System::Single(*)(::UnityEngine::Vector2, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATENAVIGATIONSCORE_OFFSET))(a1, a2, a3, a4);
		}

	};
}
