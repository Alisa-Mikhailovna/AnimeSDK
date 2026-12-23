#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2JointType.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2JointUnion.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2Softness.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2Transform.h"
#include "unitysdk/System/Object.h"
namespace RPG::LittleGameShare::HoyoPhysics::Box2D { class B2JointSim; }

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E7D1410)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E7D15B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E802DA0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D
{
	inline static constexpr unsigned int B2JointSim_TypeDefinitionIndex = 38288;

	class B2JointSim : public ::System::Object
	{
	public:
		::System::Int32 bodyIdB; // 0x10
		::System::Single invIB; // 0x14
		::System::Single constraintDampingRatio; // 0x18
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointUnion uj; // 0x1C
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType type; // 0x94
		::System::Single invIA; // 0x98
		::System::Single forceThreshold; // 0x9C
		::System::Int32 jointId; // 0xA0
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform localFrameB; // 0xA4
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness constraintSoftness; // 0xB4
		::System::Int32 bodyIdA; // 0xC0
		::System::Single torqueThreshold; // 0xC4
		::System::Single invMassB; // 0xC8
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform localFrameA; // 0xCC
		::System::Single constraintHertz; // 0xDC
		::System::Single invMassA; // 0xE0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_CLEAR_OFFSET))(this);
		}

		::System::Void CopyFrom(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*))((::PBYTE)hIl2Cpp + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_COPYFROM_OFFSET))(this, a1);
		}

	};
}
