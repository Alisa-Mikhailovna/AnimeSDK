#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/StringHash.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
namespace RPG::GameCore { class GridFightManager; }
namespace RPG::GameCore { class SetDynamicValueByGridFightCustomProperty; }
namespace RPG::GameCore { class TaskContext; }

#define LMIOIDHOACI_CTOR_OFFSET UNITYSDK_OFFSET(0xC792DD0)
#define LMIOIDHOACI_NJFOGGDKJNE_OFFSET UNITYSDK_OFFSET(0xC793000)
#define LMIOIDHOACI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC792EB0)

inline static constexpr unsigned int LMIOIDHOACI_TypeDefinitionIndex = 57754;

	class LMIOIDHOACI
	{
	public:
		::RPG::GameCore::StringHash DIJHOMCLPEG; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetDynamicValueByGridFightCustomProperty* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByGridFightCustomProperty*))((::PBYTE)hIl2Cpp + LMIOIDHOACI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIOIDHOACI_ONTASKBEGIN_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint NJFOGGDKJNE(::RPG::GameCore::GridFightManager* a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::GridFightManager*))((::PBYTE)hIl2Cpp + LMIOIDHOACI_NJFOGGDKJNE_OFFSET))(this, a1);
		}

	};
