#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UIProceduralShapeExtentMode.h"
#include "unitysdk/RPG/Client/UIProceduralShapeFillMethod.h"
#include "unitysdk/RPG/Client/UIProceduralShapeGradientMode.h"
#include "unitysdk/RPG/Client/UIProceduralShapeImageType.h"
#include "unitysdk/RPG/Client/UIProceduralShapeShadowBlend.h"
#include "unitysdk/RPG/Client/UIProceduralShapeStrokeAlignment.h"
#include "unitysdk/RPG/Client/UIProceduralShapeType.h"
#include "unitysdk/UnityEngine/UI/MaskableGraphic.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/RPG/Client/UIProceduralShape___c__DisplayClass323_0.h"
namespace RPG::Client { class UIProceduralShape_EGAMEAKOCAM; }
namespace RPG::Client { class UIProceduralShape_HMMHPIFPHMM; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UI { class VertexHelper; }

#define RPG_CLIENT_UIPROCEDURALSHAPE_ABMKOBDIFGJ_OFFSET UNITYSDK_OFFSET(0xF898950)
#define RPG_CLIENT_UIPROCEDURALSHAPE_AJDKFFMCKBO_OFFSET UNITYSDK_OFFSET(0xF89BDD0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_AOJJNFDCOKP_OFFSET UNITYSDK_OFFSET(0xF89B710)
#define RPG_CLIENT_UIPROCEDURALSHAPE_APGIBGJFHLP_OFFSET UNITYSDK_OFFSET(0xF899FE0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_BCEMHLPDKLL_OFFSET UNITYSDK_OFFSET(0xF8993F0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_CALCULATEPOLYGONMETRICS_OFFSET UNITYSDK_OFFSET(0xF899100)
#define RPG_CLIENT_UIPROCEDURALSHAPE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF89EBF0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_CHGLHMFFDMD_OFFSET UNITYSDK_OFFSET(0xF89B020)
#define RPG_CLIENT_UIPROCEDURALSHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0xF89E980)
#define RPG_CLIENT_UIPROCEDURALSHAPE_EBEEDBNIKLF_OFFSET UNITYSDK_OFFSET(0xF8994E0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_EDJLNDPDLPC_OFFSET UNITYSDK_OFFSET(0xF899050)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ELCHLECJBJI_OFFSET UNITYSDK_OFFSET(0xF89A2D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GETPOLYVERTEXEXTENT_OFFSET UNITYSDK_OFFSET(0xF896120)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GETPOLYVERTEXRADIUS_OFFSET UNITYSDK_OFFSET(0xF895B60)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCCLOCKWISE_OFFSET UNITYSDK_OFFSET(0xF8982B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCEND_OFFSET UNITYSDK_OFFSET(0xF898080)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCPROGRESS_OFFSET UNITYSDK_OFFSET(0xF8981E0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCROUNDCAPS_OFFSET UNITYSDK_OFFSET(0xF898420)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCSTART_OFFSET UNITYSDK_OFFSET(0xF897FD0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCTHICKNESS_OFFSET UNITYSDK_OFFSET(0xF898360)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEGLOW_OFFSET UNITYSDK_OFFSET(0xF896650)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEINNERGLOW_OFFSET UNITYSDK_OFFSET(0xF897F20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEINNERSHADOW_OFFSET UNITYSDK_OFFSET(0xF897A70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEOUTERGLOW_OFFSET UNITYSDK_OFFSET(0xF8965A0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLESHADOW_OFFSET UNITYSDK_OFFSET(0xF896970)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_EXTENTMODE_OFFSET UNITYSDK_OFFSET(0xF895D50)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_FALLOFFDISTANCE_OFFSET UNITYSDK_OFFSET(0xF896400)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xF897770)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLCLOCKWISE_OFFSET UNITYSDK_OFFSET(0xF897980)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLCOLOR_OFFSET UNITYSDK_OFFSET(0xF895250)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLMETHOD_OFFSET UNITYSDK_OFFSET(0xF897680)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLORIGIN_OFFSET UNITYSDK_OFFSET(0xF897890)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF896700)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWSIZE_OFFSET UNITYSDK_OFFSET(0xF896810)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWSPREAD_OFFSET UNITYSDK_OFFSET(0xF8968C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTANGLE_OFFSET UNITYSDK_OFFSET(0xF896F20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORA_OFFSET UNITYSDK_OFFSET(0xF897020)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORB_OFFSET UNITYSDK_OFFSET(0xF897130)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORC_OFFSET UNITYSDK_OFFSET(0xF897240)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORD_OFFSET UNITYSDK_OFFSET(0xF897350)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTMODE_OFFSET UNITYSDK_OFFSET(0xF896E30)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_IMAGETYPE_OFFSET UNITYSDK_OFFSET(0xF897510)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_INDEPENDENTCHANNELALPHA_OFFSET UNITYSDK_OFFSET(0xF8964B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF897B20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xF897C30)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWSIZE_OFFSET UNITYSDK_OFFSET(0xF897D20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWSPREAD_OFFSET UNITYSDK_OFFSET(0xF897E20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0xF89A040)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0xF89ACC0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_PIXELSPERUNITMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xF8975C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONOFFSET_OFFSET UNITYSDK_OFFSET(0xF895BD0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONSIDES_OFFSET UNITYSDK_OFFSET(0xF895830)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONUNIFORMITY_OFFSET UNITYSDK_OFFSET(0xF8958F0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYVERTEXEXTENTS_OFFSET UNITYSDK_OFFSET(0xF896030)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYVERTEXRADII_OFFSET UNITYSDK_OFFSET(0xF895A70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_PRESERVEASPECT_OFFSET UNITYSDK_OFFSET(0xF8985D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSBOTTOMLEFT_OFFSET UNITYSDK_OFFSET(0xF895780)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSBOTTOMRIGHT_OFFSET UNITYSDK_OFFSET(0xF8956D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSINSOURCEPIXELS_OFFSET UNITYSDK_OFFSET(0xF898730)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSSOURCESCALE_OFFSET UNITYSDK_OFFSET(0xF8987E0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSTOPLEFT_OFFSET UNITYSDK_OFFSET(0xF895570)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSTOPRIGHT_OFFSET UNITYSDK_OFFSET(0xF895620)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xF895410)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RAYCASTPADDING_OFFSET UNITYSDK_OFFSET(0xF898510)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xF895C80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWBLEND_OFFSET UNITYSDK_OFFSET(0xF896D40)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF896A20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xF896B30)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWSIZE_OFFSET UNITYSDK_OFFSET(0xF896BE0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWSPREAD_OFFSET UNITYSDK_OFFSET(0xF896C90)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPERADIUSX_OFFSET UNITYSDK_OFFSET(0xF895E00)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPERADIUSY_OFFSET UNITYSDK_OFFSET(0xF895EC0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPETYPE_OFFSET UNITYSDK_OFFSET(0xF895360)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SPRITE_OFFSET UNITYSDK_OFFSET(0xF897460)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKEALIGNMENT_OFFSET UNITYSDK_OFFSET(0xF896350)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKECOLOR_OFFSET UNITYSDK_OFFSET(0xF896240)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKEWIDTH_OFFSET UNITYSDK_OFFSET(0xF896190)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEARCPROGRESS_OFFSET UNITYSDK_OFFSET(0xF898130)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERCORNERRADIUS_OFFSET UNITYSDK_OFFSET(0xF8954C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERVERTEXEXTENT_OFFSET UNITYSDK_OFFSET(0xF895F80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERVERTEXRADIUS_OFFSET UNITYSDK_OFFSET(0xF8959C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_USESOURCEPIXELSCALE_OFFSET UNITYSDK_OFFSET(0xF898680)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HJOEBNJDFAN_OFFSET UNITYSDK_OFFSET(0xF89ABE0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_IDGNHAFPBLK_OFFSET UNITYSDK_OFFSET(0xF89A0D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_IDMLBLBKIOH_OFFSET UNITYSDK_OFFSET(0xF89B790)
#define RPG_CLIENT_UIPROCEDURALSHAPE_IEBKLBOLKFG_OFFSET UNITYSDK_OFFSET(0xF89B0B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_IMLPLLJHBEP_OFFSET UNITYSDK_OFFSET(0xF898D30)
#define RPG_CLIENT_UIPROCEDURALSHAPE_INFAJPJJLHB_OFFSET UNITYSDK_OFFSET(0xF89AA00)
#define RPG_CLIENT_UIPROCEDURALSHAPE_JGNDNEBHIGE_OFFSET UNITYSDK_OFFSET(0xF8997A0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_JNDCBOELMNF_OFFSET UNITYSDK_OFFSET(0xF899650)
#define RPG_CLIENT_UIPROCEDURALSHAPE_MALFKOLAAJH_OFFSET UNITYSDK_OFFSET(0xF89A1C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_NOJIPAAPFKN_OFFSET UNITYSDK_OFFSET(0xF899860)
#define RPG_CLIENT_UIPROCEDURALSHAPE_OFBJIFCLCKF_OFFSET UNITYSDK_OFFSET(0xF898A40)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xF89B150)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF89AE10)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF89AE60)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xF89B8C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xF89B670)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xF89B5C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_PBNPDIGKPKD_OFFSET UNITYSDK_OFFSET(0xF898BB0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_PPJOCAGBLNB_OFFSET UNITYSDK_OFFSET(0xF898840)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SETNATIVESIZE_OFFSET UNITYSDK_OFFSET(0xF898D70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SETPOLYVERTEXEXTENT_OFFSET UNITYSDK_OFFSET(0xF896080)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SETPOLYVERTEXRADIUS_OFFSET UNITYSDK_OFFSET(0xF895AC0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCCLOCKWISE_OFFSET UNITYSDK_OFFSET(0xF898300)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCEND_OFFSET UNITYSDK_OFFSET(0xF8980D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCPROGRESS_OFFSET UNITYSDK_OFFSET(0xF898230)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCROUNDCAPS_OFFSET UNITYSDK_OFFSET(0xF898470)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCSTART_OFFSET UNITYSDK_OFFSET(0xF898020)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCTHICKNESS_OFFSET UNITYSDK_OFFSET(0xF8983B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEGLOW_OFFSET UNITYSDK_OFFSET(0xF8966A0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEINNERGLOW_OFFSET UNITYSDK_OFFSET(0xF897F70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEINNERSHADOW_OFFSET UNITYSDK_OFFSET(0xF897AC0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEOUTERGLOW_OFFSET UNITYSDK_OFFSET(0xF8965F0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLESHADOW_OFFSET UNITYSDK_OFFSET(0xF8969C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_EXTENTMODE_OFFSET UNITYSDK_OFFSET(0xF895DA0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_FALLOFFDISTANCE_OFFSET UNITYSDK_OFFSET(0xF896450)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xF8977C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLCLOCKWISE_OFFSET UNITYSDK_OFFSET(0xF8979D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLCOLOR_OFFSET UNITYSDK_OFFSET(0xF8952B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLMETHOD_OFFSET UNITYSDK_OFFSET(0xF8976D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLORIGIN_OFFSET UNITYSDK_OFFSET(0xF8978E0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF896760)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWSIZE_OFFSET UNITYSDK_OFFSET(0xF896860)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWSPREAD_OFFSET UNITYSDK_OFFSET(0xF896910)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTANGLE_OFFSET UNITYSDK_OFFSET(0xF896F70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORA_OFFSET UNITYSDK_OFFSET(0xF897080)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORB_OFFSET UNITYSDK_OFFSET(0xF897190)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORC_OFFSET UNITYSDK_OFFSET(0xF8972A0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORD_OFFSET UNITYSDK_OFFSET(0xF8973B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTMODE_OFFSET UNITYSDK_OFFSET(0xF896E80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_IMAGETYPE_OFFSET UNITYSDK_OFFSET(0xF897560)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_INDEPENDENTCHANNELALPHA_OFFSET UNITYSDK_OFFSET(0xF896500)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF897B80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xF897C80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWSIZE_OFFSET UNITYSDK_OFFSET(0xF897D70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWSPREAD_OFFSET UNITYSDK_OFFSET(0xF897E70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0xF89ADC0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_PIXELSPERUNITMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xF897610)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONOFFSET_OFFSET UNITYSDK_OFFSET(0xF895C20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONSIDES_OFFSET UNITYSDK_OFFSET(0xF895880)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONUNIFORMITY_OFFSET UNITYSDK_OFFSET(0xF895940)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_PRESERVEASPECT_OFFSET UNITYSDK_OFFSET(0xF898620)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSBOTTOMLEFT_OFFSET UNITYSDK_OFFSET(0xF8957D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSBOTTOMRIGHT_OFFSET UNITYSDK_OFFSET(0xF895720)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSINSOURCEPIXELS_OFFSET UNITYSDK_OFFSET(0xF898780)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSTOPLEFT_OFFSET UNITYSDK_OFFSET(0xF8955C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSTOPRIGHT_OFFSET UNITYSDK_OFFSET(0xF895670)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xF895460)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RAYCASTPADDING_OFFSET UNITYSDK_OFFSET(0xF898570)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xF895CD0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWBLEND_OFFSET UNITYSDK_OFFSET(0xF896D90)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF896A80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xF896B80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWSIZE_OFFSET UNITYSDK_OFFSET(0xF896C30)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWSPREAD_OFFSET UNITYSDK_OFFSET(0xF896CE0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPERADIUSX_OFFSET UNITYSDK_OFFSET(0xF895E50)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPERADIUSY_OFFSET UNITYSDK_OFFSET(0xF895F10)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPETYPE_OFFSET UNITYSDK_OFFSET(0xF8953B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SPRITE_OFFSET UNITYSDK_OFFSET(0xF8974B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKEALIGNMENT_OFFSET UNITYSDK_OFFSET(0xF8963A0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKECOLOR_OFFSET UNITYSDK_OFFSET(0xF8962A0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKEWIDTH_OFFSET UNITYSDK_OFFSET(0xF8961E0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEARCPROGRESS_OFFSET UNITYSDK_OFFSET(0xF898180)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERCORNERRADIUS_OFFSET UNITYSDK_OFFSET(0xF895510)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERVERTEXEXTENT_OFFSET UNITYSDK_OFFSET(0xF895FD0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERVERTEXRADIUS_OFFSET UNITYSDK_OFFSET(0xF895A10)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_USESOURCEPIXELSCALE_OFFSET UNITYSDK_OFFSET(0xF8986D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_UNITYENGINE_ICANVASRAYCASTFILTER_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0xF89E260)
#define RPG_CLIENT_UIPROCEDURALSHAPE_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xF89D880)
#define RPG_CLIENT_UIPROCEDURALSHAPE__COLLECTSTATE_G__E_323_0_OFFSET UNITYSDK_OFFSET(0xF89D830)

namespace RPG::Client
{
	inline static constexpr unsigned int UIProceduralShape_TypeDefinitionIndex = 76005;

