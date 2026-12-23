#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
namespace System { class Type; }

#define AGLCLAHCOBC_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0xF575E10)
#define AGLCLAHCOBC_CTOR_OFFSET UNITYSDK_OFFSET(0xF575E70)
#define AGLCLAHCOBC_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xF5759C0)

inline static constexpr unsigned int AGLCLAHCOBC_TypeDefinitionIndex = 81195;

	class AGLCLAHCOBC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLCLAHCOBC_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + AGLCLAHCOBC_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLCLAHCOBC_CGEAKKHCAEC_OFFSET))(this);
		}

	};
