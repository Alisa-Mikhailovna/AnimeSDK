#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AdventureLinearMovementControlType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class GNJMLIBEGHA;
namespace RPG::Client { class CameraBlendCurve; }
namespace RPG::Client { class ClientInputData; }
namespace RPG::GameCore { class AdventureCharacterController; }
namespace RPG::GameCore { class GameEntity; }
namespace UnityEngine { class Transform; }

#define KDDMINGJDGG_BPAMLIPKLEH_OFFSET UNITYSDK_OFFSET(0xC2BCE30)
#define KDDMINGJDGG_CTOR_OFFSET UNITYSDK_OFFSET(0xC2BE210)
#define KDDMINGJDGG_IBCCPINCJEG_OFFSET UNITYSDK_OFFSET(0xC2BC5E0)
#define KDDMINGJDGG_LFJJIFNPPJF_OFFSET UNITYSDK_OFFSET(0xC2BCDF0)
#define KDDMINGJDGG_NHMPLDACAEH_OFFSET UNITYSDK_OFFSET(0xC2BC9F0)
#define KDDMINGJDGG_ONKHPOCEODP_OFFSET UNITYSDK_OFFSET(0xC2BCEC0)
#define KDDMINGJDGG_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC2BC500)

inline static constexpr unsigned int KDDMINGJDGG_TypeDefinitionIndex = 59419;

	class KDDMINGJDGG : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x10
		::GNJMLIBEGHA* IBMFKOCNMIK; // 0x18
		::RPG::GameCore::AdventureCharacterController* CACEADPJLPB; // 0x20
		::UnityEngine::Transform* OPJNNDIALDC; // 0x28
		::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x30
		::UnityEngine::Transform* AFIBNIPMICJ; // 0x38
		::RPG::Client::CameraBlendCurve* HDJMDBIPKOE; // 0x40
		::UnityEngine::Transform* OIGGFCOBKCG; // 0x48
		::RPG::Client::CameraBlendCurve* LAKBFMFNOHK; // 0x50
		::System::Single HBDJCFFDGDD; // 0x58
		::System::Single KKPEIMJKION; // 0x5C
		::System::Single LMCBEIHGLDF; // 0x60
		::System::Boolean EIPEBNHHIAJ; // 0x64
		::System::Boolean FNAEPHCKFLK; // 0x65
		::System::Boolean MKLDGMLAONP; // 0x66
		::System::Boolean CAGCHKJHMPD; // 0x67
		::System::Single OMGMEIBDAOC; // 0x68
		::System::Single BLNLEHMDCGL; // 0x6C
		::System::Single KLJCDDBJHNE; // 0x70
		::UnityEngine::Vector3 EFLBANLKKAP; // 0x74
		::UnityEngine::Vector3 BJNKIKNBFOJ; // 0x80
		::RPG::GameCore::AdventureLinearMovementControlType LFKIIDAMHEJ; // 0x8C
		::System::Single PHGOEPOKMGE; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDMINGJDGG_CTOR_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDMINGJDGG_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void IBCCPINCJEG(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::RPG::Client::CameraBlendCurve* a8, ::System::Boolean a9)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::CameraBlendCurve*, ::System::Boolean))((::PBYTE)hIl2Cpp + KDDMINGJDGG_IBCCPINCJEG_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::System::Void NHMPLDACAEH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::RPG::Client::CameraBlendCurve* a7, ::RPG::Client::CameraBlendCurve* a8, ::System::Boolean a9)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::CameraBlendCurve*, ::RPG::Client::CameraBlendCurve*, ::System::Boolean))((::PBYTE)hIl2Cpp + KDDMINGJDGG_NHMPLDACAEH_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::System::Void LFJJIFNPPJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDMINGJDGG_LFJJIFNPPJF_OFFSET))(this);
		}

		::System::Void BPAMLIPKLEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDMINGJDGG_BPAMLIPKLEH_OFFSET))(this);
		}

		::System::Boolean ONKHPOCEODP(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::RPG::GameCore::AdventureCharacterController* a3, ::RPG::Client::ClientInputData* a4, ::System::Boolean a5, ::UnityEngine::Vector3 a6)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::GameCore::AdventureCharacterController*, ::RPG::Client::ClientInputData*, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KDDMINGJDGG_ONKHPOCEODP_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

	};
