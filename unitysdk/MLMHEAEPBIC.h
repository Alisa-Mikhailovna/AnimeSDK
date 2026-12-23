#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class BangbooVsChenlingDamageConfig; }
namespace System { class String; }

#define MLMHEAEPBIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93F130)

inline static constexpr unsigned int MLMHEAEPBIC_TypeDefinitionIndex = 45591;

	class MLMHEAEPBIC : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>* GKLKIJMICKC; // 0x10
		::System::String* HFLDHJHJNCF; // 0x18
		::RPG::GameCore::BangbooVsChenlingTag GGJKBJFOAKA; // 0x20
		::RPG::GameCore::BangbooVsChenlingTag HLKIMFELHLG; // 0x22
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLMHEAEPBIC_CTOR_OFFSET))(this);
		}

	};
