#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ChimeraDuelShopGuideDragUpgrade; }
namespace RPG::GameCore { class TaskContext; }

#define MAKOKEMJAFD_CTOR_OFFSET UNITYSDK_OFFSET(0xC86F2A0)
#define MAKOKEMJAFD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC86F2D0)

inline static constexpr unsigned int MAKOKEMJAFD_TypeDefinitionIndex = 55461;

	class MAKOKEMJAFD
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ChimeraDuelShopGuideDragUpgrade* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChimeraDuelShopGuideDragUpgrade*))((::PBYTE)hIl2Cpp + MAKOKEMJAFD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAKOKEMJAFD_ONTASKBEGIN_OFFSET))(this);
		}

	};
