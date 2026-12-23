#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BansheeGz/BGSpline/Components/BGCcSplitterPolyline.h"
#include "unitysdk/BansheeGz/BGSpline/Components/BGCcSweep2D_ProfileModeEnum.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace BansheeGz::BGSpline::Components { class BGCcSplitterPolyline; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MeshFilter; }

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4BA480)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4BA350)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E4B8050)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_LINEWIDTH_OFFSET UNITYSDK_OFFSET(0x1E4B7ED0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_MESHFILTER_OFFSET UNITYSDK_OFFSET(0x1E4B81F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_PROFILEMODE_OFFSET UNITYSDK_OFFSET(0x1E4B7E70)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_PROFILESPLINE_OFFSET UNITYSDK_OFFSET(0x1E4B7F60)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_SWAPNORMALS_OFFSET UNITYSDK_OFFSET(0x1E4B7FF0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_SWAPUV_OFFSET UNITYSDK_OFFSET(0x1E4B7FC0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_UCOORDINATEEND_OFFSET UNITYSDK_OFFSET(0x1E4B7F30)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_UCOORDINATESTART_OFFSET UNITYSDK_OFFSET(0x1E4B7F00)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_VCOORDINATESCALE_OFFSET UNITYSDK_OFFSET(0x1E4B8020)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_LINEWIDTH_OFFSET UNITYSDK_OFFSET(0x1E4B7EE0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_PROFILEMODE_OFFSET UNITYSDK_OFFSET(0x1E4B7E80)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_PROFILESPLINE_OFFSET UNITYSDK_OFFSET(0x1E4B7F70)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_SWAPNORMALS_OFFSET UNITYSDK_OFFSET(0x1E4B8000)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_SWAPUV_OFFSET UNITYSDK_OFFSET(0x1E4B7FD0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_UCOORDINATEEND_OFFSET UNITYSDK_OFFSET(0x1E4B7F40)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_UCOORDINATESTART_OFFSET UNITYSDK_OFFSET(0x1E4B7F10)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_VCOORDINATESCALE_OFFSET UNITYSDK_OFFSET(0x1E4B8030)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_START_OFFSET UNITYSDK_OFFSET(0x1E4B8280)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_UPDATEREQUESTED_OFFSET UNITYSDK_OFFSET(0x1E4BA310)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_UPDATEUI_OFFSET UNITYSDK_OFFSET(0x1E4B8340)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D__GET_ERROR_B__34_0_OFFSET UNITYSDK_OFFSET(0x1E4BA520)

namespace BansheeGz::BGSpline::Components
{
	inline static constexpr unsigned int BGCcSweep2D_TypeDefinitionIndex = 37638;

	class BGCcSweep2D : public ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline
	{
	public:
		::BansheeGz::BGSpline::Components::BGCcSweep2D_ProfileModeEnum profileMode; // 0xB0
		::System::Single lineWidth; // 0xB4
		::System::Single uCoordinateStart; // 0xB8
		::System::Single uCoordinateEnd; // 0xBC
		::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* profileSpline; // 0xC0
		::System::Single vCoordinateScale; // 0xC8
		::System::Boolean swapUV; // 0xCC
		::System::Boolean swapNormals; // 0xCD
		::System::Byte _padding0[0x2];
		::UnityEngine::MeshFilter* meshFilter; // 0xD0
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* vertices; // 0xD8
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* uvs; // 0xE0
		::System::Collections::Generic::List_1<::System::Int32>* triangles; // 0xE8
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_crossSectionList()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)UnitySDK::FromName("BansheeGz.BGSpline.Components", "BGCcSweep2D")->GetStaticField(0x41D70);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_CCTOR_OFFSET))();
		}

		::BansheeGz::BGSpline::Components::BGCcSweep2D_ProfileModeEnum get_ProfileMode()
		{
			return ((::BansheeGz::BGSpline::Components::BGCcSweep2D_ProfileModeEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_PROFILEMODE_OFFSET))(this);
		}

		::System::Void set_ProfileMode(::BansheeGz::BGSpline::Components::BGCcSweep2D_ProfileModeEnum a1)
		{
			return ((::System::Void(*)(::PVOID, ::BansheeGz::BGSpline::Components::BGCcSweep2D_ProfileModeEnum))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_PROFILEMODE_OFFSET))(this, a1);
		}

		::System::Single get_LineWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_LINEWIDTH_OFFSET))(this);
		}

		::System::Void set_LineWidth(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_LINEWIDTH_OFFSET))(this, a1);
		}

		::System::Single get_UCoordinateStart()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_UCOORDINATESTART_OFFSET))(this);
		}

		::System::Void set_UCoordinateStart(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_UCOORDINATESTART_OFFSET))(this, a1);
		}

		::System::Single get_UCoordinateEnd()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_UCOORDINATEEND_OFFSET))(this);
		}

		::System::Void set_UCoordinateEnd(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_UCOORDINATEEND_OFFSET))(this, a1);
		}

		::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* get_ProfileSpline()
		{
			return ((::BansheeGz::BGSpline::Components::BGCcSplitterPolyline*(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_PROFILESPLINE_OFFSET))(this);
		}

		::System::Void set_ProfileSpline(::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline*))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_PROFILESPLINE_OFFSET))(this, a1);
		}

		::System::Boolean get_SwapUv()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_SWAPUV_OFFSET))(this);
		}

		::System::Void set_SwapUv(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_SWAPUV_OFFSET))(this, a1);
		}

		::System::Boolean get_SwapNormals()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_SWAPNORMALS_OFFSET))(this);
		}

		::System::Void set_SwapNormals(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_SWAPNORMALS_OFFSET))(this, a1);
		}

		::System::Single get_VCoordinateScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_VCOORDINATESCALE_OFFSET))(this);
		}

		::System::Void set_VCoordinateScale(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_SET_VCOORDINATESCALE_OFFSET))(this, a1);
		}

		::System::String* get_Error()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_ERROR_OFFSET))(this);
		}

		::UnityEngine::MeshFilter* get_MeshFilter()
		{
			return ((::UnityEngine::MeshFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_GET_MESHFILTER_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_START_OFFSET))(this);
		}

		::System::Void UpdateUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_UPDATEUI_OFFSET))(this);
		}

		::System::Void UpdateRequested(::System::Object* a1, ::System::EventArgs* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D_UPDATEREQUESTED_OFFSET))(this, a1, a2);
		}

		::System::String* _get_Error_b__34_0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCSWEEP2D__GET_ERROR_B__34_0_OFFSET))(this);
		}

	};
}
