#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDPAHELFOKO.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2Manifold.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2ContactBeginTouchEvent.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2ContactEndTouchEvent.h"
#include "unitysdk/RPG/MVector2.h"
namespace RPG::LittleGameShare::HoyoPhysics::Box2D { class B2World; }

#define NGHFNHPJHJO_FACIEONNBEP_CBOPKCILHDG_OFFSET UNITYSDK_OFFSET(0x1E75B1A0)
#define NGHFNHPJHJO_FACIEONNBEP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E75ACF0)
#define NGHFNHPJHJO_FACIEONNBEP_HIJHILKHPDA_1_OFFSET UNITYSDK_OFFSET(0x1E75A710)
#define NGHFNHPJHJO_FACIEONNBEP_HIJHILKHPDA_OFFSET UNITYSDK_OFFSET(0x1E75A390)
#define NGHFNHPJHJO_FACIEONNBEP_KLCHHHGDPOL_OFFSET UNITYSDK_OFFSET(0x1E75AE70)
#define NGHFNHPJHJO_FACIEONNBEP_OILCBENDLJB_OFFSET UNITYSDK_OFFSET(0x1E75B150)
#define NGHFNHPJHJO_FACIEONNBEP_OKLACFBFOCN_OFFSET UNITYSDK_OFFSET(0x1E75AD10)

inline static constexpr unsigned int NGHFNHPJHJO_FACIEONNBEP_TypeDefinitionIndex = 38135;

	class NGHFNHPJHJO_FACIEONNBEP : public ::EDPAHELFOKO
	{
	public:
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold MGJCFIPECOP; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHFNHPJHJO_FACIEONNBEP_CTOR_OFFSET))(this);
		}

		::RPG::MVector2 OKLACFBFOCN(::System::Int32 a1)
		{
			return ((::RPG::MVector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGHFNHPJHJO_FACIEONNBEP_OKLACFBFOCN_OFFSET))(this, a1);
		}

		::System::Single KLCHHHGDPOL()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHFNHPJHJO_FACIEONNBEP_KLCHHHGDPOL_OFFSET))(this);
		}

		::System::Boolean HIJHILKHPDA(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactBeginTouchEvent a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactBeginTouchEvent, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*))((::PBYTE)hIl2Cpp + NGHFNHPJHJO_FACIEONNBEP_HIJHILKHPDA_OFFSET))(this, a1, a2);
		}

		::System::Boolean HIJHILKHPDA_1(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactEndTouchEvent a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactEndTouchEvent, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*))((::PBYTE)hIl2Cpp + NGHFNHPJHJO_FACIEONNBEP_HIJHILKHPDA_1_OFFSET))(this, a1, a2);
		}

		::RPG::MVector2 CBOPKCILHDG()
		{
			return ((::RPG::MVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHFNHPJHJO_FACIEONNBEP_CBOPKCILHDG_OFFSET))(this);
		}

		::System::Int32 OILCBENDLJB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHFNHPJHJO_FACIEONNBEP_OILCBENDLJB_OFFSET))(this);
		}

	};
