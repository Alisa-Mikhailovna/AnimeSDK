#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/System/Object.h"
class GHCELHFHJPH;
class JCPHKLLKGFA;
class MJCJNOKLLHC;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DPLGAAEJFKH_CTOR_OFFSET UNITYSDK_OFFSET(0x144EB570)
#define DPLGAAEJFKH_GKMNIBDJEDF_OFFSET UNITYSDK_OFFSET(0x144EBD20)
#define DPLGAAEJFKH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x144EBE60)
#define DPLGAAEJFKH_MJFKHPEKPBP_OFFSET UNITYSDK_OFFSET(0x144EB670)
#define DPLGAAEJFKH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x144EBFA0)
#define DPLGAAEJFKH_PNFHCIJJDID_OFFSET UNITYSDK_OFFSET(0x144EBC80)

inline static constexpr unsigned int DPLGAAEJFKH_TypeDefinitionIndex = 82587;

	class DPLGAAEJFKH : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::Int32>* CALBOKECFMG; // 0x10
		::GHCELHFHJPH* BGODJCCEJBB; // 0x18
		::System::Collections::Generic::HashSet_1<::System::Int32>* ELMCHLMEEFJ; // 0x20
		::System::Collections::Generic::HashSet_1<::System::Int32>* OMICBHFBOLD; // 0x28
		::MJCJNOKLLHC* MIPPNCGOJNM; // 0x30
		::System::Void _ctor(::MJCJNOKLLHC* a1, ::GHCELHFHJPH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MJCJNOKLLHC*, ::GHCELHFHJPH*))((::PBYTE)hIl2Cpp + DPLGAAEJFKH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void MJFKHPEKPBP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLGAAEJFKH_MJFKHPEKPBP_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLGAAEJFKH_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLGAAEJFKH_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Boolean PNFHCIJJDID(::JCPHKLLKGFA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JCPHKLLKGFA*))((::PBYTE)hIl2Cpp + DPLGAAEJFKH_PNFHCIJJDID_OFFSET))(this, a1);
		}

		::System::Void GKMNIBDJEDF(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingTag a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + DPLGAAEJFKH_GKMNIBDJEDF_OFFSET))(this, a1, a2);
		}

	};
