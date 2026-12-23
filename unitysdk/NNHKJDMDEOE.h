#pragma once
#include "unitysdk/unitysdk.h"

#define NNHKJDMDEOE_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define NNHKJDMDEOE_GET_INFINITYHOLEID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define NNHKJDMDEOE_GET_STORYHOLEID_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int NNHKJDMDEOE_TypeDefinitionIndex = 87964;

	struct alignas(4) NNHKJDMDEOE
	{
		::System::UInt32 _StoryHoleID_k__BackingField; // 0x10
		::System::UInt32 _InfinityHoleID_k__BackingField; // 0x14
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + NNHKJDMDEOE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_StoryHoleID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHKJDMDEOE_GET_STORYHOLEID_OFFSET))(this);
		}

		::System::UInt32 get_InfinityHoleID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHKJDMDEOE_GET_INFINITYHOLEID_OFFSET))(this);
		}

	};
