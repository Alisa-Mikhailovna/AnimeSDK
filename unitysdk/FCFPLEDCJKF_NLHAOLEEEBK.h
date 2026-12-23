#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCFPLEDCJKF_POPADOJHPCC.h"
class BMDDCGIDIBB_MDMFJLDPCIN;
class FCFPLEDCJKF;
class IEGGFEMJNDD;
namespace RPG::GameCore { class LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Possession; }

#define FCFPLEDCJKF_NLHAOLEEEBK_CTOR_OFFSET UNITYSDK_OFFSET(0x170F2000)
#define FCFPLEDCJKF_NLHAOLEEEBK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170F2010)
#define FCFPLEDCJKF_NLHAOLEEEBK_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x170F2080)

inline static constexpr unsigned int FCFPLEDCJKF_NLHAOLEEEBK_TypeDefinitionIndex = 72470;

	class FCFPLEDCJKF_NLHAOLEEEBK : public ::FCFPLEDCJKF_POPADOJHPCC
	{
	public:
		::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Possession* CIKPBGDIABO; // 0x10
		::System::Void _ctor(::FCFPLEDCJKF* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Possession* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FCFPLEDCJKF*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Possession*))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_NLHAOLEEEBK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_NLHAOLEEEBK_DISPOSE_OFFSET))(this);
		}

		::System::Void PKADDEPKJFN(::IEGGFEMJNDD* a1, ::BMDDCGIDIBB_MDMFJLDPCIN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::IEGGFEMJNDD*, ::BMDDCGIDIBB_MDMFJLDPCIN*))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_NLHAOLEEEBK_PKADDEPKJFN_OFFSET))(this, a1, a2);
		}

	};
