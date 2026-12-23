#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class OpenTarotBookletPageForCharater; }
namespace RPG::GameCore { class TaskContext; }

#define HDLNFMINMBN_CTOR_OFFSET UNITYSDK_OFFSET(0x176EE7C0)
#define HDLNFMINMBN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176EE7F0)

inline static constexpr unsigned int HDLNFMINMBN_TypeDefinitionIndex = 55621;

	class HDLNFMINMBN
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OpenTarotBookletPageForCharater* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenTarotBookletPageForCharater*))((::PBYTE)hIl2Cpp + HDLNFMINMBN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLNFMINMBN_ONTASKBEGIN_OFFSET))(this);
		}

	};
