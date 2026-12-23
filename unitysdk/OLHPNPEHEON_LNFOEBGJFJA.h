#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define OLHPNPEHEON_LNFOEBGJFJA_ADPDGGAFEHC_OFFSET UNITYSDK_OFFSET(0xD003920)
#define OLHPNPEHEON_LNFOEBGJFJA_CTOR_OFFSET UNITYSDK_OFFSET(0xD003800)
#define OLHPNPEHEON_LNFOEBGJFJA_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xD0039D0)

inline static constexpr unsigned int OLHPNPEHEON_LNFOEBGJFJA_TypeDefinitionIndex = 68221;

	class OLHPNPEHEON_LNFOEBGJFJA : public ::System::Object
	{
	public:
		::RPG::GameCore::FixPoint AIKAPJELHNK; // 0x10
		::System::Void _ctor(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + OLHPNPEHEON_LNFOEBGJFJA_CTOR_OFFSET))(this, a1);
		}

		::System::String* ADPDGGAFEHC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHPNPEHEON_LNFOEBGJFJA_ADPDGGAFEHC_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint MNGGAOFNGIP()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHPNPEHEON_LNFOEBGJFJA_MNGGAOFNGIP_OFFSET))(this);
		}

	};
