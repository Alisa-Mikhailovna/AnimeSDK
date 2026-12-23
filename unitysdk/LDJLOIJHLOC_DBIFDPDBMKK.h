#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class EDJNAGDJEKB;
class NOEBJBDLNGN;
namespace RPG::GameCore { class AdventureCharacterController; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TransformComponent; }

#define LDJLOIJHLOC_DBIFDPDBMKK_CTOR_OFFSET UNITYSDK_OFFSET(0xC60FEA0)
#define LDJLOIJHLOC_DBIFDPDBMKK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC60FAA0)
#define LDJLOIJHLOC_DBIFDPDBMKK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC610000)

inline static constexpr unsigned int LDJLOIJHLOC_DBIFDPDBMKK_TypeDefinitionIndex = 59813;

	class LDJLOIJHLOC_DBIFDPDBMKK : public ::System::Object
	{
	public:
		::NOEBJBDLNGN* DJJKNHPLHDI; // 0x10
		::EDJNAGDJEKB* HLEBHGOGINF; // 0x18
		::RPG::GameCore::AdventureCharacterController* JIIKAEMELPJ; // 0x20
		::RPG::GameCore::GameEntity* EOBLJJBOBIN; // 0x28
		::RPG::GameCore::TransformComponent* DICDJJOJKGF; // 0x30
		::UnityEngine::Vector3 FDNEHONELCD; // 0x38
		::UnityEngine::Vector3 OJKLFLEHLKO; // 0x44
		::UnityEngine::Vector3 PMFPJPONLLE; // 0x50
		::System::Single EHGOOACNAFO; // 0x5C
		::System::Boolean BEIHEDFDKNM; // 0x60
		::System::Boolean DHHGLHOOCMA; // 0x61
		::System::Byte _padding0[0x2];
		::System::Single ILAEHKNJEJG; // 0x64
		::UnityEngine::Vector3 GGBKHGGBIBA; // 0x68
		::System::Single IDKONBFPBLH; // 0x74
		::UnityEngine::Vector3 BBFOLEOPPPL; // 0x78
		::System::Int32 NMOBOOBPDMK; // 0x84
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_DBIFDPDBMKK_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_DBIFDPDBMKK_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJLOIJHLOC_DBIFDPDBMKK_HADOHLNHHGB_OFFSET))(this);
		}

	};
