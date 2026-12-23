#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
namespace System { class Type; }

#define NPCNBPCFEGG_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0xCDA9F00)
#define NPCNBPCFEGG_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA9F60)
#define NPCNBPCFEGG_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xCDA9E50)

inline static constexpr unsigned int NPCNBPCFEGG_TypeDefinitionIndex = 81187;

	class NPCNBPCFEGG : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCNBPCFEGG_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + NPCNBPCFEGG_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCNBPCFEGG_CGEAKKHCAEC_OFFSET))(this);
		}

	};
