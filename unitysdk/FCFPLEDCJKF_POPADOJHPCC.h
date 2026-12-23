#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCFPLEDCJKF;
class FCFPLEDCJKF_POPADOJHPCC;
namespace RPG::GameCore { class LevelPedestrianV2IntersectionChenLingFactoryStateInfo; }

#define FCFPLEDCJKF_POPADOJHPCC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x170F0D40)
#define FCFPLEDCJKF_POPADOJHPCC_CTOR_OFFSET UNITYSDK_OFFSET(0x170F1EA0)
#define FCFPLEDCJKF_POPADOJHPCC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170F1F20)

inline static constexpr unsigned int FCFPLEDCJKF_POPADOJHPCC_TypeDefinitionIndex = 72468;

	class FCFPLEDCJKF_POPADOJHPCC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_POPADOJHPCC_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_POPADOJHPCC_DISPOSE_OFFSET))(this);
		}

		static ::FCFPLEDCJKF_POPADOJHPCC* BPLPBPMEODA(::FCFPLEDCJKF* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo* a2)
		{
			return ((::FCFPLEDCJKF_POPADOJHPCC*(*)(::FCFPLEDCJKF*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo*))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_POPADOJHPCC_BPLPBPMEODA_OFFSET))(a1, a2);
		}

	};
