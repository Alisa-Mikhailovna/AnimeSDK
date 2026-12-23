#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFLILCJMKDB.h"
class AIFHJBBDKDC;
class DEOOCBMMENB;

#define MNAFHKLJGHB_CTOR_OFFSET UNITYSDK_OFFSET(0xCA34510)
#define MNAFHKLJGHB_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xCA33FE0)

inline static constexpr unsigned int MNAFHKLJGHB_TypeDefinitionIndex = 64639;

	class MNAFHKLJGHB : public ::BFLILCJMKDB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAFHKLJGHB_CTOR_OFFSET))(this);
		}

		::System::Void LJBCDJNNBJH(::AIFHJBBDKDC* a1, ::DEOOCBMMENB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AIFHJBBDKDC*, ::DEOOCBMMENB*))((::PBYTE)hIl2Cpp + MNAFHKLJGHB_LJBCDJNNBJH_OFFSET))(this, a1, a2);
		}

	};
