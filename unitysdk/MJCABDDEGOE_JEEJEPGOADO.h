#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BNLKJLFCLOI;

#define MJCABDDEGOE_JEEJEPGOADO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9AC710)
#define MJCABDDEGOE_JEEJEPGOADO_GET_DRAWRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC720)
#define MJCABDDEGOE_JEEJEPGOADO_GET_ROLLBACKRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC860)
#define MJCABDDEGOE_JEEJEPGOADO_GET_STRAIGHTRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC7C0)
#define MJCABDDEGOE_JEEJEPGOADO_GET_TURNRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC810)
#define MJCABDDEGOE_JEEJEPGOADO_ODBFGCABKEJ_OFFSET UNITYSDK_OFFSET(0xC9A85F0)

inline static constexpr unsigned int MJCABDDEGOE_JEEJEPGOADO_TypeDefinitionIndex = 64951;

	class MJCABDDEGOE_JEEJEPGOADO : public ::System::Object
	{
	public:
		::BNLKJLFCLOI* PLBDJHIFGOI; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCABDDEGOE_JEEJEPGOADO_CTOR_OFFSET))(this);
		}

		::System::Single get_DrawRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCABDDEGOE_JEEJEPGOADO_GET_DRAWRATIO_OFFSET))(this);
		}

		::System::Single get_StraightRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCABDDEGOE_JEEJEPGOADO_GET_STRAIGHTRATIO_OFFSET))(this);
		}

		::System::Single get_TurnRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCABDDEGOE_JEEJEPGOADO_GET_TURNRATIO_OFFSET))(this);
		}

		::System::Single get_RollbackRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCABDDEGOE_JEEJEPGOADO_GET_ROLLBACKRATIO_OFFSET))(this);
		}

		::System::Void ODBFGCABKEJ(::BNLKJLFCLOI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BNLKJLFCLOI*))((::PBYTE)hIl2Cpp + MJCABDDEGOE_JEEJEPGOADO_ODBFGCABKEJ_OFFSET))(this, a1);
		}

	};
