#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
namespace System { class Type; }

#define LPOIMEACGEM_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0xC84DC50)
#define LPOIMEACGEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC84DCB0)
#define LPOIMEACGEM_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC84DBA0)

inline static constexpr unsigned int LPOIMEACGEM_TypeDefinitionIndex = 81194;

	class LPOIMEACGEM : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPOIMEACGEM_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + LPOIMEACGEM_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPOIMEACGEM_CGEAKKHCAEC_OFFSET))(this);
		}

	};
