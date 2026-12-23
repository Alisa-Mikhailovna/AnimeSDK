#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
namespace System { class Type; }

#define CCDHBMDHOJA_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0xD7E3630)
#define CCDHBMDHOJA_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E3690)
#define CCDHBMDHOJA_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xD7E3360)

inline static constexpr unsigned int CCDHBMDHOJA_TypeDefinitionIndex = 81192;

	class CCDHBMDHOJA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDHBMDHOJA_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + CCDHBMDHOJA_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDHBMDHOJA_CGEAKKHCAEC_OFFSET))(this);
		}

	};
