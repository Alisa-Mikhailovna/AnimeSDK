#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
namespace System { class Type; }

#define IBMHCDAGPPI_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0x1792F890)
#define IBMHCDAGPPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1792F8F0)
#define IBMHCDAGPPI_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1792F640)

inline static constexpr unsigned int IBMHCDAGPPI_TypeDefinitionIndex = 81190;

	class IBMHCDAGPPI : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMHCDAGPPI_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + IBMHCDAGPPI_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMHCDAGPPI_CGEAKKHCAEC_OFFSET))(this);
		}

	};
