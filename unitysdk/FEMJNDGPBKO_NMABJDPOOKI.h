#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEMJNDGPBKO_BMLEPCDNCGH.h"
namespace RPG::Client { class IAssetOperation; }
namespace RPG::Client { class OnAssetOperationDelegate; }

#define FEMJNDGPBKO_NMABJDPOOKI_CTOR_OFFSET UNITYSDK_OFFSET(0x171688F0)
#define FEMJNDGPBKO_NMABJDPOOKI_FDHFIHDPHGD_OFFSET UNITYSDK_OFFSET(0x17169570)
#define FEMJNDGPBKO_NMABJDPOOKI_IDPFIMKAMDN_OFFSET UNITYSDK_OFFSET(0x17169620)

inline static constexpr unsigned int FEMJNDGPBKO_NMABJDPOOKI_TypeDefinitionIndex = 51068;

	class FEMJNDGPBKO_NMABJDPOOKI : public ::FEMJNDGPBKO_BMLEPCDNCGH
	{
	public:
		::System::Single CBNCFCKBJKG; // 0x28
		::System::Void _ctor(::RPG::Client::IAssetOperation* a1, ::RPG::Client::OnAssetOperationDelegate* a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::IAssetOperation*, ::RPG::Client::OnAssetOperationDelegate*, ::System::Single))((::PBYTE)hIl2Cpp + FEMJNDGPBKO_NMABJDPOOKI_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean FDHFIHDPHGD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMJNDGPBKO_NMABJDPOOKI_FDHFIHDPHGD_OFFSET))(this);
		}

		::System::Single IDPFIMKAMDN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMJNDGPBKO_NMABJDPOOKI_IDPFIMKAMDN_OFFSET))(this);
		}

	};
