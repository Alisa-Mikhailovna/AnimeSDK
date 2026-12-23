#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AdventureMoveOnNavMeshFaceToType.h"
#include "unitysdk/RPG/GameCore/AdventureMoveOnNavMeshMoveCalcType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::GameCore { class GameEntity; }

#define FCPLIDBPDHJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1710D100)
#define FCPLIDBPDHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1710D170)

inline static constexpr unsigned int FCPLIDBPDHJ_TypeDefinitionIndex = 59422;

	class FCPLIDBPDHJ : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* FMBKMMFOPIL; // 0x10
		::RPG::GameCore::AdventureMoveOnNavMeshFaceToType OGMHHHNEEGI; // 0x18
		::System::Single IEHPFADHJFD; // 0x1C
		::RPG::GameCore::AdventureMoveOnNavMeshMoveCalcType HPOPKKLENGD; // 0x20
		::UnityEngine::Vector3 BBFOLEOPPPL; // 0x24
		::System::Single GCJMFBKLGHI; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIDBPDHJ_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIDBPDHJ_CLEAR_OFFSET))(this);
		}

	};
