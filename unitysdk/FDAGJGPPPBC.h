#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/LittleGameShare/HoyoPhysics/PhysicsCollider2DConfig.h"
#include "unitysdk/RPG/MVector2.h"

#define FDAGJGPPPBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D9CB0)

inline static constexpr unsigned int FDAGJGPPPBC_TypeDefinitionIndex = 38156;

	class FDAGJGPPPBC : public ::RPG::LittleGameShare::HoyoPhysics::PhysicsCollider2DConfig
	{
	public:
		::System::Single HBAMPJPOOLM; // 0x28
		::RPG::MVector2 BHCMCMADHBF; // 0x2C
		::System::Single NKPKPNKBBAP; // 0x34
		::System::Single CONJAMJKHBI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAGJGPPPBC_CTOR_OFFSET))(this);
		}

	};
