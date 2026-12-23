#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FateRinCaseBoardTeamType.h"
#include "unitysdk/System/Object.h"
class HCAJLDIJJOH;
class PKHEJCHNMGI;

#define CKJDKGMNKBP_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA7B10)
#define CKJDKGMNKBP_OLPAEPFGFIE_OFFSET UNITYSDK_OFFSET(0xEAA79D0)
#define CKJDKGMNKBP_PIMCHDILMMJ_OFFSET UNITYSDK_OFFSET(0xEAA7A60)

inline static constexpr unsigned int CKJDKGMNKBP_TypeDefinitionIndex = 85492;

	class CKJDKGMNKBP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKJDKGMNKBP_CTOR_OFFSET))(this);
		}

		::HCAJLDIJJOH* OLPAEPFGFIE(::RPG::GameCore::FateRinCaseBoardTeamType a1)
		{
			return ((::HCAJLDIJJOH*(*)(::PVOID, ::RPG::GameCore::FateRinCaseBoardTeamType))((::PBYTE)hIl2Cpp + CKJDKGMNKBP_OLPAEPFGFIE_OFFSET))(this, a1);
		}

		static ::HCAJLDIJJOH* PIMCHDILMMJ(::PKHEJCHNMGI* a1)
		{
			return ((::HCAJLDIJJOH*(*)(::PKHEJCHNMGI*))((::PBYTE)hIl2Cpp + CKJDKGMNKBP_PIMCHDILMMJ_OFFSET))(a1);
		}

	};
