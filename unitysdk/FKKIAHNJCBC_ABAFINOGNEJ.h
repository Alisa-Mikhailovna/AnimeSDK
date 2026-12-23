#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MechCraft/ViewModel/MechCraftTalentAssistantState.h"
#include "unitysdk/System/Object.h"
class BEEJHBCIGGI;
class FKKIAHNJCBC;
class KNHCNPDALBB;

#define FKKIAHNJCBC_ABAFINOGNEJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x172632B0)
#define FKKIAHNJCBC_ABAFINOGNEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x172632A0)

inline static constexpr unsigned int FKKIAHNJCBC_ABAFINOGNEJ_TypeDefinitionIndex = 84120;

	class FKKIAHNJCBC_ABAFINOGNEJ : public ::System::Object
	{
	public:
		::BEEJHBCIGGI* ILPEEPDIPHL; // 0x10
		::System::Void _ctor(::BEEJHBCIGGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEEJHBCIGGI*))((::PBYTE)hIl2Cpp + FKKIAHNJCBC_ABAFINOGNEJ_CTOR_OFFSET))(this, a1);
		}

		::FKKIAHNJCBC* BPLPBPMEODA(::KNHCNPDALBB* a1, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentAssistantState a2)
		{
			return ((::FKKIAHNJCBC*(*)(::PVOID, ::KNHCNPDALBB*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentAssistantState))((::PBYTE)hIl2Cpp + FKKIAHNJCBC_ABAFINOGNEJ_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
