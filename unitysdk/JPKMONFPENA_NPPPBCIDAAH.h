#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MonoRemainTimer; }

#define JPKMONFPENA_NPPPBCIDAAH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E7870)
#define JPKMONFPENA_NPPPBCIDAAH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1E79A0)

inline static constexpr unsigned int JPKMONFPENA_NPPPBCIDAAH_TypeDefinitionIndex = 52027;

	class JPKMONFPENA_NPPPBCIDAAH : public ::System::Object
	{
	public:
		::RPG::Client::MonoRemainTimer* PGMIOKKLHIE; // 0x10
		::System::Void _ctor(::RPG::Client::MonoRemainTimer* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoRemainTimer*))((::PBYTE)hIl2Cpp + JPKMONFPENA_NPPPBCIDAAH_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKMONFPENA_NPPPBCIDAAH_DISPOSE_OFFSET))(this);
		}

	};
