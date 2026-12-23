#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBMAPDEEEBC.h"
class MDHABEDMBPM;
class MJCABDDEGOE_JHGCBELDLKB;

#define LBNBPENMMBB_CTOR_OFFSET UNITYSDK_OFFSET(0xC5DF7B0)
#define LBNBPENMMBB_FEDODODLKHI_OFFSET UNITYSDK_OFFSET(0xC5DF610)

inline static constexpr unsigned int LBNBPENMMBB_TypeDefinitionIndex = 64971;

	class LBNBPENMMBB : public ::OBMAPDEEEBC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNBPENMMBB_CTOR_OFFSET))(this);
		}

		::System::Void FEDODODLKHI(::MDHABEDMBPM* a1, ::MJCABDDEGOE_JHGCBELDLKB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MDHABEDMBPM*, ::MJCABDDEGOE_JHGCBELDLKB*))((::PBYTE)hIl2Cpp + LBNBPENMMBB_FEDODODLKHI_OFFSET))(this, a1, a2);
		}

	};
