#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/OrbitTargetPosType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BHELCIBGKGA;
class CruiseOrbitBGCurvePlugin;
class IHKLFDPCFDB;
class OEPOKOJHKEL;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TaskContext; }
namespace UnityEngine { class Transform; }

#define NAFGDKPCCOA_CTOR_OFFSET UNITYSDK_OFFSET(0xCABAE70)
#define NAFGDKPCCOA_GET_HARDDEATHAREARATIO_OFFSET UNITYSDK_OFFSET(0xCABB770)
#define NAFGDKPCCOA_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xCABB650)
#define NAFGDKPCCOA_GET_INITANGLE_OFFSET UNITYSDK_OFFSET(0xCABB690)
#define NAFGDKPCCOA_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xCABB670)
#define NAFGDKPCCOA_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xCABB730)
#define NAFGDKPCCOA_GET_SOFTDEATHAREARATIO_OFFSET UNITYSDK_OFFSET(0xCABB750)
#define NAFGDKPCCOA_GET_TARGETPOSTYPE_OFFSET UNITYSDK_OFFSET(0xCABB790)
#define NAFGDKPCCOA_HMOJPBBEMMD_OFFSET UNITYSDK_OFFSET(0xCABB7B0)
#define NAFGDKPCCOA_HNPDGCJCBFO_OFFSET UNITYSDK_OFFSET(0xCABB6B0)
#define NAFGDKPCCOA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCABB570)
#define NAFGDKPCCOA_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0xCABB7C0)
#define NAFGDKPCCOA_LGCBDNDLFCO_OFFSET UNITYSDK_OFFSET(0xCABB400)
#define NAFGDKPCCOA_PLANOOIMMJD_OFFSET UNITYSDK_OFFSET(0xCABB840)
#define NAFGDKPCCOA_SET_HARDDEATHAREARATIO_OFFSET UNITYSDK_OFFSET(0xCABB780)
#define NAFGDKPCCOA_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xCABB660)
#define NAFGDKPCCOA_SET_INITANGLE_OFFSET UNITYSDK_OFFSET(0xCABB6A0)
#define NAFGDKPCCOA_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xCABB680)
#define NAFGDKPCCOA_SET_SCALE_OFFSET UNITYSDK_OFFSET(0xCABB740)
#define NAFGDKPCCOA_SET_SOFTDEATHAREARATIO_OFFSET UNITYSDK_OFFSET(0xCABB760)
#define NAFGDKPCCOA_SET_TARGETPOSTYPE_OFFSET UNITYSDK_OFFSET(0xCABB7A0)

inline static constexpr unsigned int NAFGDKPCCOA_TypeDefinitionIndex = 60005;

	class NAFGDKPCCOA : public ::System::Object
	{
	public:
		::IHKLFDPCFDB* BBNMHJBAFDD; // 0x10
		::CruiseOrbitBGCurvePlugin* CLGHHEFMONA; // 0x18
		::UnityEngine::Vector3 AMPJHFODIFL; // 0x20
		::System::Single _SoftDeathAreaRatio_k__BackingField; // 0x2C
		::RPG::GameCore::OrbitTargetPosType _TargetPosType_k__BackingField; // 0x30
		::System::Single _Scale_k__BackingField; // 0x34
		::System::Single _HardDeathAreaRatio_k__BackingField; // 0x38
		::System::Single _InitAngle_k__BackingField; // 0x3C
		::System::Single _Radius_k__BackingField; // 0x40
		::System::Single _Height_k__BackingField; // 0x44
		::UnityEngine::Vector3 BIFIAIHOFGJ; // 0x48
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BHELCIBGKGA* a2, ::UnityEngine::Transform* a3, ::CruiseOrbitBGCurvePlugin* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::BHELCIBGKGA*, ::UnityEngine::Transform*, ::CruiseOrbitBGCurvePlugin*))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void LGCBDNDLFCO(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::TaskContext* a3, ::OEPOKOJHKEL* a4, ::RPG::GameCore::GameEntity* a5, ::UnityEngine::Vector3 a6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::TaskContext*, ::OEPOKOJHKEL*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_LGCBDNDLFCO_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Single get_Height()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_GET_HEIGHT_OFFSET))(this);
		}

		::System::Void set_Height(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_SET_HEIGHT_OFFSET))(this, a1);
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_GET_RADIUS_OFFSET))(this);
		}

		::System::Void set_Radius(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_SET_RADIUS_OFFSET))(this, a1);
		}

		::System::Single get_InitAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_GET_INITANGLE_OFFSET))(this);
		}

		::System::Void set_InitAngle(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_SET_INITANGLE_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 HNPDGCJCBFO()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_HNPDGCJCBFO_OFFSET))(this);
		}

		::System::Single get_Scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_GET_SCALE_OFFSET))(this);
		}

		::System::Void set_Scale(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_SET_SCALE_OFFSET))(this, a1);
		}

		::System::Single get_SoftDeathAreaRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_GET_SOFTDEATHAREARATIO_OFFSET))(this);
		}

		::System::Void set_SoftDeathAreaRatio(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_SET_SOFTDEATHAREARATIO_OFFSET))(this, a1);
		}

		::System::Single get_HardDeathAreaRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_GET_HARDDEATHAREARATIO_OFFSET))(this);
		}

		::System::Void set_HardDeathAreaRatio(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_SET_HARDDEATHAREARATIO_OFFSET))(this, a1);
		}

		::RPG::GameCore::OrbitTargetPosType get_TargetPosType()
		{
			return ((::RPG::GameCore::OrbitTargetPosType(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_GET_TARGETPOSTYPE_OFFSET))(this);
		}

		::System::Void set_TargetPosType(::RPG::GameCore::OrbitTargetPosType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::OrbitTargetPosType))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_SET_TARGETPOSTYPE_OFFSET))(this, a1);
		}

		::CruiseOrbitBGCurvePlugin* HMOJPBBEMMD()
		{
			return ((::CruiseOrbitBGCurvePlugin*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_HMOJPBBEMMD_OFFSET))(this);
		}

		::System::Boolean LDKMIKEMHFO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_LDKMIKEMHFO_OFFSET))(this);
		}

		::UnityEngine::Vector3 PLANOOIMMJD()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFGDKPCCOA_PLANOOIMMJD_OFFSET))(this);
		}

	};
