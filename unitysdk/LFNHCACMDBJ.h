#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LFNHCACMDBJ;
class NIMHLHECACH;

#define LFNHCACMDBJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xC66CF00)
#define LFNHCACMDBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC66CDD0)
#define LFNHCACMDBJ_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xC66CD50)
#define LFNHCACMDBJ_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0xC66CDE0)

inline static constexpr unsigned int LFNHCACMDBJ_TypeDefinitionIndex = 78848;

	class LFNHCACMDBJ : public ::System::Object
	{
	public:
		static ::LFNHCACMDBJ** StaticGet_EMLNOINPICJ()
		{
			return (::LFNHCACMDBJ**)UnitySDK::FromName("", "LFNHCACMDBJ")->GetStaticField(0x62DE0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNHCACMDBJ_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFNHCACMDBJ_CCTOR_OFFSET))();
		}

		static ::LFNHCACMDBJ* GGBLHEHJBDO()
		{
			return ((::LFNHCACMDBJ*(*)())((::PBYTE)hIl2Cpp + LFNHCACMDBJ_GGBLHEHJBDO_OFFSET))();
		}

		::System::Void MBABPIHGAJN(::NIMHLHECACH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NIMHLHECACH*))((::PBYTE)hIl2Cpp + LFNHCACMDBJ_MBABPIHGAJN_OFFSET))(this, a1);
		}

	};
