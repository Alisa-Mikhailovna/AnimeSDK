#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class AdventureAudioManager; }
namespace System { class String; }

#define IBHLJAEMIHJ_PJICHFJELMH_CTOR_OFFSET UNITYSDK_OFFSET(0x17923E30)
#define IBHLJAEMIHJ_PJICHFJELMH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17923F50)

inline static constexpr unsigned int IBHLJAEMIHJ_PJICHFJELMH_TypeDefinitionIndex = 86036;

	class IBHLJAEMIHJ_PJICHFJELMH : public ::System::Object
	{
	public:
		::System::String* DLNIGFGLPLJ; // 0x10
		::RPG::Client::AdventureAudioManager* CFCNNLBCCEE; // 0x18
		::System::Void _ctor(::RPG::Client::AdventureAudioManager* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::AdventureAudioManager*, ::System::String*))((::PBYTE)hIl2Cpp + IBHLJAEMIHJ_PJICHFJELMH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHLJAEMIHJ_PJICHFJELMH_DISPOSE_OFFSET))(this);
		}

	};
