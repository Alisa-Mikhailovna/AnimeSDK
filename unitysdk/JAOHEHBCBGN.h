#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/VCameraChangeDataState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
namespace RPG::Client { class CameraBlendCurve; }
namespace RPG::GameCore { class VCameraFloatChangeParam; }

#define JAOHEHBCBGN_BEMELOPJLIK_OFFSET UNITYSDK_OFFSET(0xBF6A3D0)
#define JAOHEHBCBGN_CTOR_OFFSET UNITYSDK_OFFSET(0xBF69C30)
#define JAOHEHBCBGN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF69D10)
#define JAOHEHBCBGN_EJOOBDPABHP_OFFSET UNITYSDK_OFFSET(0xBF69EA0)
#define JAOHEHBCBGN_FENOMPCEFII_OFFSET UNITYSDK_OFFSET(0xBF6A510)
#define JAOHEHBCBGN_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0xBF6A4A0)
#define JAOHEHBCBGN_GET_KEEPDURATION_OFFSET UNITYSDK_OFFSET(0xBF6A570)
#define JAOHEHBCBGN_GET_STATE_OFFSET UNITYSDK_OFFSET(0xBF6A480)
#define JAOHEHBCBGN_GET_TRANSITINTIME_OFFSET UNITYSDK_OFFSET(0xBF6A530)
#define JAOHEHBCBGN_GET_TRANSITOUTTIME_OFFSET UNITYSDK_OFFSET(0xBF6A550)
#define JAOHEHBCBGN_GFMPFDFLMCD_OFFSET UNITYSDK_OFFSET(0xBF69C90)
#define JAOHEHBCBGN_GGHLLKBOMGL_OFFSET UNITYSDK_OFFSET(0xBF6A2C0)
#define JAOHEHBCBGN_JAMHIBAPEBG_OFFSET UNITYSDK_OFFSET(0xBF6A1C0)
#define JAOHEHBCBGN_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0xBF6A320)
#define JAOHEHBCBGN_JGEILMMIEOA_OFFSET UNITYSDK_OFFSET(0xBF6A4B0)
#define JAOHEHBCBGN_JKHOBGMGIHJ_OFFSET UNITYSDK_OFFSET(0xBF69D60)
#define JAOHEHBCBGN_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xBF69F10)
#define JAOHEHBCBGN_MAOFJHICOHP_OFFSET UNITYSDK_OFFSET(0xBF6A0C0)
#define JAOHEHBCBGN_PDFJGKLLJMD_OFFSET UNITYSDK_OFFSET(0xBF6A520)
#define JAOHEHBCBGN_PEEKFCFKHPC_OFFSET UNITYSDK_OFFSET(0xBF69E80)
#define JAOHEHBCBGN_SET_KEEPDURATION_OFFSET UNITYSDK_OFFSET(0xBF6A580)
#define JAOHEHBCBGN_SET_STATE_OFFSET UNITYSDK_OFFSET(0xBF6A490)
#define JAOHEHBCBGN_SET_TRANSITINTIME_OFFSET UNITYSDK_OFFSET(0xBF6A540)
#define JAOHEHBCBGN_SET_TRANSITOUTTIME_OFFSET UNITYSDK_OFFSET(0xBF6A560)

inline static constexpr unsigned int JAOHEHBCBGN_TypeDefinitionIndex = 72705;

	class JAOHEHBCBGN : public ::System::Object
	{
	public:
		::RPG::GameCore::VCameraFloatChangeParam* IGHAHBNLIJA; // 0x10
		::RPG::Client::CameraBlendCurve* NGKJBNDABEP; // 0x18
		::RPG::Client::CameraBlendCurve* GEGCJHJJGBG; // 0x20
		::System::Single _TransitOutTime_k__BackingField; // 0x28
		::System::Single ACBGOJKPEEG; // 0x2C
		::System::Single _TransitInTime_k__BackingField; // 0x30
		::System::Single EJNMGLJJEOO; // 0x34
		::System::Single DNPHGOELBMH; // 0x38
		::RPG::Client::VCameraChangeDataState _State_k__BackingField; // 0x3C
		::System::Single GDFKMHHCGMJ; // 0x40
		::System::Single GDAHOGKBPCP; // 0x44
		::System::Single _KeepDuration_k__BackingField; // 0x48
		::System::Void _ctor(::RPG::GameCore::VCameraFloatChangeParam* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::VCameraFloatChangeParam*))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_DISPOSE_OFFSET))(this);
		}

		::System::Void JKHOBGMGIHJ(::System::Single a1, ::System::Nullable_1<::System::Single> a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_JKHOBGMGIHJ_OFFSET))(this, a1, a2);
		}

		::System::Single KFGJEKJHIMB(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_KFGJEKJHIMB_OFFSET))(this, a1);
		}

		::System::Void BEMELOPJLIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_BEMELOPJLIK_OFFSET))(this);
		}

		::System::Void EJOOBDPABHP(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_EJOOBDPABHP_OFFSET))(this, a1);
		}

		::System::Void GFMPFDFLMCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_GFMPFDFLMCD_OFFSET))(this);
		}

		::System::Void JAMHIBAPEBG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_JAMHIBAPEBG_OFFSET))(this, a1);
		}

		::System::Void MAOFJHICOHP(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_MAOFJHICOHP_OFFSET))(this, a1);
		}

		::System::Void GGHLLKBOMGL(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_GGHLLKBOMGL_OFFSET))(this, a1);
		}

		::System::Void JEJLPHKIHLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_JEJLPHKIHLB_OFFSET))(this);
		}

		::RPG::Client::VCameraChangeDataState get_State()
		{
			return ((::RPG::Client::VCameraChangeDataState(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::RPG::Client::VCameraChangeDataState a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::VCameraChangeDataState))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_SET_STATE_OFFSET))(this, a1);
		}

		::System::Boolean GCCAABJLGIG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_GCCAABJLGIG_OFFSET))(this);
		}

		::System::Boolean JGEILMMIEOA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_JGEILMMIEOA_OFFSET))(this);
		}

		::System::Single FENOMPCEFII()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_FENOMPCEFII_OFFSET))(this);
		}

		::System::Single PDFJGKLLJMD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_PDFJGKLLJMD_OFFSET))(this);
		}

		::System::Single get_TransitInTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_GET_TRANSITINTIME_OFFSET))(this);
		}

		::System::Void set_TransitInTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_SET_TRANSITINTIME_OFFSET))(this, a1);
		}

		::System::Single get_TransitOutTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_GET_TRANSITOUTTIME_OFFSET))(this);
		}

		::System::Void set_TransitOutTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_SET_TRANSITOUTTIME_OFFSET))(this, a1);
		}

		::System::Single get_KeepDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_GET_KEEPDURATION_OFFSET))(this);
		}

		::System::Void set_KeepDuration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_SET_KEEPDURATION_OFFSET))(this, a1);
		}

		::System::Boolean PEEKFCFKHPC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOHEHBCBGN_PEEKFCFKHPC_OFFSET))(this);
		}

	};
