#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2AABB.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2Filter.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2ShapeType.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2ShapeUnion.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2Vec2.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8165B0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D
{
	inline static constexpr unsigned int B2Shape_TypeDefinitionIndex = 38349;

	class B2Shape : public ::System::Object
	{
	public:
		::System::Object* userData; // 0x10
		::System::Int32 proxyKey; // 0x18
		::System::Single friction; // 0x1C
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 localCentroid; // 0x20
		::System::Int32 nextShapeId; // 0x28
		::System::Single restitution; // 0x2C
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB aabb; // 0x30
		::System::Single tangentSpeed; // 0x40
		::System::Single rollingResistance; // 0x44
		::System::Single density; // 0x48
		::System::Int32 userMaterialId; // 0x4C
		::System::Boolean enableContactEvents; // 0x50
		::System::Boolean enlargedAABB; // 0x51
		::System::Boolean enableSensorEvents; // 0x52
		::System::Byte _padding0[0x1];
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB fatAABB; // 0x54
		::System::Byte _padding1[0x4];
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter filter; // 0x68
		::System::Int32 bodyId; // 0x80
		::System::Boolean enablePreSolveEvents; // 0x84
		::System::Boolean enableHitEvents; // 0x85
		::System::UInt16 generation; // 0x86
		::System::Int32 id; // 0x88
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeType type; // 0x8C
		::System::UInt32 customColor; // 0x90
		::System::Int32 sensorIndex; // 0x94
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeUnion us; // 0x98
		::System::Int32 prevShapeId; // 0x128
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPE_CTOR_OFFSET))(this);
		}

	};
}
