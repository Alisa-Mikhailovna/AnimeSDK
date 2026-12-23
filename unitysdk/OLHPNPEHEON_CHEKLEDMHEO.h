#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define OLHPNPEHEON_CHEKLEDMHEO_ADPDGGAFEHC_OFFSET UNITYSDK_OFFSET(0xD003830)
#define OLHPNPEHEON_CHEKLEDMHEO_CTOR_OFFSET UNITYSDK_OFFSET(0xD003810)
#define OLHPNPEHEON_CHEKLEDMHEO_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xD0038E0)

inline static constexpr unsigned int OLHPNPEHEON_CHEKLEDMHEO_TypeDefinitionIndex = 68219;

	class OLHPNPEHEON_CHEKLEDMHEO : public ::System::Object
	{
	public:
		::RPG::GameCore::FixPoint AIKAPJELHNK; // 0x10
		::System::Void _ctor(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + OLHPNPEHEON_CHEKLEDMHEO_CTOR_OFFSET))(this, a1);
		}

		::System::String* ADPDGGAFEHC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHPNPEHEON_CHEKLEDMHEO_ADPDGGAFEHC_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint MNGGAOFNGIP()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHPNPEHEON_CHEKLEDMHEO_MNGGAOFNGIP_OFFSET))(this);
		}

	};
