#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class ChimeraDuelBuffDisplayConfig; }
namespace System { class String; }

#define COLDDJCPBKG_BOCADLIFHEI_LHBEDNEIPOH_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E9AA0)

inline static constexpr unsigned int COLDDJCPBKG_BOCADLIFHEI_LHBEDNEIPOH_TypeDefinitionIndex = 81774;

	class COLDDJCPBKG_BOCADLIFHEI_LHBEDNEIPOH : public ::System::Object
	{
	public:
		::RPG::GameCore::ChimeraDuelBuffDisplayConfig* EHPIGHAFEMN; // 0x10
		::Il2CppArray<::System::Int32>* HPGOFLEEEFD; // 0x18
		::System::String* GFNAPNFFGPJ; // 0x20
		::System::Int32 MCLLALGABAB; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLDDJCPBKG_BOCADLIFHEI_LHBEDNEIPOH_CTOR_OFFSET))(this);
		}

	};
