#pragma once
#include "unitysdk/unitysdk.h"

#define BGIHHCGGENI_MDCLPBLNOOO_CTOR_OFFSET UNITYSDK_OFFSET(0x194F0)
#define BGIHHCGGENI_MDCLPBLNOOO_GET_EMOTIONINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define BGIHHCGGENI_MDCLPBLNOOO_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xEE50)
#define BGIHHCGGENI_MDCLPBLNOOO_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define BGIHHCGGENI_MDCLPBLNOOO_PAOCBOFJFHF_OFFSET UNITYSDK_OFFSET(0x19500)

inline static constexpr unsigned int BGIHHCGGENI_MDCLPBLNOOO_TypeDefinitionIndex = 82505;

	struct alignas(4) BGIHHCGGENI_MDCLPBLNOOO
	{
		::System::UInt32 _EmotionIndex_k__BackingField; // 0x10
		::System::Int32 _Priority_k__BackingField; // 0x14
		::System::Int64 _Sequence_k__BackingField; // 0x18
		::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::Int64 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + BGIHHCGGENI_MDCLPBLNOOO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 get_EmotionIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIHHCGGENI_MDCLPBLNOOO_GET_EMOTIONINDEX_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIHHCGGENI_MDCLPBLNOOO_GET_PRIORITY_OFFSET))(this);
		}

		::System::Int64 get_Sequence()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIHHCGGENI_MDCLPBLNOOO_GET_SEQUENCE_OFFSET))(this);
		}

		/*
		::BGIHHCGGENI_MDCLPBLNOOO PAOCBOFJFHF(::System::Int64 a1)
		{
			return ((::BGIHHCGGENI_MDCLPBLNOOO(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + BGIHHCGGENI_MDCLPBLNOOO_PAOCBOFJFHF_OFFSET))(this, a1);
		}
		*/

	};
