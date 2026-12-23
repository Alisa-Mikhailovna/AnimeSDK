#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/System/Object.h"

#define GBLCFNFIDEO_PKPOGMMNEHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE02CA0)

inline static constexpr unsigned int GBLCFNFIDEO_PKPOGMMNEHH_TypeDefinitionIndex = 6284;

	class GBLCFNFIDEO_PKPOGMMNEHH : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* DEJPMFANBNK; // 0x10
		::Il2CppArray<::RPG::MVector3>* LJDHGFECMHJ; // 0x18
		::RPG::MVector3 GNOKDJHJJAB; // 0x20
		::RPG::MVector3 NKAACMGNNPK; // 0x2C
		::System::Single EODLMJJCHJP; // 0x38
		::System::Boolean MFIOOONDGJF; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Int32 EIHHMIHLGLE; // 0x40
		::RPG::MVector3 EFNAJMADAHM; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLCFNFIDEO_PKPOGMMNEHH_CTOR_OFFSET))(this);
		}

	};
