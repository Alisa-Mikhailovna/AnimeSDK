#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class InitActivityTelevisionBuffInfo; }
namespace RPG::GameCore { class TaskContext; }

#define GKHMAGBGPIP_CTOR_OFFSET UNITYSDK_OFFSET(0x17534C60)
#define GKHMAGBGPIP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17534C90)

inline static constexpr unsigned int GKHMAGBGPIP_TypeDefinitionIndex = 49476;

	class GKHMAGBGPIP
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::InitActivityTelevisionBuffInfo* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::InitActivityTelevisionBuffInfo*))((::PBYTE)hIl2Cpp + GKHMAGBGPIP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHMAGBGPIP_ONTASKBEGIN_OFFSET))(this);
		}

	};
