#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
namespace System { class Type; }

#define OLIHIPALAMC_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0xD004880)
#define OLIHIPALAMC_CTOR_OFFSET UNITYSDK_OFFSET(0xD0048E0)
#define OLIHIPALAMC_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xD004720)

inline static constexpr unsigned int OLIHIPALAMC_TypeDefinitionIndex = 81199;

	class OLIHIPALAMC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIHIPALAMC_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + OLIHIPALAMC_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIHIPALAMC_CGEAKKHCAEC_OFFSET))(this);
		}

	};
