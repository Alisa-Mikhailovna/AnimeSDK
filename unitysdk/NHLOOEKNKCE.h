#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
namespace System { class Type; }

#define NHLOOEKNKCE_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0xCC5EE70)
#define NHLOOEKNKCE_CTOR_OFFSET UNITYSDK_OFFSET(0xCC5EED0)
#define NHLOOEKNKCE_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xCC5EDC0)

inline static constexpr unsigned int NHLOOEKNKCE_TypeDefinitionIndex = 81193;

	class NHLOOEKNKCE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLOOEKNKCE_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + NHLOOEKNKCE_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLOOEKNKCE_CGEAKKHCAEC_OFFSET))(this);
		}

	};
