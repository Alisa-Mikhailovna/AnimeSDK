#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPBFCHPINDD_FadingDoneActionType.h"
#include "unitysdk/RPG/Client/OpenWorld/FadingConsequenceClass.h"
#include "unitysdk/RPG/Client/OpenWorld/FadingDistanceTier.h"
#include "unitysdk/RPG/Client/OpenWorld/FadingImmediateFinishReason.h"
#include "unitysdk/RPG/Client/OpenWorld/FadingInvalidReason.h"
#include "unitysdk/RPG/Client/OpenWorld/FadingLowRejectedReason.h"
#include "unitysdk/RPG/Client/OpenWorld/FadingPriority.h"
#include "unitysdk/RPG/Client/OpenWorld/FadingPriorityModifierFlags.h"
#include "unitysdk/RPG/Client/OpenWorld/FadingSchedulerState.h"
#include "unitysdk/RPG/Client/OpenWorld/FadingSizeTier.h"
#include "unitysdk/System/Object.h"
class GDMONJOAKHD;
class HPKACEPPPCA;
class KLEFGGIHGMI;

#define BHHGMJKJIBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC534E10)

inline static constexpr unsigned int BHHGMJKJIBJ_TypeDefinitionIndex = 77324;

	class BHHGMJKJIBJ : public ::System::Object
	{
	public:
		::GDMONJOAKHD* NCLPEILJFFI; // 0x10
		::HPKACEPPPCA* FMJPMFEDIJL; // 0x18
		::KLEFGGIHGMI* NCEAKEDDIIF; // 0x20
		::System::Int32 FJCBNFPMOPA; // 0x28
		::System::Int32 MHGFANNEHEB; // 0x2C
		::RPG::Client::OpenWorld::FadingSizeTier GJKEMDINKGO; // 0x30
		::System::Int32 KGPNOCPEFGL; // 0x34
		::System::Boolean LELEHMDCLGE; // 0x38
		::System::Boolean GLPBCPPDFLG; // 0x39
		::System::Boolean GFBKLLGMMDE; // 0x3A
		::System::Boolean PBGKBNNNBFL; // 0x3B
		::BPBFCHPINDD_FadingDoneActionType EOFPHIPDLHB; // 0x3C
		::System::Int32 CEMDPJKGBAD; // 0x40
		::System::Int32 ENCPJHKFJKD; // 0x44
		::RPG::Client::OpenWorld::FadingPriorityModifierFlags HHBJGCDFLFE; // 0x48
		::System::Int32 NKDBELKNKCO; // 0x4C
		::RPG::Client::OpenWorld::FadingPriority EJNKLIKAAPL; // 0x50
		::System::Int32 DOABBHMMAGM; // 0x54
		::System::Int32 CDKOLPAGLLG; // 0x58
		::System::Int32 DOIMEMBHNNN; // 0x5C
		::System::Int32 KDDMELCIBLO; // 0x60
		::RPG::Client::OpenWorld::FadingSchedulerState JBABEPNEAME; // 0x64
		::System::Int32 IIEFPHKBIKG; // 0x68
		::RPG::Client::OpenWorld::FadingLowRejectedReason NJJDIJEIGCB; // 0x6C
		::RPG::Client::OpenWorld::FadingConsequenceClass AMKLGALIBND; // 0x70
		::RPG::Client::OpenWorld::FadingDistanceTier MIOHPNJMCIP; // 0x74
		::System::Int32 GAKECIACFKK; // 0x78
		::System::Boolean AJDFJNFCBIM; // 0x7C
		::System::Boolean JNBKCDIFFEL; // 0x7D
		::System::Boolean IHDIIMDIAHO; // 0x7E
		::System::Boolean BOFJDPOFPJA; // 0x7F
		::System::Boolean CPGHDHNPIMA; // 0x80
		::System::Byte _padding0[0x3];
		::RPG::Client::OpenWorld::FadingPriority BPDODDJDKNH; // 0x84
		::RPG::Client::OpenWorld::FadingPriority NALMBOOCCIN; // 0x88
		::System::Boolean GINJJPMLFNB; // 0x8C
		::System::Boolean JJKJIHMPPNJ; // 0x8D
		::System::Boolean DAHMPGKNCLK; // 0x8E
		::System::Boolean JELEGMOHHEO; // 0x8F
		::RPG::Client::OpenWorld::FadingImmediateFinishReason GOLFPGJLOHL; // 0x90
		::RPG::Client::OpenWorld::FadingInvalidReason OLHFMIAMPJF; // 0x94
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHGMJKJIBJ_CTOR_OFFSET))(this);
		}

	};
