#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AdvNavigationFailReason.h"
#include "unitysdk/RPG/GameCore/CharacterMotionFlag.h"
#include "unitysdk/UnityEngine/Vector3.h"
class FOOIINCDBFA;
class NJFHGODIBPN;
class NJFHGODIBPN_APAKABJFNJJ;
namespace RPG::GameCore { class AdventureAbilityComponent; }
namespace RPG::GameCore { class AdventureCharacterController; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class ST_Main_MoveToTarget; }
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class TransformComponent; }

#define EKFGFNBBPMO_AAPKNHGHGPA_OFFSET UNITYSDK_OFFSET(0x16F0B1F0)
#define EKFGFNBBPMO_AFPCPOEJCJI_1_OFFSET UNITYSDK_OFFSET(0x16F0C2B0)
#define EKFGFNBBPMO_AFPCPOEJCJI_OFFSET UNITYSDK_OFFSET(0x16F0C530)
#define EKFGFNBBPMO_AOHJBDNNPGF_OFFSET UNITYSDK_OFFSET(0x16F0AD10)
#define EKFGFNBBPMO_CGPDEAONKDE_OFFSET UNITYSDK_OFFSET(0x16F0C6A0)
#define EKFGFNBBPMO_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0A030)
#define EKFGFNBBPMO_EPIILIHIKLB_OFFSET UNITYSDK_OFFSET(0x16F0B8A0)
#define EKFGFNBBPMO_FKPBIKPOHJI_OFFSET UNITYSDK_OFFSET(0x16F0B630)
#define EKFGFNBBPMO_HOMEACGEIMB_OFFSET UNITYSDK_OFFSET(0x16F0B950)
#define EKFGFNBBPMO_IFODHMECLHF_OFFSET UNITYSDK_OFFSET(0x16F0C0B0)
#define EKFGFNBBPMO_JLKJIHLELND_OFFSET UNITYSDK_OFFSET(0x16F0B760)
#define EKFGFNBBPMO_NCDLAIAFBGP_OFFSET UNITYSDK_OFFSET(0x16F0B830)
#define EKFGFNBBPMO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F0A660)
#define EKFGFNBBPMO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F0BA40)
#define EKFGFNBBPMO_OOGCMLCLMJF_OFFSET UNITYSDK_OFFSET(0x16F0C6F0)
#define EKFGFNBBPMO_TICK_OFFSET UNITYSDK_OFFSET(0x16F0BCD0)

inline static constexpr unsigned int EKFGFNBBPMO_TypeDefinitionIndex = 54429;

	class EKFGFNBBPMO
	{
	public:
		::RPG::GameCore::AdventureAbilityComponent* PCDEEAAIFPK; // 0x28
		::NJFHGODIBPN* NLOMMHDHDMK; // 0x30
		::NJFHGODIBPN_APAKABJFNJJ* HDIAPOOCACN; // 0x38
		::RPG::GameCore::TransformComponent* AFIBNIPMICJ; // 0x40
		::RPG::GameCore::GameEntity* IHAMICMPFLL; // 0x48
		::RPG::GameCore::AdventureCharacterController* GPACEDIFLNG; // 0x50
		::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x58
		::FOOIINCDBFA* CNPNMBNLKFJ; // 0x60
		::System::Single HFHNFNHNGHB; // 0x68
		::System::Single MFKLFPLLLFE; // 0x6C
		::UnityEngine::Vector3 LMJOGIHJFIO; // 0x70
		::System::Single PGMIOKKLHIE; // 0x7C
		::System::Single LOFLFDNPNIE; // 0x80
		::System::Boolean OOLNPGAHODC; // 0x84
		::System::Boolean GAJCPBIEBDG; // 0x85
		::System::Boolean NKHIBFCIFKI; // 0x86
		::System::Byte _padding0[0x1];
		::System::Single EHCMLAFEDMP; // 0x88
		// static const ::System::Object EDBFEHKLFOF; // 0x0
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_MoveToTarget* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_MoveToTarget*))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Boolean AAPKNHGHGPA(::RPG::GameCore::TransformComponent* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::TransformComponent*))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_AAPKNHGHGPA_OFFSET))(this, a1);
		}

		::System::Void AOHJBDNNPGF(::RPG::GameCore::TransformComponent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TransformComponent*))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_AOHJBDNNPGF_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 EPIILIHIKLB(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_EPIILIHIKLB_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 FKPBIKPOHJI(::RPG::GameCore::TransformComponent* a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::RPG::GameCore::TransformComponent*))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_FKPBIKPOHJI_OFFSET))(this, a1);
		}

		::System::Boolean HOMEACGEIMB(::RPG::GameCore::TransformComponent* a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::TransformComponent*, ::System::Single))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_HOMEACGEIMB_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_TICK_OFFSET))(this, a1);
		}

		::System::Boolean AFPCPOEJCJI(::RPG::GameCore::TransformComponent* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::TransformComponent*))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_AFPCPOEJCJI_OFFSET))(this, a1);
		}

		::System::Boolean AFPCPOEJCJI_1(::RPG::GameCore::TransformComponent* a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::TransformComponent*, ::System::Boolean))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_AFPCPOEJCJI_1_OFFSET))(this, a1, a2);
		}

		::System::Void IFODHMECLHF(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_IFODHMECLHF_OFFSET))(this, a1);
		}

		::System::Void CGPDEAONKDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_CGPDEAONKDE_OFFSET))(this);
		}

		::System::Void NCDLAIAFBGP(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_NCDLAIAFBGP_OFFSET))(this, a1);
		}

		::RPG::GameCore::CharacterMotionFlag JLKJIHLELND()
		{
			return ((::RPG::GameCore::CharacterMotionFlag(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_JLKJIHLELND_OFFSET))(this);
		}

		::System::Void OOGCMLCLMJF(::RPG::GameCore::AdvNavigationFailReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AdvNavigationFailReason))((::PBYTE)hIl2Cpp + EKFGFNBBPMO_OOGCMLCLMJF_OFFSET))(this, a1);
		}

	};
