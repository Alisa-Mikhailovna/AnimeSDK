#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
namespace System { class Type; }

#define ADKFNBCKLIF_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0xBAF5DD0)
#define ADKFNBCKLIF_CTOR_OFFSET UNITYSDK_OFFSET(0xBAF5E30)
#define ADKFNBCKLIF_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xBAF5D20)

inline static constexpr unsigned int ADKFNBCKLIF_TypeDefinitionIndex = 81197;

	class ADKFNBCKLIF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKFNBCKLIF_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + ADKFNBCKLIF_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKFNBCKLIF_CGEAKKHCAEC_OFFSET))(this);
		}

	};
