#pragma once
#include "unitysdk/unitysdk.h"
class OLDNLALHKOH;
namespace RPG::GameCore { class TaskContext; }

#define NKACBGMCEOM_CTOR_OFFSET UNITYSDK_OFFSET(0xCCBE190)
#define NKACBGMCEOM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCBE1C0)
#define NKACBGMCEOM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCCBE200)

inline static constexpr unsigned int NKACBGMCEOM_TypeDefinitionIndex = 56188;

	class NKACBGMCEOM
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OLDNLALHKOH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::OLDNLALHKOH*))((::PBYTE)hIl2Cpp + NKACBGMCEOM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKACBGMCEOM_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKACBGMCEOM_ONTASKBEGIN_OFFSET))(this);
		}

	};
