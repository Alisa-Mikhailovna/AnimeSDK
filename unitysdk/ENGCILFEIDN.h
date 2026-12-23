#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace System { template <typename T> class Action_1; }

#define ENGCILFEIDN_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0x16F82FF0)
#define ENGCILFEIDN_ADD_TIMESCALECHANGED_OFFSET UNITYSDK_OFFSET(0x16F82B00)
#define ENGCILFEIDN_BPMOHECPBON_OFFSET UNITYSDK_OFFSET(0x16F83180)
#define ENGCILFEIDN_CTOR_OFFSET UNITYSDK_OFFSET(0x16F834E0)
#define ENGCILFEIDN_DGFJLJPLKKC_OFFSET UNITYSDK_OFFSET(0x16F83240)
#define ENGCILFEIDN_ELJIIKJFGCI_OFFSET UNITYSDK_OFFSET(0x16F832E0)
#define ENGCILFEIDN_FHPCJAEOMJG_OFFSET UNITYSDK_OFFSET(0x16F83470)
#define ENGCILFEIDN_GAFENHHEBPG_OFFSET UNITYSDK_OFFSET(0x16F83130)
#define ENGCILFEIDN_GCNDKHEPBCE_OFFSET UNITYSDK_OFFSET(0x16F830E0)
#define ENGCILFEIDN_GET_BATTLETIME_OFFSET UNITYSDK_OFFSET(0x16F82A80)
#define ENGCILFEIDN_GET_FRAMEDELTATIME_OFFSET UNITYSDK_OFFSET(0x16F82AA0)
#define ENGCILFEIDN_GET_FRAMEINDEX_OFFSET UNITYSDK_OFFSET(0x16F82AC0)
#define ENGCILFEIDN_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x16F82AE0)
#define ENGCILFEIDN_IPACCGINEAG_OFFSET UNITYSDK_OFFSET(0x16F83290)
#define ENGCILFEIDN_JMKOAHBFANB_OFFSET UNITYSDK_OFFSET(0x16F833C0)
#define ENGCILFEIDN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x16F82F40)
#define ENGCILFEIDN_KKPPPEJCJII_OFFSET UNITYSDK_OFFSET(0x16F82FA0)
#define ENGCILFEIDN_MMNELBFMJOF_OFFSET UNITYSDK_OFFSET(0x16F831F0)
#define ENGCILFEIDN_NDAOFEHKFKO_OFFSET UNITYSDK_OFFSET(0x16F82C00)
#define ENGCILFEIDN_NOHKLLKIHFL_OFFSET UNITYSDK_OFFSET(0x16F82D50)
#define ENGCILFEIDN_REMOVE_TIMESCALECHANGED_OFFSET UNITYSDK_OFFSET(0x16F82B80)
#define ENGCILFEIDN_SET_BATTLETIME_OFFSET UNITYSDK_OFFSET(0x16F82A90)
#define ENGCILFEIDN_SET_FRAMEDELTATIME_OFFSET UNITYSDK_OFFSET(0x16F82AB0)
#define ENGCILFEIDN_SET_FRAMEINDEX_OFFSET UNITYSDK_OFFSET(0x16F82AD0)
#define ENGCILFEIDN_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x16F82AF0)

inline static constexpr unsigned int ENGCILFEIDN_TypeDefinitionIndex = 82767;

	class ENGCILFEIDN : public ::System::Object
	{
	public:
		::System::Action_1<::RPG::GameCore::FixPoint>* TimeScaleChanged; // 0x10
		::RPG::GameCore::FixPoint _TimeScale_k__BackingField; // 0x18
		::System::Single _BattleTime_k__BackingField; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 _FrameIndex_k__BackingField; // 0x28
		::System::Single FOIANEAHLME; // 0x30
		::System::Single _FrameDeltaTime_k__BackingField; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_CTOR_OFFSET))(this);
		}

		::System::Single get_BattleTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_GET_BATTLETIME_OFFSET))(this);
		}

		::System::Void set_BattleTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENGCILFEIDN_SET_BATTLETIME_OFFSET))(this, a1);
		}

		::System::Single get_FrameDeltaTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_GET_FRAMEDELTATIME_OFFSET))(this);
		}

		::System::Void set_FrameDeltaTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENGCILFEIDN_SET_FRAMEDELTATIME_OFFSET))(this, a1);
		}

		::System::UInt64 get_FrameIndex()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_GET_FRAMEINDEX_OFFSET))(this);
		}

		::System::Void set_FrameIndex(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + ENGCILFEIDN_SET_FRAMEINDEX_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_TimeScale()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_GET_TIMESCALE_OFFSET))(this);
		}

		::System::Void set_TimeScale(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + ENGCILFEIDN_SET_TIMESCALE_OFFSET))(this, a1);
		}

		::System::Void add_TimeScaleChanged(::System::Action_1<::RPG::GameCore::FixPoint>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + ENGCILFEIDN_ADD_TIMESCALECHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_TimeScaleChanged(::System::Action_1<::RPG::GameCore::FixPoint>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + ENGCILFEIDN_REMOVE_TIMESCALECHANGED_OFFSET))(this, a1);
		}

		::System::Boolean NDAOFEHKFKO(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENGCILFEIDN_NDAOFEHKFKO_OFFSET))(this, a1);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void KKPPPEJCJII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_KKPPPEJCJII_OFFSET))(this);
		}

		::System::Void ACGBIOICLEO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENGCILFEIDN_ACGBIOICLEO_OFFSET))(this, a1);
		}

		::System::Single GCNDKHEPBCE()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_GCNDKHEPBCE_OFFSET))(this);
		}

		::System::Single GAFENHHEBPG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_GAFENHHEBPG_OFFSET))(this);
		}

		::System::Single BPMOHECPBON()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_BPMOHECPBON_OFFSET))(this);
		}

		::System::Single MMNELBFMJOF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_MMNELBFMJOF_OFFSET))(this);
		}

		::System::Single DGFJLJPLKKC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_DGFJLJPLKKC_OFFSET))(this);
		}

		::System::Single IPACCGINEAG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_IPACCGINEAG_OFFSET))(this);
		}

		::System::UInt32 ELJIIKJFGCI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_ELJIIKJFGCI_OFFSET))(this);
		}

		::System::UInt64 JMKOAHBFANB()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_JMKOAHBFANB_OFFSET))(this);
		}

		::System::Single FHPCJAEOMJG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGCILFEIDN_FHPCJAEOMJG_OFFSET))(this);
		}

		static ::System::Boolean NOHKLLKIHFL(::System::Single a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Boolean(*)(::System::Single, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + ENGCILFEIDN_NOHKLLKIHFL_OFFSET))(a1, a2);
		}

	};
