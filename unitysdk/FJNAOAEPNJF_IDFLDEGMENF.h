#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJNAOAEPNJF_IDFLDEGMENF_MDEILKKCELA.h"
#include "unitysdk/RPG/GameCore/AntiLockHPStrength.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CHMCAGBDPJH.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Nullable_1.h"
namespace RPG::GameCore { class GameEntity; }

#define FJNAOAEPNJF_IDFLDEGMENF_APBGOKEOHNF_OFFSET UNITYSDK_OFFSET(0x17235B80)
#define FJNAOAEPNJF_IDFLDEGMENF_CTOR_OFFSET UNITYSDK_OFFSET(0x17233DE0)
#define FJNAOAEPNJF_IDFLDEGMENF_DGIBJJFBMMK_OFFSET UNITYSDK_OFFSET(0x17235D40)
#define FJNAOAEPNJF_IDFLDEGMENF_EFOKNMPOIPE_OFFSET UNITYSDK_OFFSET(0x17235C00)
#define FJNAOAEPNJF_IDFLDEGMENF_GET_MAINTARGET_OFFSET UNITYSDK_OFFSET(0x17235B60)
#define FJNAOAEPNJF_IDFLDEGMENF_GOCKCOMLFEO_OFFSET UNITYSDK_OFFSET(0x172357F0)
#define FJNAOAEPNJF_IDFLDEGMENF_LDBHMDLCCLA_OFFSET UNITYSDK_OFFSET(0x172341D0)
#define FJNAOAEPNJF_IDFLDEGMENF_MFPLEIHIJBI_OFFSET UNITYSDK_OFFSET(0x172359F0)
#define FJNAOAEPNJF_IDFLDEGMENF_SET_MAINTARGET_OFFSET UNITYSDK_OFFSET(0x17235B70)

inline static constexpr unsigned int FJNAOAEPNJF_IDFLDEGMENF_TypeDefinitionIndex = 60084;

	class FJNAOAEPNJF_IDFLDEGMENF : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* _MainTarget_k__BackingField; // 0x10
		::FJNAOAEPNJF_IDFLDEGMENF_MDEILKKCELA PFKOKPCDFHO; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJNAOAEPNJF_IDFLDEGMENF_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::GameEntity* get_MainTarget()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJNAOAEPNJF_IDFLDEGMENF_GET_MAINTARGET_OFFSET))(this);
		}

		::System::Void set_MainTarget(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + FJNAOAEPNJF_IDFLDEGMENF_SET_MAINTARGET_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint MFPLEIHIJBI()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + FJNAOAEPNJF_IDFLDEGMENF_MFPLEIHIJBI_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint APBGOKEOHNF()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + FJNAOAEPNJF_IDFLDEGMENF_APBGOKEOHNF_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint GOCKCOMLFEO()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + FJNAOAEPNJF_IDFLDEGMENF_GOCKCOMLFEO_OFFSET))(this);
		}

		::System::Void LDBHMDLCCLA(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + FJNAOAEPNJF_IDFLDEGMENF_LDBHMDLCCLA_OFFSET))(this, a1, a2);
		}

		::System::Void EFOKNMPOIPE(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::AntiLockHPStrength a2, ::CHMCAGBDPJH a3, ::RPG::GameCore::FixPoint a4, ::System::Nullable_1<::RPG::GameCore::FixPoint> a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AntiLockHPStrength, ::CHMCAGBDPJH, ::RPG::GameCore::FixPoint, ::System::Nullable_1<::RPG::GameCore::FixPoint>))((::PBYTE)hIl2Cpp + FJNAOAEPNJF_IDFLDEGMENF_EFOKNMPOIPE_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void DGIBJJFBMMK(::RPG::GameCore::FixPoint a1, ::CHMCAGBDPJH a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH))((::PBYTE)hIl2Cpp + FJNAOAEPNJF_IDFLDEGMENF_DGIBJJFBMMK_OFFSET))(this, a1, a2);
		}

	};
