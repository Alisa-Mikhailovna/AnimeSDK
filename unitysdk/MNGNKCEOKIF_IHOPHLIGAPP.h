#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/MVector2.h"
#include "unitysdk/System/Object.h"

#define MNGNKCEOKIF_IHOPHLIGAPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE22C60)

inline static constexpr unsigned int MNGNKCEOKIF_IHOPHLIGAPP_TypeDefinitionIndex = 6281;

	class MNGNKCEOKIF_IHOPHLIGAPP : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::MVector2>* LJDHGFECMHJ; // 0x10
		::Il2CppArray<::System::Int32>* DEJPMFANBNK; // 0x18
		::System::Int32 EIHHMIHLGLE; // 0x20
		::RPG::MVector2 NKAACMGNNPK; // 0x24
		::System::Single EODLMJJCHJP; // 0x2C
		::RPG::MVector2 EFNAJMADAHM; // 0x30
		::System::Boolean MFIOOONDGJF; // 0x38
		::System::Byte _padding0[0x3];
		::RPG::MVector2 GNOKDJHJJAB; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGNKCEOKIF_IHOPHLIGAPP_CTOR_OFFSET))(this);
		}

	};
