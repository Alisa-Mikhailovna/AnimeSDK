#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBMAPDEEEBC.h"
class MDHABEDMBPM;
class MJCABDDEGOE_JHGCBELDLKB;

#define MMMNAHEPGHD_CTOR_OFFSET UNITYSDK_OFFSET(0xCA2BFC0)
#define MMMNAHEPGHD_FEDODODLKHI_OFFSET UNITYSDK_OFFSET(0xCA2BE50)

inline static constexpr unsigned int MMMNAHEPGHD_TypeDefinitionIndex = 64973;

	class MMMNAHEPGHD : public ::OBMAPDEEEBC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMMNAHEPGHD_CTOR_OFFSET))(this);
		}

		::System::Void FEDODODLKHI(::MDHABEDMBPM* a1, ::MJCABDDEGOE_JHGCBELDLKB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MDHABEDMBPM*, ::MJCABDDEGOE_JHGCBELDLKB*))((::PBYTE)hIl2Cpp + MMMNAHEPGHD_FEDODODLKHI_OFFSET))(this, a1, a2);
		}

	};
