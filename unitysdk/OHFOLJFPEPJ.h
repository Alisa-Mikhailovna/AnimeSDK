#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
namespace System { class Type; }

#define OHFOLJFPEPJ_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0xCF4DC80)
#define OHFOLJFPEPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF4DCE0)
#define OHFOLJFPEPJ_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xCF4DBD0)

inline static constexpr unsigned int OHFOLJFPEPJ_TypeDefinitionIndex = 81198;

	class OHFOLJFPEPJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFOLJFPEPJ_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + OHFOLJFPEPJ_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFOLJFPEPJ_CGEAKKHCAEC_OFFSET))(this);
		}

	};
