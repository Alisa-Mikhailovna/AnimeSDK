#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCFPLEDCJKF_POPADOJHPCC.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BMDDCGIDIBB_MDMFJLDPCIN;
class FCFPLEDCJKF;
class IEGGFEMJNDD;
namespace RPG::GameCore { class LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Throw; }

#define FCFPLEDCJKF_FCMCFCOAADK_CTOR_OFFSET UNITYSDK_OFFSET(0x170F1DD0)
#define FCFPLEDCJKF_FCMCFCOAADK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170F1EB0)
#define FCFPLEDCJKF_FCMCFCOAADK_GET_THROWDIRECTION_OFFSET UNITYSDK_OFFSET(0x170F1DB0)
#define FCFPLEDCJKF_FCMCFCOAADK_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x170F1F60)

inline static constexpr unsigned int FCFPLEDCJKF_FCMCFCOAADK_TypeDefinitionIndex = 72469;

	class FCFPLEDCJKF_FCMCFCOAADK : public ::FCFPLEDCJKF_POPADOJHPCC
	{
	public:
		::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Throw* CIKPBGDIABO; // 0x10
		::UnityEngine::Vector3 _ThrowDirection_k__BackingField; // 0x18
		::System::Void _ctor(::FCFPLEDCJKF* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Throw* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FCFPLEDCJKF*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Throw*))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_FCMCFCOAADK_CTOR_OFFSET))(this, a1, a2);
		}

		::UnityEngine::Vector3 get_ThrowDirection()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_FCMCFCOAADK_GET_THROWDIRECTION_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_FCMCFCOAADK_DISPOSE_OFFSET))(this);
		}

		::System::Void PKADDEPKJFN(::IEGGFEMJNDD* a1, ::BMDDCGIDIBB_MDMFJLDPCIN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::IEGGFEMJNDD*, ::BMDDCGIDIBB_MDMFJLDPCIN*))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_FCMCFCOAADK_PKADDEPKJFN_OFFSET))(this, a1, a2);
		}

	};
