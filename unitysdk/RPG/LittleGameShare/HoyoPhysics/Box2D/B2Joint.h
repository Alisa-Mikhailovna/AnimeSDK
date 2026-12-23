#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2FixedArray2_1.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2JointEdge.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2JointType.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E802D70)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D
{
	inline static constexpr unsigned int B2Joint_TypeDefinitionIndex = 38281;

	class B2Joint : public ::System::Object
	{
	public:
		::System::Object* userData; // 0x10
		::System::Int32 islandNext; // 0x18
		::System::UInt16 generation; // 0x1C
		::System::Boolean isMarked; // 0x1E
		::System::Boolean collideConnected; // 0x1F
		::System::Int32 colorIndex; // 0x20
		::System::Int32 islandPrev; // 0x24
		::System::Int32 setIndex; // 0x28
		::System::Int32 islandId; // 0x2C
		::System::Single drawScale; // 0x30
		::System::Int32 localIndex; // 0x34
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType type; // 0x38
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FixedArray2_1<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointEdge> edges; // 0x3C
		::System::Byte _padding0[0x10];
		::System::Int32 jointId; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINT_CTOR_OFFSET))(this);
		}

	};
}
