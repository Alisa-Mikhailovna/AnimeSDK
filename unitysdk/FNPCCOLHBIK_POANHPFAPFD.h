#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }

#define FNPCCOLHBIK_POANHPFAPFD_CTOR_OFFSET UNITYSDK_OFFSET(0x17301B00)

inline static constexpr unsigned int FNPCCOLHBIK_POANHPFAPFD_TypeDefinitionIndex = 62704;

	class FNPCCOLHBIK_POANHPFAPFD : public ::System::Object
	{
	public:
		::System::String* NHIGJKJJPGM; // 0x10
		::System::String* APODMGIFMFI; // 0x18
		::RPG::GameCore::GameEntity* FKMOKGOBEHJ; // 0x20
		::System::Boolean CIFAPEKOKFC; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_POANHPFAPFD_CTOR_OFFSET))(this);
		}

	};
