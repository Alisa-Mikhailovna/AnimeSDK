#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2Manifold.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2SimplexCache.h"
#include "unitysdk/System/Object.h"
namespace RPG::LittleGameShare::HoyoPhysics::Box2D { class B2ContactSim; }

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSIM_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E7D0B70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7D1960)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D
{
	inline static constexpr unsigned int B2ContactSim_TypeDefinitionIndex = 38218;

	class B2ContactSim : public ::System::Object
	{
	public:
		::System::Single friction; // 0x10
		::System::UInt32 simFlags; // 0x14
		::System::Int32 shapeIdA; // 0x18
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold manifold; // 0x1C
		::System::Single restitution; // 0x8C
		::System::Single tangentSpeed; // 0x90
		::System::Int32 shapeIdB; // 0x94
		::System::Single invIB; // 0x98
		::System::Single invIA; // 0x9C
		::System::Int32 bodySimIndexA; // 0xA0
		::System::Single rollingResistance; // 0xA4
		::System::Int32 bodySimIndexB; // 0xA8
		::System::Int32 contactId; // 0xAC
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache cache; // 0xB0
		::System::Single invMassB; // 0xB8
		::System::Single invMassA; // 0xBC
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSIM_CTOR_OFFSET))(this);
		}

		::System::Void CopyFrom(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim*))((::PBYTE)hIl2Cpp + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSIM_COPYFROM_OFFSET))(this, a1);
		}

	};
}
