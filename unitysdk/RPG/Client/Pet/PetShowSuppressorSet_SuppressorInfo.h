#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_SUPPRESSORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x100360)

namespace RPG::Client::Pet
{
	inline static constexpr unsigned int PetShowSuppressorSet_SuppressorInfo_TypeDefinitionIndex = 79279;

	struct alignas(8) PetShowSuppressorSet_SuppressorInfo
	{
		::System::String* CallerInfo; // 0x10
		::System::Boolean TriggerUnloadEffect; // 0x18
		::System::Void _ctor(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_SUPPRESSORINFO_CTOR_OFFSET))(this, a1, a2);
		}

	};
}
