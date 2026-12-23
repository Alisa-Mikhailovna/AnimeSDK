#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMPNPPMLNPH.h"
class BDADMJFFOLL;
namespace RPG::GameCore { class FreeStyleController; }

#define BDADMJFFOLL_ICDCKPGBHAG_CTOR_OFFSET UNITYSDK_OFFSET(0xBB1CE00)
#define BDADMJFFOLL_ICDCKPGBHAG_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xBB1CF90)

inline static constexpr unsigned int BDADMJFFOLL_ICDCKPGBHAG_TypeDefinitionIndex = 59634;

	class BDADMJFFOLL_ICDCKPGBHAG : public ::IMPNPPMLNPH
	{
	public:
		::System::UInt32 OHKMNJCINAE; // 0x10
		::System::Void _ctor(::BDADMJFFOLL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BDADMJFFOLL*))((::PBYTE)hIl2Cpp + BDADMJFFOLL_ICDCKPGBHAG_CTOR_OFFSET))(this, a1);
		}

		::System::Void PKADDEPKJFN(::RPG::GameCore::FreeStyleController* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FreeStyleController*))((::PBYTE)hIl2Cpp + BDADMJFFOLL_ICDCKPGBHAG_PKADDEPKJFN_OFFSET))(this, a1);
		}

	};
