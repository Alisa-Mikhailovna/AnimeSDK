#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MonoRemainTimer; }

#define JPKMONFPENA_PJOFIPHAOBA_OFFSET UNITYSDK_OFFSET(0xC1E72D0)

inline static constexpr unsigned int JPKMONFPENA_TypeDefinitionIndex = 52024;

	class JPKMONFPENA : public ::System::Object
	{
	public:
		static ::System::Void PJOFIPHAOBA(::RPG::Client::MonoRemainTimer* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::RPG::Client::MonoRemainTimer*, ::System::UInt32))((::PBYTE)hIl2Cpp + JPKMONFPENA_PJOFIPHAOBA_OFFSET))(a1, a2);
		}

	};
