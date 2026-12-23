#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LMNEKOLMGEM.h"
namespace RPG::AvatarSystem { class AvatarPath; }

#define IJIKGJLLLBK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE06BC0)
#define IJIKGJLLLBK_HMGEBCPMBHC_OFFSET UNITYSDK_OFFSET(0xBE06A70)

inline static constexpr unsigned int IJIKGJLLLBK_TypeDefinitionIndex = 65236;

	class IJIKGJLLLBK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIKGJLLLBK_CTOR_OFFSET))(this);
		}

		::RPG::AvatarSystem::AvatarPath* HMGEBCPMBHC(::LMNEKOLMGEM a1, ::System::UInt32 a2)
		{
			return ((::RPG::AvatarSystem::AvatarPath*(*)(::PVOID, ::LMNEKOLMGEM, ::System::UInt32))((::PBYTE)hIl2Cpp + IJIKGJLLLBK_HMGEBCPMBHC_OFFSET))(this, a1, a2);
		}

	};
