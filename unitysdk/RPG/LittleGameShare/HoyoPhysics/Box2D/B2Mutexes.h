#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/Box2D/B2Mutex.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2CREATEMUTEX_OFFSET UNITYSDK_OFFSET(0x1E8112B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2DESTROYMUTEX_OFFSET UNITYSDK_OFFSET(0x1E8112C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2LOCKMUTEX_OFFSET UNITYSDK_OFFSET(0x1E8112D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2UNLOCKMUTEX_OFFSET UNITYSDK_OFFSET(0x1E811310)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_CTOR_OFFSET UNITYSDK_OFFSET(0x1E811340)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D
{
	inline static constexpr unsigned int B2Mutexes_TypeDefinitionIndex = 38310;

	class B2Mutexes : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_CTOR_OFFSET))(this);
		}

		static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex b2CreateMutex()
		{
			return ((::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex(*)())((::PBYTE)hIl2Cpp + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2CREATEMUTEX_OFFSET))();
		}

		static ::System::Void b2DestroyMutex(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex a1)
		{
			return ((::System::Void(*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex))((::PBYTE)hIl2Cpp + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2DESTROYMUTEX_OFFSET))(a1);
		}

		static ::System::Void b2LockMutex(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex a1)
		{
			return ((::System::Void(*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex))((::PBYTE)hIl2Cpp + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2LOCKMUTEX_OFFSET))(a1);
		}

		static ::System::Void b2UnlockMutex(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex a1)
		{
			return ((::System::Void(*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex))((::PBYTE)hIl2Cpp + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2UNLOCKMUTEX_OFFSET))(a1);
		}

	};
}
