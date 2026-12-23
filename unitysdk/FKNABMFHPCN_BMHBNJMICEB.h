#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MechCraft/ViewModel/MechCraftExamItemState.h"
#include "unitysdk/System/Object.h"
class FIEEBCKMKDF;
class FKNABMFHPCN;

#define FKNABMFHPCN_BMHBNJMICEB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1726D7C0)
#define FKNABMFHPCN_BMHBNJMICEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1726D850)

inline static constexpr unsigned int FKNABMFHPCN_BMHBNJMICEB_TypeDefinitionIndex = 84331;

	class FKNABMFHPCN_BMHBNJMICEB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNABMFHPCN_BMHBNJMICEB_CTOR_OFFSET))(this);
		}

		::FKNABMFHPCN* BPLPBPMEODA(::FIEEBCKMKDF* a1, ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState a2)
		{
			return ((::FKNABMFHPCN*(*)(::PVOID, ::FIEEBCKMKDF*, ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState))((::PBYTE)hIl2Cpp + FKNABMFHPCN_BMHBNJMICEB_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