	class UIProceduralShape : public ::UnityEngine::UI::MaskableGraphic
	{
	public:
		::UnityEngine::Color m_FillColor; // 0xF0
		::RPG::Client::UIProceduralShapeType m_ShapeType; // 0x100
		::System::Single m_Radius; // 0x104
		::System::Boolean m_UsePerCornerRadius; // 0x108
		::System::Byte _padding0[0x3];
		::System::Single m_RadiusTopLeft; // 0x10C
		::System::Single m_RadiusTopRight; // 0x110
		::System::Single m_RadiusBottomRight; // 0x114
		::System::Single m_RadiusBottomLeft; // 0x118
		::System::Int32 m_PolygonSides; // 0x11C
		::System::Single m_PolygonUniformity; // 0x120
		::System::Boolean m_UsePerVertexRadius; // 0x124
		::System::Byte _padding1[0x3];
		::Il2CppArray<::System::Single>* m_PolyVertexRadii; // 0x128
		::UnityEngine::Vector2 m_PolygonOffset; // 0x130
		::System::Single m_Rotation; // 0x138
		::RPG::Client::UIProceduralShapeExtentMode m_ExtentMode; // 0x13C
		::System::Single m_ShapeRadiusX; // 0x140
		::System::Single m_ShapeRadiusY; // 0x144
		::System::Boolean m_UsePerVertexExtent; // 0x148
		::System::Byte _padding2[0x7];
		::Il2CppArray<::System::Single>* m_PolyVertexExtents; // 0x150
		::System::Single m_StrokeWidth; // 0x158
		::UnityEngine::Color m_StrokeColor; // 0x15C
		::RPG::Client::UIProceduralShapeStrokeAlignment m_StrokeAlignment; // 0x16C
		::System::Single m_FalloffDistance; // 0x170
		::System::Boolean m_IndependentChannelAlpha; // 0x174
		::System::Boolean m_EnableOuterGlow; // 0x175
		::System::Byte _padding3[0x2];
		::UnityEngine::Color m_GlowColor; // 0x178
		::System::Single m_GlowSize; // 0x188
		::System::Single m_GlowSpread; // 0x18C
		::System::Boolean m_EnableShadow; // 0x190
		::System::Byte _padding4[0x3];
		::UnityEngine::Color m_ShadowColor; // 0x194
		::UnityEngine::Vector2 m_ShadowOffset; // 0x1A4
		::System::Single m_ShadowSize; // 0x1AC
		::System::Single m_ShadowSpread; // 0x1B0
		::RPG::Client::UIProceduralShapeShadowBlend m_ShadowBlend; // 0x1B4
		::RPG::Client::UIProceduralShapeGradientMode m_GradientMode; // 0x1B8
		::System::Single m_GradientAngle; // 0x1BC
		::UnityEngine::Color m_GradientColorA; // 0x1C0
		::UnityEngine::Color m_GradientColorB; // 0x1D0
		::UnityEngine::Color m_GradientColorC; // 0x1E0
		::UnityEngine::Color m_GradientColorD; // 0x1F0
		::UnityEngine::Sprite* m_Sprite; // 0x200
		::RPG::Client::UIProceduralShapeImageType m_ImageType; // 0x208
		::System::Single m_PixelsPerUnitMultiplier; // 0x20C
		::RPG::Client::UIProceduralShapeFillMethod m_FillMethod; // 0x210
		::System::Single m_FillAmount; // 0x214
		::System::Int32 m_FillOrigin; // 0x218
		::System::Boolean m_FillClockwise; // 0x21C
		::System::Boolean m_EnableInnerShadow; // 0x21D
		::System::Byte _padding5[0x2];
		::UnityEngine::Color m_InnerShadowColor; // 0x220
		::UnityEngine::Vector2 m_InnerShadowOffset; // 0x230
		::System::Single m_InnerShadowSize; // 0x238
		::System::Single m_InnerShadowSpread; // 0x23C
		::System::Boolean m_EnableInnerGlow; // 0x240
		::System::Byte _padding6[0x3];
		::System::Single m_ArcStart; // 0x244
		::System::Single m_ArcEnd; // 0x248
		::System::Boolean m_UseArcProgress; // 0x24C
		::System::Byte _padding7[0x3];
		::System::Single m_ArcProgress; // 0x250
		::System::Boolean m_ArcClockwise; // 0x254
		::System::Byte _padding8[0x3];
		::System::Single m_ArcThickness; // 0x258
		::System::Boolean m_ArcRoundCaps; // 0x25C
		::System::Byte _padding9[0x3];
		::UnityEngine::Vector4 m_RaycastPadding; // 0x260
		::System::Boolean m_PreserveAspect; // 0x270
		::System::Boolean m_UseSourcePixelScale; // 0x271
		::System::Byte _padding10[0x6];
		::RPG::Client::UIProceduralShape_EGAMEAKOCAM* AHPJIKGBOAE; // 0x278
		::UnityEngine::Material* DLCFGMHPDPM; // 0x280
		::RPG::Client::UIProceduralShape_HMMHPIFPHMM* HDEKEALMPAB; // 0x288
		::System::Boolean BAJLGICAGCN; // 0x290
		::System::Byte _padding11[0x3];
		::UnityEngine::Rect OPJIPBNCIKC; // 0x294
		::System::Single ELHBDPLMGEG; // 0x2A4
		::System::Single BKDBMEPNACA; // 0x2A8
		::System::Boolean ABIEBADHFLJ; // 0x2AC
		::System::Boolean JGBFMEMBEGC; // 0x2AD
		::System::Boolean EAPEAAEOAOC; // 0x2AE
		static ::Il2CppArray<::System::String*>** StaticGet_MMPFPCIHJHI()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("RPG.Client", "UIProceduralShape")->GetStaticField(0x42550);
		}

