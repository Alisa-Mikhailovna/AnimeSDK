#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DFLOADDIPCI;
class GPMHIHPOLEE;
class HCNODPOFADM;
class OKIBCDEFAAM;
namespace System { class Type; }

#define OOADKPKPJPD_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0xD064580)
#define OOADKPKPJPD_CTOR_OFFSET UNITYSDK_OFFSET(0xD0645E0)
#define OOADKPKPJPD_JCOGPGELMPH_OFFSET UNITYSDK_OFFSET(0xD0644B0)
#define OOADKPKPJPD_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xD064400)

inline static constexpr unsigned int OOADKPKPJPD_TypeDefinitionIndex = 81196;

	class OOADKPKPJPD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOADKPKPJPD_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*))((::PBYTE)hIl2Cpp + OOADKPKPJPD_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3);
		}

		static ::OKIBCDEFAAM* JCOGPGELMPH(::OKIBCDEFAAM* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + OOADKPKPJPD_JCOGPGELMPH_OFFSET))(a1);
		}

		::System::Type* CGEAKKHCAEC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOADKPKPJPD_CGEAKKHCAEC_OFFSET))(this);
		}

	};
