#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
class GFDEOBDBACI;
class POEGKFEADIE;
namespace HedgehogTeam::EasyTouch { class Gesture; }

#define FAAHAACBEEK_AHILJJHLIIL_OFFSET UNITYSDK_OFFSET(0x170495A0)
#define FAAHAACBEEK_AJOBJHFLAHC_OFFSET UNITYSDK_OFFSET(0x1704A1B0)
#define FAAHAACBEEK_BLFEFEILMDJ_OFFSET UNITYSDK_OFFSET(0x1704A250)
#define FAAHAACBEEK_CNPMPDNKJCD_OFFSET UNITYSDK_OFFSET(0x17049F40)
#define FAAHAACBEEK_CTOR_OFFSET UNITYSDK_OFFSET(0x1704A2A0)
#define FAAHAACBEEK_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x17049EE0)
#define FAAHAACBEEK_FIDFGDIKNJO_OFFSET UNITYSDK_OFFSET(0x1704A0A0)
#define FAAHAACBEEK_HCOEGGMFBBI_OFFSET UNITYSDK_OFFSET(0x17049A40)
#define FAAHAACBEEK_JFOKGOHMCAI_OFFSET UNITYSDK_OFFSET(0x1704A0F0)
#define FAAHAACBEEK_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0x17049550)
#define FAAHAACBEEK_KEMAHAFLBAE_OFFSET UNITYSDK_OFFSET(0x1704A200)
#define FAAHAACBEEK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170494F0)
#define FAAHAACBEEK_PKONPECCLIN_OFFSET UNITYSDK_OFFSET(0x1704A050)

inline static constexpr unsigned int FAAHAACBEEK_TypeDefinitionIndex = 76623;

	class FAAHAACBEEK : public ::System::Object
	{
	public:
		::POEGKFEADIE* BHJDJDPLCLP; // 0x10
		::GFDEOBDBACI* NHNHKBJJKPP; // 0x18
		::UnityEngine::Vector3 EBLOMFLLIMP; // 0x20
		::UnityEngine::Vector2 AGHGPHAMEFK; // 0x2C
		::UnityEngine::Vector2 MPLGEGADPJB; // 0x34
		::System::Boolean EPJDACBNLJH; // 0x3C
		::System::Boolean ODCJLCJHNMN; // 0x3D
		::System::Boolean EKODFJMGIKG; // 0x3E
		::System::Byte _padding0[0x1];
		::System::Int32 JALOKOJKOIO; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAHAACBEEK_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::GFDEOBDBACI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GFDEOBDBACI*))((::PBYTE)hIl2Cpp + FAAHAACBEEK_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void JKCPLEJCBML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAHAACBEEK_JKCPLEJCBML_OFFSET))(this);
		}

		::System::Void HCOEGGMFBBI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAHAACBEEK_HCOEGGMFBBI_OFFSET))(this);
		}

		::System::Void AHILJJHLIIL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAHAACBEEK_AHILJJHLIIL_OFFSET))(this);
		}

		::System::Void DFFCHNLKELO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FAAHAACBEEK_DFFCHNLKELO_OFFSET))(this, a1);
		}

		::System::Void CNPMPDNKJCD(::HedgehogTeam::EasyTouch::Gesture* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HedgehogTeam::EasyTouch::Gesture*))((::PBYTE)hIl2Cpp + FAAHAACBEEK_CNPMPDNKJCD_OFFSET))(this, a1);
		}

		::System::Void JFOKGOHMCAI(::HedgehogTeam::EasyTouch::Gesture* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HedgehogTeam::EasyTouch::Gesture*))((::PBYTE)hIl2Cpp + FAAHAACBEEK_JFOKGOHMCAI_OFFSET))(this, a1);
		}

		::System::Void PKONPECCLIN(::HedgehogTeam::EasyTouch::Gesture* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HedgehogTeam::EasyTouch::Gesture*))((::PBYTE)hIl2Cpp + FAAHAACBEEK_PKONPECCLIN_OFFSET))(this, a1);
		}

		::System::Void FIDFGDIKNJO(::HedgehogTeam::EasyTouch::Gesture* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HedgehogTeam::EasyTouch::Gesture*))((::PBYTE)hIl2Cpp + FAAHAACBEEK_FIDFGDIKNJO_OFFSET))(this, a1);
		}

		::System::Void AJOBJHFLAHC(::HedgehogTeam::EasyTouch::Gesture* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HedgehogTeam::EasyTouch::Gesture*))((::PBYTE)hIl2Cpp + FAAHAACBEEK_AJOBJHFLAHC_OFFSET))(this, a1);
		}

		::System::Void KEMAHAFLBAE(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + FAAHAACBEEK_KEMAHAFLBAE_OFFSET))(this, a1);
		}

		::System::Void BLFEFEILMDJ(::UnityEngine::Vector2 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::UInt32))((::PBYTE)hIl2Cpp + FAAHAACBEEK_BLFEFEILMDJ_OFFSET))(this, a1, a2);
		}

	};
