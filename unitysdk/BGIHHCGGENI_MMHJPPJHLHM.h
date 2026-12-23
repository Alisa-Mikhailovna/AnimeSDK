#pragma once
#include "unitysdk/unitysdk.h"

#define BGIHHCGGENI_MMHJPPJHLHM_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define BGIHHCGGENI_MMHJPPJHLHM_GET_EMOTIONINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define BGIHHCGGENI_MMHJPPJHLHM_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int BGIHHCGGENI_MMHJPPJHLHM_TypeDefinitionIndex = 82504;

	struct alignas(4) BGIHHCGGENI_MMHJPPJHLHM
	{
		::System::UInt32 _EmotionIndex_k__BackingField; // 0x10
		::System::Int32 _Priority_k__BackingField; // 0x14
		::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + BGIHHCGGENI_MMHJPPJHLHM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_EmotionIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIHHCGGENI_MMHJPPJHLHM_GET_EMOTIONINDEX_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIHHCGGENI_MMHJPPJHLHM_GET_PRIORITY_OFFSET))(this);
		}

	};
