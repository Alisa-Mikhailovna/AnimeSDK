#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
namespace System { class Type; }

#define KKBFMIHOJDN_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0xC3F8A90)
#define KKBFMIHOJDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F8AF0)
#define KKBFMIHOJDN_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC3F89E0)

inline static constexpr unsigned int KKBFMIHOJDN_TypeDefinitionIndex = 81188;

	class KKBFMIHOJDN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBFMIHOJDN_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + KKBFMIHOJDN_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBFMIHOJDN_CGEAKKHCAEC_OFFSET))(this);
		}

	};
