#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
namespace System { class Type; }

#define BIAKPGCAAGA_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0xC53F060)
#define BIAKPGCAAGA_CTOR_OFFSET UNITYSDK_OFFSET(0xC53F0C0)
#define BIAKPGCAAGA_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC53EF00)

inline static constexpr unsigned int BIAKPGCAAGA_TypeDefinitionIndex = 81189;

	class BIAKPGCAAGA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAKPGCAAGA_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + BIAKPGCAAGA_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAKPGCAAGA_CGEAKKHCAEC_OFFSET))(this);
		}

	};