		static ::Il2CppArray<::System::Int32>** StaticGet_HKHOBLECGKL()
		{
			return (::Il2CppArray<::System::Int32>**)UnitySDK::FromName("RPG.Client", "UIProceduralShape")->GetStaticField(0x42558);
		}

		static ::Il2CppArray<::System::Int32>** StaticGet_JKLEJLHPLFN()
		{
			return (::Il2CppArray<::System::Int32>**)UnitySDK::FromName("RPG.Client", "UIProceduralShape")->GetStaticField(0x42560);
		}

		static ::UnityEngine::Material** StaticGet_FEINDCDOBEN()
		{
			return (::UnityEngine::Material**)UnitySDK::FromName("RPG.Client", "UIProceduralShape")->GetStaticField(0x42568);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>** StaticGet_FLOPIGOFPHF()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>**)UnitySDK::FromName("RPG.Client", "UIProceduralShape")->GetStaticField(0x42570);
		}

		// static const ::System::Object JDLFMBGKHHK; // 0x0
		// static const ::System::String* OJKDLHFPOEP; // 0x0
		// static const ::System::Object ILBHAHKBKJB; // 0x0
		// static const ::System::Object PKBIANBMPCG; // 0x0
		// static const ::System::Object JFOLNDLHGJM; // 0x0
		// static const ::System::Object KIHMMNPDEGJ; // 0x0
		// static const ::System::Object MIEBINNJHPD; // 0x0
		// static const ::System::Object EMJGBCLLGLO; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_CCTOR_OFFSET))();
		}

		::UnityEngine::Color get_fillColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLCOLOR_OFFSET))(this);
		}

		::System::Void set_fillColor(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLCOLOR_OFFSET))(this, a1);
		}

		::RPG::Client::UIProceduralShapeType get_shapeType()
		{
			return ((::RPG::Client::UIProceduralShapeType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPETYPE_OFFSET))(this);
		}

		::System::Void set_shapeType(::RPG::Client::UIProceduralShapeType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIProceduralShapeType))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPETYPE_OFFSET))(this, a1);
		}

		::System::Single get_radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUS_OFFSET))(this);
		}

		::System::Void set_radius(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUS_OFFSET))(this, a1);
		}

		::System::Boolean get_usePerCornerRadius()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERCORNERRADIUS_OFFSET))(this);
		}

		::System::Void set_usePerCornerRadius(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERCORNERRADIUS_OFFSET))(this, a1);
		}

		::System::Single get_radiusTopLeft()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSTOPLEFT_OFFSET))(this);
		}

		::System::Void set_radiusTopLeft(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSTOPLEFT_OFFSET))(this, a1);
		}

		::System::Single get_radiusTopRight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSTOPRIGHT_OFFSET))(this);
		}

		::System::Void set_radiusTopRight(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSTOPRIGHT_OFFSET))(this, a1);
		}

		::System::Single get_radiusBottomRight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSBOTTOMRIGHT_OFFSET))(this);
		}

		::System::Void set_radiusBottomRight(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSBOTTOMRIGHT_OFFSET))(this, a1);
		}

		::System::Single get_radiusBottomLeft()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSBOTTOMLEFT_OFFSET))(this);
		}

		::System::Void set_radiusBottomLeft(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSBOTTOMLEFT_OFFSET))(this, a1);
		}

		::System::Int32 get_polygonSides()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONSIDES_OFFSET))(this);
		}

		::System::Void set_polygonSides(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONSIDES_OFFSET))(this, a1);
		}

		::System::Single get_polygonUniformity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONUNIFORMITY_OFFSET))(this);
		}

		::System::Void set_polygonUniformity(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONUNIFORMITY_OFFSET))(this, a1);
		}

		::System::Boolean get_usePerVertexRadius()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERVERTEXRADIUS_OFFSET))(this);
		}

		::System::Void set_usePerVertexRadius(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERVERTEXRADIUS_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::Single>* get_polyVertexRadii()
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYVERTEXRADII_OFFSET))(this);
		}

		::System::Void SetPolyVertexRadius(::System::Int32 a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SETPOLYVERTEXRADIUS_OFFSET))(this, a1, a2);
		}

		::System::Single GetPolyVertexRadius(::System::Int32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GETPOLYVERTEXRADIUS_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2 get_polygonOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONOFFSET_OFFSET))(this);
		}

		::System::Void set_polygonOffset(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONOFFSET_OFFSET))(this, a1);
		}

		::System::Single get_rotation()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ROTATION_OFFSET))(this);
		}

		::System::Void set_rotation(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ROTATION_OFFSET))(this, a1);
		}

		::RPG::Client::UIProceduralShapeExtentMode get_extentMode()
		{
			return ((::RPG::Client::UIProceduralShapeExtentMode(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_EXTENTMODE_OFFSET))(this);
		}

		::System::Void set_extentMode(::RPG::Client::UIProceduralShapeExtentMode a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIProceduralShapeExtentMode))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_EXTENTMODE_OFFSET))(this, a1);
		}

		::System::Single get_shapeRadiusX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPERADIUSX_OFFSET))(this);
		}

		::System::Void set_shapeRadiusX(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPERADIUSX_OFFSET))(this, a1);
		}

		::System::Single get_shapeRadiusY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPERADIUSY_OFFSET))(this);
		}

		::System::Void set_shapeRadiusY(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPERADIUSY_OFFSET))(this, a1);
		}

		::System::Boolean get_usePerVertexExtent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERVERTEXEXTENT_OFFSET))(this);
		}

		::System::Void set_usePerVertexExtent(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERVERTEXEXTENT_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::Single>* get_polyVertexExtents()
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYVERTEXEXTENTS_OFFSET))(this);
		}

		::System::Void SetPolyVertexExtent(::System::Int32 a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SETPOLYVERTEXEXTENT_OFFSET))(this, a1, a2);
		}

		::System::Single GetPolyVertexExtent(::System::Int32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GETPOLYVERTEXEXTENT_OFFSET))(this, a1);
		}

		::System::Single get_strokeWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKEWIDTH_OFFSET))(this);
		}

		::System::Void set_strokeWidth(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKEWIDTH_OFFSET))(this, a1);
		}

		::UnityEngine::Color get_strokeColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKECOLOR_OFFSET))(this);
		}

		::System::Void set_strokeColor(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKECOLOR_OFFSET))(this, a1);
		}

		::RPG::Client::UIProceduralShapeStrokeAlignment get_strokeAlignment()
		{
			return ((::RPG::Client::UIProceduralShapeStrokeAlignment(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKEALIGNMENT_OFFSET))(this);
		}

		::System::Void set_strokeAlignment(::RPG::Client::UIProceduralShapeStrokeAlignment a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIProceduralShapeStrokeAlignment))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKEALIGNMENT_OFFSET))(this, a1);
		}

		::System::Single get_falloffDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_FALLOFFDISTANCE_OFFSET))(this);
		}

		::System::Void set_falloffDistance(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_FALLOFFDISTANCE_OFFSET))(this, a1);
		}

		::System::Boolean get_independentChannelAlpha()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_INDEPENDENTCHANNELALPHA_OFFSET))(this);
		}

		::System::Void set_independentChannelAlpha(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_INDEPENDENTCHANNELALPHA_OFFSET))(this, a1);
		}

		::System::Boolean get_enableOuterGlow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEOUTERGLOW_OFFSET))(this);
		}

		::System::Void set_enableOuterGlow(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEOUTERGLOW_OFFSET))(this, a1);
		}

		::System::Boolean get_enableGlow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEGLOW_OFFSET))(this);
		}

		::System::Void set_enableGlow(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEGLOW_OFFSET))(this, a1);
		}

		::UnityEngine::Color get_glowColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWCOLOR_OFFSET))(this);
		}

		::System::Void set_glowColor(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWCOLOR_OFFSET))(this, a1);
		}

		::System::Single get_glowSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWSIZE_OFFSET))(this);
		}

		::System::Void set_glowSize(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWSIZE_OFFSET))(this, a1);
		}

		::System::Single get_glowSpread()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWSPREAD_OFFSET))(this);
		}

		::System::Void set_glowSpread(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWSPREAD_OFFSET))(this, a1);
		}

		::System::Boolean get_enableShadow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLESHADOW_OFFSET))(this);
		}

		::System::Void set_enableShadow(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLESHADOW_OFFSET))(this, a1);
		}

		::UnityEngine::Color get_shadowColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWCOLOR_OFFSET))(this);
		}

		::System::Void set_shadowColor(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWCOLOR_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2 get_shadowOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWOFFSET_OFFSET))(this);
		}

		::System::Void set_shadowOffset(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWOFFSET_OFFSET))(this, a1);
		}

		::System::Single get_shadowSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWSIZE_OFFSET))(this);
		}

		::System::Void set_shadowSize(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWSIZE_OFFSET))(this, a1);
		}

		::System::Single get_shadowSpread()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWSPREAD_OFFSET))(this);
		}

		::System::Void set_shadowSpread(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWSPREAD_OFFSET))(this, a1);
		}

		::RPG::Client::UIProceduralShapeShadowBlend get_shadowBlend()
		{
			return ((::RPG::Client::UIProceduralShapeShadowBlend(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWBLEND_OFFSET))(this);
		}

		::System::Void set_shadowBlend(::RPG::Client::UIProceduralShapeShadowBlend a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIProceduralShapeShadowBlend))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWBLEND_OFFSET))(this, a1);
		}

		::RPG::Client::UIProceduralShapeGradientMode get_gradientMode()
		{
			return ((::RPG::Client::UIProceduralShapeGradientMode(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTMODE_OFFSET))(this);
		}

		::System::Void set_gradientMode(::RPG::Client::UIProceduralShapeGradientMode a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIProceduralShapeGradientMode))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTMODE_OFFSET))(this, a1);
		}

		::System::Single get_gradientAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTANGLE_OFFSET))(this);
		}

		::System::Void set_gradientAngle(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTANGLE_OFFSET))(this, a1);
		}

		::UnityEngine::Color get_gradientColorA()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORA_OFFSET))(this);
		}

		::System::Void set_gradientColorA(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORA_OFFSET))(this, a1);
		}

		::UnityEngine::Color get_gradientColorB()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORB_OFFSET))(this);
		}

		::System::Void set_gradientColorB(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORB_OFFSET))(this, a1);
		}

		::UnityEngine::Color get_gradientColorC()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORC_OFFSET))(this);
		}

		::System::Void set_gradientColorC(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORC_OFFSET))(this, a1);
		}

		::UnityEngine::Color get_gradientColorD()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORD_OFFSET))(this);
		}

		::System::Void set_gradientColorD(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORD_OFFSET))(this, a1);
		}

		::UnityEngine::Sprite* get_sprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SPRITE_OFFSET))(this);
		}

		::System::Void set_sprite(::UnityEngine::Sprite* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SPRITE_OFFSET))(this, a1);
		}

		::RPG::Client::UIProceduralShapeImageType get_imageType()
		{
			return ((::RPG::Client::UIProceduralShapeImageType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_IMAGETYPE_OFFSET))(this);
		}

		::System::Void set_imageType(::RPG::Client::UIProceduralShapeImageType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIProceduralShapeImageType))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_IMAGETYPE_OFFSET))(this, a1);
		}

		::System::Single get_pixelsPerUnitMultiplier()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_PIXELSPERUNITMULTIPLIER_OFFSET))(this);
		}

		::System::Void set_pixelsPerUnitMultiplier(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_PIXELSPERUNITMULTIPLIER_OFFSET))(this, a1);
		}

		::RPG::Client::UIProceduralShapeFillMethod get_fillMethod()
		{
			return ((::RPG::Client::UIProceduralShapeFillMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLMETHOD_OFFSET))(this);
		}

		::System::Void set_fillMethod(::RPG::Client::UIProceduralShapeFillMethod a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIProceduralShapeFillMethod))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLMETHOD_OFFSET))(this, a1);
		}

		::System::Single get_fillAmount()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLAMOUNT_OFFSET))(this);
		}

		::System::Void set_fillAmount(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLAMOUNT_OFFSET))(this, a1);
		}

		::System::Int32 get_fillOrigin()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLORIGIN_OFFSET))(this);
		}

		::System::Void set_fillOrigin(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLORIGIN_OFFSET))(this, a1);
		}

		::System::Boolean get_fillClockwise()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLCLOCKWISE_OFFSET))(this);
		}

		::System::Void set_fillClockwise(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLCLOCKWISE_OFFSET))(this, a1);
		}

		::System::Boolean get_enableInnerShadow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEINNERSHADOW_OFFSET))(this);
		}

		::System::Void set_enableInnerShadow(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEINNERSHADOW_OFFSET))(this, a1);
		}

		::UnityEngine::Color get_innerShadowColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWCOLOR_OFFSET))(this);
		}

		::System::Void set_innerShadowColor(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWCOLOR_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2 get_innerShadowOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWOFFSET_OFFSET))(this);
		}

		::System::Void set_innerShadowOffset(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWOFFSET_OFFSET))(this, a1);
		}

		::System::Single get_innerShadowSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWSIZE_OFFSET))(this);
		}

		::System::Void set_innerShadowSize(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWSIZE_OFFSET))(this, a1);
		}

		::System::Single get_innerShadowSpread()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWSPREAD_OFFSET))(this);
		}

		::System::Void set_innerShadowSpread(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWSPREAD_OFFSET))(this, a1);
		}

		::System::Boolean get_enableInnerGlow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEINNERGLOW_OFFSET))(this);
		}

		::System::Void set_enableInnerGlow(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEINNERGLOW_OFFSET))(this, a1);
		}

		::System::Single get_arcStart()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCSTART_OFFSET))(this);
		}

		::System::Void set_arcStart(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCSTART_OFFSET))(this, a1);
		}

		::System::Single get_arcEnd()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCEND_OFFSET))(this);
		}

		::System::Void set_arcEnd(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCEND_OFFSET))(this, a1);
		}

		::System::Boolean get_useArcProgress()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEARCPROGRESS_OFFSET))(this);
		}

		::System::Void set_useArcProgress(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEARCPROGRESS_OFFSET))(this, a1);
		}

		::System::Single get_arcProgress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCPROGRESS_OFFSET))(this);
		}

		::System::Void set_arcProgress(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCPROGRESS_OFFSET))(this, a1);
		}

		::System::Boolean get_arcClockwise()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCCLOCKWISE_OFFSET))(this);
		}

		::System::Void set_arcClockwise(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCCLOCKWISE_OFFSET))(this, a1);
		}

		::System::Single get_arcThickness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCTHICKNESS_OFFSET))(this);
		}

		::System::Void set_arcThickness(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCTHICKNESS_OFFSET))(this, a1);
		}

		::System::Boolean get_arcRoundCaps()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCROUNDCAPS_OFFSET))(this);
		}

		::System::Void set_arcRoundCaps(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCROUNDCAPS_OFFSET))(this, a1);
		}

		::UnityEngine::Vector4 get_raycastPadding()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RAYCASTPADDING_OFFSET))(this);
		}

		::System::Void set_raycastPadding(::UnityEngine::Vector4 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RAYCASTPADDING_OFFSET))(this, a1);
		}

		::System::Boolean get_preserveAspect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_PRESERVEASPECT_OFFSET))(this);
		}

		::System::Void set_preserveAspect(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_PRESERVEASPECT_OFFSET))(this, a1);
		}

		::System::Boolean get_useSourcePixelScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_USESOURCEPIXELSCALE_OFFSET))(this);
		}

		::System::Void set_useSourcePixelScale(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_USESOURCEPIXELSCALE_OFFSET))(this, a1);
		}

		::System::Boolean get_radiusInSourcePixels()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSINSOURCEPIXELS_OFFSET))(this);
		}

		::System::Void set_radiusInSourcePixels(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSINSOURCEPIXELS_OFFSET))(this, a1);
		}

		::System::Single get_radiusSourceScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSSOURCESCALE_OFFSET))(this);
		}

		::UnityEngine::Vector4 PPJOCAGBLNB()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_PPJOCAGBLNB_OFFSET))(this);
		}

		::System::Single ABMKOBDIFGJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_ABMKOBDIFGJ_OFFSET))(this);
		}

		::System::Single OFBJIFCLCKF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_OFBJIFCLCKF_OFFSET))(this);
		}

		::System::Single PBNPDIGKPKD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_PBNPDIGKPKD_OFFSET))(this);
		}

		::System::Single IMLPLLJHBEP()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_IMLPLLJHBEP_OFFSET))(this);
		}

		::System::Void SetNativeSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SETNATIVESIZE_OFFSET))(this);
		}

		::System::Void CalculatePolygonMetrics(::UnityEngine::Rect a1, ::System::Single a2, ::UnityEngine::Vector2 a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_CALCULATEPOLYGONMETRICS_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Vector2 BCEMHLPDKLL(::UnityEngine::Vector2 a1)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_BCEMHLPDKLL_OFFSET))(this, a1);
		}

		::System::Void EBEEDBNIKLF(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_EBEEDBNIKLF_OFFSET))(this, a1, a2);
		}

		static ::System::Single JNDCBOELMNF(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3)
		{
			return ((::System::Single(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_JNDCBOELMNF_OFFSET))(a1, a2, a3);
		}

		::UnityEngine::Vector2 JGNDNEBHIGE(::System::Single a1, ::System::Single a2)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_JGNDNEBHIGE_OFFSET))(this, a1, a2);
		}

		::System::Boolean NOJIPAAPFKN(::UnityEngine::Vector2 a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_NOJIPAAPFKN_OFFSET))(this, a1, a2, a3);
		}

		::System::Single EDJLNDPDLPC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_EDJLNDPDLPC_OFFSET))(this);
		}

		static ::System::Int32 APGIBGJFHLP(::System::Single a1)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_APGIBGJFHLP_OFFSET))(a1);
		}

		::UnityEngine::Texture* get_mainTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_MAINTEXTURE_OFFSET))(this);
		}

		static ::System::Void IDGNHAFPBLK()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_IDGNHAFPBLK_OFFSET))();
		}

		static ::System::Void MALFKOLAAJH(::UnityEngine::Material* a1)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_MALFKOLAAJH_OFFSET))(a1);
		}

		static ::RPG::Client::UIProceduralShape_EGAMEAKOCAM* ELCHLECJBJI(::RPG::Client::UIProceduralShape_HMMHPIFPHMM* a1)
		{
			return ((::RPG::Client::UIProceduralShape_EGAMEAKOCAM*(*)(::RPG::Client::UIProceduralShape_HMMHPIFPHMM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_ELCHLECJBJI_OFFSET))(a1);
		}

		static ::System::Void INFAJPJJLHB(::RPG::Client::UIProceduralShape_EGAMEAKOCAM* a1)
		{
			return ((::System::Void(*)(::RPG::Client::UIProceduralShape_EGAMEAKOCAM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_INFAJPJJLHB_OFFSET))(a1);
		}

		::System::Void HJOEBNJDFAN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_HJOEBNJDFAN_OFFSET))(this);
		}

		::UnityEngine::Material* get_material()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_GET_MATERIAL_OFFSET))(this);
		}

		::System::Void set_material(::UnityEngine::Material* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_SET_MATERIAL_OFFSET))(this, a1);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_ONENABLE_OFFSET))(this);
		}

		::System::Void IEBKLBOLKFG(::UnityEngine::Rect a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_IEBKLBOLKFG_OFFSET))(this, a1, a2);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void CHGLHMFFDMD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_CHGLHMFFDMD_OFFSET))(this);
		}

		static ::System::Void AOJJNFDCOKP(::UnityEngine::Material* a1, ::System::String* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_AOJJNFDCOKP_OFFSET))(a1, a2, a3);
		}

		::System::Void IDMLBLBKIOH(::RPG::Client::UIProceduralShape_HMMHPIFPHMM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIProceduralShape_HMMHPIFPHMM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_IDMLBLBKIOH_OFFSET))(this, a1);
		}

		::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_ONPOPULATEMESH_OFFSET))(this, a1);
		}

		::System::Void AJDKFFMCKBO(::RPG::Client::UIProceduralShape_HMMHPIFPHMM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIProceduralShape_HMMHPIFPHMM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_AJDKFFMCKBO_OFFSET))(this, a1);
		}

		::System::Void UpdateMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_UPDATEMATERIAL_OFFSET))(this);
		}

		::System::Boolean UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_UNITYENGINE_ICANVASRAYCASTFILTER_ISRAYCASTLOCATIONVALID_OFFSET))(this, a1, a2);
		}

		static ::System::Single _CollectState_g__E_323_0(::System::Int32 a1, ::RPG::Client::UIProceduralShape___c__DisplayClass323_0 a2)
		{
			return ((::System::Single(*)(::System::Int32, ::RPG::Client::UIProceduralShape___c__DisplayClass323_0))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE__COLLECTSTATE_G__E_323_0_OFFSET))(a1, a2);
		}

	};
}
