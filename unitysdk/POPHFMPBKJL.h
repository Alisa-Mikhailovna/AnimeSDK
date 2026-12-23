#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CakeRaceCurveType.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class FloatCurve; }

#define POPHFMPBKJL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BCD70)

inline static constexpr unsigned int POPHFMPBKJL_TypeDefinitionIndex = 38420;

	class POPHFMPBKJL : public ::System::Object
	{
	public:
		::RPG::GameCore::FloatCurve* NLIFDJHPHLP; // 0x10
		::RPG::MVector3 IJHDBLGLCMN; // 0x18
		::System::Boolean IKNKOCPLCHE; // 0x24
		::System::Byte _padding0[0x3];
		::RPG::MVector3 DLKMKNFJLIK; // 0x28
		::System::Single FAFCKJNFKCE; // 0x34
		::RPG::GameCore::CakeRaceCurveType OJFNNJIGHDB; // 0x38
		::RPG::MVector3 GGPBJBIEBII; // 0x3C
		::System::Single IEHPFADHJFD; // 0x48
		::System::Single MLKAGGJKCGN; // 0x4C
		::System::Single HLMHCCCJFBA; // 0x50
		::System::Single BJMAMHMCOEL; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POPHFMPBKJL_CTOR_OFFSET))(this);
		}

	};
