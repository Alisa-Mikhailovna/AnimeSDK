#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
namespace System { class Type; }

#define EHFFDEHIIGJ_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0x16E942A0)
#define EHFFDEHIIGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16E94300)
#define EHFFDEHIIGJ_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x16E93FE0)

inline static constexpr unsigned int EHFFDEHIIGJ_TypeDefinitionIndex = 81191;

	class EHFFDEHIIGJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFFDEHIIGJ_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + EHFFDEHIIGJ_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFFDEHIIGJ_CGEAKKHCAEC_OFFSET))(this);
		}

	};
