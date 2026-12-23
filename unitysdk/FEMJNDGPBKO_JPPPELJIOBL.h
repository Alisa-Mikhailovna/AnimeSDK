#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEMJNDGPBKO_BMLEPCDNCGH.h"
namespace RPG::Client { class IAssetOperation; }
namespace RPG::Client { class OnAssetOperationDelegate; }

#define FEMJNDGPBKO_JPPPELJIOBL_CTOR_OFFSET UNITYSDK_OFFSET(0x171694F0)

inline static constexpr unsigned int FEMJNDGPBKO_JPPPELJIOBL_TypeDefinitionIndex = 51066;

	class FEMJNDGPBKO_JPPPELJIOBL : public ::FEMJNDGPBKO_BMLEPCDNCGH
	{
	public:
		::System::Void _ctor(::RPG::Client::IAssetOperation* a1, ::RPG::Client::OnAssetOperationDelegate* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::IAssetOperation*, ::RPG::Client::OnAssetOperationDelegate*))((::PBYTE)hIl2Cpp + FEMJNDGPBKO_JPPPELJIOBL_CTOR_OFFSET))(this, a1, a2);
		}

	};
