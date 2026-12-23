#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/VersusBarPropertyType.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define FFGBCKAOMGE_CCGGFCJGLNP_BGLKKPHDHGI_OFFSET UNITYSDK_OFFSET(0x1717C7A0)
#define FFGBCKAOMGE_CCGGFCJGLNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1717BEA0)
#define FFGBCKAOMGE_CCGGFCJGLNP_GET_CURVALUE_OFFSET UNITYSDK_OFFSET(0x1717D0E0)
#define FFGBCKAOMGE_CCGGFCJGLNP_GET_EXRATIO_OFFSET UNITYSDK_OFFSET(0x1717D120)
#define FFGBCKAOMGE_CCGGFCJGLNP_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1717D100)
#define FFGBCKAOMGE_CCGGFCJGLNP_HAIEJENPAMD_OFFSET UNITYSDK_OFFSET(0x1717C0D0)
#define FFGBCKAOMGE_CCGGFCJGLNP_LAOPGIDHAIE_OFFSET UNITYSDK_OFFSET(0x1717C650)
#define FFGBCKAOMGE_CCGGFCJGLNP_SET_CURVALUE_OFFSET UNITYSDK_OFFSET(0x1717D0F0)
#define FFGBCKAOMGE_CCGGFCJGLNP_SET_EXRATIO_OFFSET UNITYSDK_OFFSET(0x1717D130)
#define FFGBCKAOMGE_CCGGFCJGLNP_SET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1717D110)

inline static constexpr unsigned int FFGBCKAOMGE_CCGGFCJGLNP_TypeDefinitionIndex = 58628;

	class FFGBCKAOMGE_CCGGFCJGLNP : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* FBABBCNAGAG; // 0x10
		::RPG::GameCore::FixPoint _CurValue_k__BackingField; // 0x18
		::RPG::GameCore::FixPoint _ExRatio_k__BackingField; // 0x20
		::RPG::GameCore::FixPoint _MaxValue_k__BackingField; // 0x28
		::System::Boolean AODGNFHAPBL; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGBCKAOMGE_CCGGFCJGLNP_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint get_CurValue()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGBCKAOMGE_CCGGFCJGLNP_GET_CURVALUE_OFFSET))(this);
		}

		::System::Void set_CurValue(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + FFGBCKAOMGE_CCGGFCJGLNP_SET_CURVALUE_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_MaxValue()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGBCKAOMGE_CCGGFCJGLNP_GET_MAXVALUE_OFFSET))(this);
		}

		::System::Void set_MaxValue(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + FFGBCKAOMGE_CCGGFCJGLNP_SET_MAXVALUE_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_ExRatio()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGBCKAOMGE_CCGGFCJGLNP_GET_EXRATIO_OFFSET))(this);
		}

		::System::Void set_ExRatio(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + FFGBCKAOMGE_CCGGFCJGLNP_SET_EXRATIO_OFFSET))(this, a1);
		}

		::System::Boolean HAIEJENPAMD(::RPG::GameCore::VersusBarPropertyType a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::VersusBarPropertyType, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + FFGBCKAOMGE_CCGGFCJGLNP_HAIEJENPAMD_OFFSET))(this, a1, a2);
		}

		::System::Void BGLKKPHDHGI(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + FFGBCKAOMGE_CCGGFCJGLNP_BGLKKPHDHGI_OFFSET))(this, a1);
		}

		::System::Void LAOPGIDHAIE(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + FFGBCKAOMGE_CCGGFCJGLNP_LAOPGIDHAIE_OFFSET))(this, a1);
		}

	};
