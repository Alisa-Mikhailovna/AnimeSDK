#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKEFMOKEJIF.h"
#include "unitysdk/RPG/GameCore/RtCharacterState.h"
class IKPJIFCNIDG;

#define LFDKHFHAMIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC64D6B0)
#define LFDKHFHAMIJ_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC64D1C0)
#define LFDKHFHAMIJ_IKJGAKMBFPO_OFFSET UNITYSDK_OFFSET(0xC64D350)
#define LFDKHFHAMIJ_NJHIHCDLBCG_OFFSET UNITYSDK_OFFSET(0xC64D510)
#define LFDKHFHAMIJ_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC64D280)

inline static constexpr unsigned int LFDKHFHAMIJ_TypeDefinitionIndex = 56239;

	class LFDKHFHAMIJ : public ::KKEFMOKEJIF
	{
	public:
		::Il2CppArray<::RPG::GameCore::RtCharacterState>* LOOAFCNNHFM; // 0x18
		::IKPJIFCNIDG* MKKEEJFKIPH; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDKHFHAMIJ_CTOR_OFFSET))(this);
		}

		::System::Void DAMDMJJKLON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDKHFHAMIJ_DAMDMJJKLON_OFFSET))(this);
		}

		::System::Void NLBNJGKAMII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDKHFHAMIJ_NLBNJGKAMII_OFFSET))(this);
		}

		::System::Void IKJGAKMBFPO(::Il2CppArray<::RPG::GameCore::RtCharacterState>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::RtCharacterState>*))((::PBYTE)hIl2Cpp + LFDKHFHAMIJ_IKJGAKMBFPO_OFFSET))(this, a1);
		}

		::System::Void NJHIHCDLBCG(::RPG::GameCore::RtCharacterState a1, ::RPG::GameCore::RtCharacterState a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::RtCharacterState, ::RPG::GameCore::RtCharacterState))((::PBYTE)hIl2Cpp + LFDKHFHAMIJ_NJHIHCDLBCG_OFFSET))(this, a1, a2);
		}

	};
