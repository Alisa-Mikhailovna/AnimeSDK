#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/EPropCurveMoveType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class EBLHIMCKJIJ;
namespace RPG::GameCore { class TransformComponent; }

#define ILGIPIIOOCA_LKAPAFFHKPH_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xBE5D9D0)
#define ILGIPIIOOCA_LKAPAFFHKPH_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5C530)
#define ILGIPIIOOCA_LKAPAFFHKPH_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xBE5BE30)
#define ILGIPIIOOCA_LKAPAFFHKPH_FGNMNCPPBBC_OFFSET UNITYSDK_OFFSET(0xBE5D740)
#define ILGIPIIOOCA_LKAPAFFHKPH_FNEAEMAGLGE_OFFSET UNITYSDK_OFFSET(0xBE5DA30)
#define ILGIPIIOOCA_LKAPAFFHKPH_GET_ACCELERATION_OFFSET UNITYSDK_OFFSET(0xBE5DEB0)
#define ILGIPIIOOCA_LKAPAFFHKPH_GET_CURVEROTATIONOFFSET_OFFSET UNITYSDK_OFFSET(0xBE5DE70)
#define ILGIPIIOOCA_LKAPAFFHKPH_GET_DECELERATION_OFFSET UNITYSDK_OFFSET(0xBE5DED0)
#define ILGIPIIOOCA_LKAPAFFHKPH_GET_INTERPHALFTIME_OFFSET UNITYSDK_OFFSET(0xBE5DE90)
#define ILGIPIIOOCA_LKAPAFFHKPH_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xBE5DDA0)
#define ILGIPIIOOCA_LKAPAFFHKPH_GET_MOVESPEEDFACTOR_OFFSET UNITYSDK_OFFSET(0xBE5DF30)
#define ILGIPIIOOCA_LKAPAFFHKPH_GET_MOVETYPEVALUE_OFFSET UNITYSDK_OFFSET(0xBE5DF10)
#define ILGIPIIOOCA_LKAPAFFHKPH_GET_MOVETYPE_OFFSET UNITYSDK_OFFSET(0xBE5DEF0)
#define ILGIPIIOOCA_LKAPAFFHKPH_GET_USEGOROTATION_OFFSET UNITYSDK_OFFSET(0xBE5DDF0)
#define ILGIPIIOOCA_LKAPAFFHKPH_GET_USEPITCH_OFFSET UNITYSDK_OFFSET(0xBE5DE30)
#define ILGIPIIOOCA_LKAPAFFHKPH_GET_USEROLL_OFFSET UNITYSDK_OFFSET(0xBE5DE50)
#define ILGIPIIOOCA_LKAPAFFHKPH_GET_USEYAW_OFFSET UNITYSDK_OFFSET(0xBE5DE10)
#define ILGIPIIOOCA_LKAPAFFHKPH_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xBE5DDD0)
#define ILGIPIIOOCA_LKAPAFFHKPH_HAIHHFOPBLN_OFFSET UNITYSDK_OFFSET(0xBE5DCA0)
#define ILGIPIIOOCA_LKAPAFFHKPH_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xBE5D070)
#define ILGIPIIOOCA_LKAPAFFHKPH_IBHOAEDDDMH_OFFSET UNITYSDK_OFFSET(0xBE5D0B0)
#define ILGIPIIOOCA_LKAPAFFHKPH_KCAOCLBDAMN_OFFSET UNITYSDK_OFFSET(0xBE5CF90)
#define ILGIPIIOOCA_LKAPAFFHKPH_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xBE5DDC0)
#define ILGIPIIOOCA_LKAPAFFHKPH_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xBE5D1B0)
#define ILGIPIIOOCA_LKAPAFFHKPH_MCNMLGMCFHD_OFFSET UNITYSDK_OFFSET(0xBE5C410)
#define ILGIPIIOOCA_LKAPAFFHKPH_NLDKNODEPOG_OFFSET UNITYSDK_OFFSET(0xBE5CFA0)
#define ILGIPIIOOCA_LKAPAFFHKPH_OCDPFLIBFCB_OFFSET UNITYSDK_OFFSET(0xBE5DDE0)
#define ILGIPIIOOCA_LKAPAFFHKPH_SET_ACCELERATION_OFFSET UNITYSDK_OFFSET(0xBE5DEC0)
#define ILGIPIIOOCA_LKAPAFFHKPH_SET_CURVEROTATIONOFFSET_OFFSET UNITYSDK_OFFSET(0xBE5DE80)
#define ILGIPIIOOCA_LKAPAFFHKPH_SET_DECELERATION_OFFSET UNITYSDK_OFFSET(0xBE5DEE0)
#define ILGIPIIOOCA_LKAPAFFHKPH_SET_INTERPHALFTIME_OFFSET UNITYSDK_OFFSET(0xBE5DEA0)
#define ILGIPIIOOCA_LKAPAFFHKPH_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xBE5DDB0)
#define ILGIPIIOOCA_LKAPAFFHKPH_SET_MOVESPEEDFACTOR_OFFSET UNITYSDK_OFFSET(0xBE5DF40)
#define ILGIPIIOOCA_LKAPAFFHKPH_SET_MOVETYPEVALUE_OFFSET UNITYSDK_OFFSET(0xBE5DF20)
#define ILGIPIIOOCA_LKAPAFFHKPH_SET_MOVETYPE_OFFSET UNITYSDK_OFFSET(0xBE5DF00)
#define ILGIPIIOOCA_LKAPAFFHKPH_SET_USEGOROTATION_OFFSET UNITYSDK_OFFSET(0xBE5DE00)
#define ILGIPIIOOCA_LKAPAFFHKPH_SET_USEPITCH_OFFSET UNITYSDK_OFFSET(0xBE5DE40)
#define ILGIPIIOOCA_LKAPAFFHKPH_SET_USEROLL_OFFSET UNITYSDK_OFFSET(0xBE5DE60)
#define ILGIPIIOOCA_LKAPAFFHKPH_SET_USEYAW_OFFSET UNITYSDK_OFFSET(0xBE5DE20)
#define ILGIPIIOOCA_LKAPAFFHKPH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE5CFB0)

