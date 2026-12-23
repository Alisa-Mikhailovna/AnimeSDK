#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define OLHPNPEHEON_NCGOBDFAIKK_ADPDGGAFEHC_OFFSET UNITYSDK_OFFSET(0xD003A10)
#define OLHPNPEHEON_NCGOBDFAIKK_CTOR_OFFSET UNITYSDK_OFFSET(0xD003820)
#define OLHPNPEHEON_NCGOBDFAIKK_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xD003AC0)

inline static constexpr unsigned int OLHPNPEHEON_NCGOBDFAIKK_TypeDefinitionIndex = 68220;

	class OLHPNPEHEON_NCGOBDFAIKK : public ::System::Object
	{
	public:
		::RPG::GameCore::FixPoint AIKAPJELHNK; // 0x10
		::System::Void _ctor(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + OLHPNPEHEON_NCGOBDFAIKK_CTOR_OFFSET))(this, a1);
		}

		::System::String* ADPDGGAFEHC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHPNPEHEON_NCGOBDFAIKK_ADPDGGAFEHC_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint MNGGAOFNGIP()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHPNPEHEON_NCGOBDFAIKK_MNGGAOFNGIP_OFFSET))(this);
		}

	};
