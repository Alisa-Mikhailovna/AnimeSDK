#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CCGFCHPPIDH_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E7490)

inline static constexpr unsigned int CCGFCHPPIDH_TypeDefinitionIndex = 67518;

	class CCGFCHPPIDH : public ::System::Object
	{
	public:
		::System::Int64 FavourCount; // 0x10
		::System::Boolean IsLike; // 0x18
		::System::Boolean IsFavour; // 0x19
		::System::Boolean IsNew; // 0x1A
		::System::Byte _padding0[0x1];
		::System::Int32 LikeCount; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCGFCHPPIDH_CTOR_OFFSET))(this);
		}

	};