inline static constexpr unsigned int ILGIPIIOOCA_LKAPAFFHKPH_TypeDefinitionIndex = 60700;

	class ILGIPIIOOCA_LKAPAFFHKPH : public ::System::Object
	{
	public:
		::RPG::GameCore::TransformComponent* NIDHDAOGNKO; // 0x10
		::EBLHIMCKJIJ* FLMODBLFAGD; // 0x18
		::System::Single _InterpHalfTime_k__BackingField; // 0x20
		::System::Boolean _IsFinish_k__BackingField; // 0x24
		::System::Boolean _UseYaw_k__BackingField; // 0x25
		::System::Boolean _UseGORotation_k__BackingField; // 0x26
		::System::Byte _padding0[0x1];
		::System::Single _MoveTypeValue_k__BackingField; // 0x28
		::UnityEngine::Quaternion _CurveRotationOffset_k__BackingField; // 0x2C
		::System::Single _Acceleration_k__BackingField; // 0x3C
		::System::Single _MoveSpeedFactor_k__BackingField; // 0x40
		::RPG::GameCore::EPropCurveMoveType _MoveType_k__BackingField; // 0x44
		::UnityEngine::Vector3 APNOKIFCLII; // 0x48
		::System::Single _Deceleration_k__BackingField; // 0x54
		::System::Boolean _UsePitch_k__BackingField; // 0x58
		::System::Boolean _UseRoll_k__BackingField; // 0x59
		::System::Byte _padding1[0x2];
		::System::Single LOMILOPFKPI; // 0x5C
		::System::Single PFEKBEPMDEL; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_CTOR_OFFSET))(this);
		}

		::EBLHIMCKJIJ* KCAOCLBDAMN()
		{
			return ((::EBLHIMCKJIJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_KCAOCLBDAMN_OFFSET))(this);
		}

		::System::Void NLDKNODEPOG(::EBLHIMCKJIJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EBLHIMCKJIJ*))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_NLDKNODEPOG_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_HFKFNFKIEON_OFFSET))(this);
		}

		::System::Void IBHOAEDDDMH(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_IBHOAEDDDMH_OFFSET))(this, a1, a2);
		}

		::System::Void LJOLGCNKIEH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_LJOLGCNKIEH_OFFSET))(this, a1);
		}

		::System::Void DLAILGNMFGI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_DLAILGNMFGI_OFFSET))(this, a1);
		}

		::System::Void ABKBOGIGAEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_ABKBOGIGAEH_OFFSET))(this);
		}

		::UnityEngine::Quaternion FGNMNCPPBBC(::UnityEngine::Quaternion a1)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_FGNMNCPPBBC_OFFSET))(this, a1);
		}

		::System::Single FNEAEMAGLGE(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_FNEAEMAGLGE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void MCNMLGMCFHD(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_MCNMLGMCFHD_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Single HAIHHFOPBLN(::System::Single a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_HAIHHFOPBLN_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean get_IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GET_ISFINISH_OFFSET))(this);
		}

		::System::Void set_IsFinish(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SET_ISFINISH_OFFSET))(this, a1);
		}

		::System::Boolean LDAMHBBILAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_LDAMHBBILAD_OFFSET))(this);
		}

		::EBLHIMCKJIJ* GGBLHEHJBDO()
		{
			return ((::EBLHIMCKJIJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GGBLHEHJBDO_OFFSET))(this);
		}

		::RPG::GameCore::TransformComponent* OCDPFLIBFCB()
		{
			return ((::RPG::GameCore::TransformComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_OCDPFLIBFCB_OFFSET))(this);
		}

		::System::Boolean get_UseGORotation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GET_USEGOROTATION_OFFSET))(this);
		}

		::System::Void set_UseGORotation(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SET_USEGOROTATION_OFFSET))(this, a1);
		}

		::System::Boolean get_UseYaw()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GET_USEYAW_OFFSET))(this);
		}

		::System::Void set_UseYaw(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SET_USEYAW_OFFSET))(this, a1);
		}

		::System::Boolean get_UsePitch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GET_USEPITCH_OFFSET))(this);
		}

		::System::Void set_UsePitch(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SET_USEPITCH_OFFSET))(this, a1);
		}

		::System::Boolean get_UseRoll()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GET_USEROLL_OFFSET))(this);
		}

		::System::Void set_UseRoll(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SET_USEROLL_OFFSET))(this, a1);
		}

		::UnityEngine::Quaternion get_CurveRotationOffset()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GET_CURVEROTATIONOFFSET_OFFSET))(this);
		}

		::System::Void set_CurveRotationOffset(::UnityEngine::Quaternion a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SET_CURVEROTATIONOFFSET_OFFSET))(this, a1);
		}

		::System::Single get_InterpHalfTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GET_INTERPHALFTIME_OFFSET))(this);
		}

		::System::Void set_InterpHalfTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SET_INTERPHALFTIME_OFFSET))(this, a1);
		}

		::System::Single get_Acceleration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GET_ACCELERATION_OFFSET))(this);
		}

		::System::Void set_Acceleration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SET_ACCELERATION_OFFSET))(this, a1);
		}

		::System::Single get_Deceleration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GET_DECELERATION_OFFSET))(this);
		}

		::System::Void set_Deceleration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SET_DECELERATION_OFFSET))(this, a1);
		}

		::RPG::GameCore::EPropCurveMoveType get_MoveType()
		{
			return ((::RPG::GameCore::EPropCurveMoveType(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GET_MOVETYPE_OFFSET))(this);
		}

		::System::Void set_MoveType(::RPG::GameCore::EPropCurveMoveType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::EPropCurveMoveType))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SET_MOVETYPE_OFFSET))(this, a1);
		}

		::System::Single get_MoveTypeValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GET_MOVETYPEVALUE_OFFSET))(this);
		}

		::System::Void set_MoveTypeValue(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SET_MOVETYPEVALUE_OFFSET))(this, a1);
		}

		::System::Single get_MoveSpeedFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_GET_MOVESPEEDFACTOR_OFFSET))(this);
		}

		::System::Void set_MoveSpeedFactor(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_LKAPAFFHKPH_SET_MOVESPEEDFACTOR_OFFSET))(this, a1);
		}

	};
