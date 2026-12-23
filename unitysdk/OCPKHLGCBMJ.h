#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBMAPDEEEBC.h"
class MDHABEDMBPM;
class MJCABDDEGOE_JHGCBELDLKB;

#define OCPKHLGCBMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE94FE0)
#define OCPKHLGCBMJ_FEDODODLKHI_OFFSET UNITYSDK_OFFSET(0xCE94D50)

inline static constexpr unsigned int OCPKHLGCBMJ_TypeDefinitionIndex = 64972;

	class OCPKHLGCBMJ : public ::OBMAPDEEEBC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCPKHLGCBMJ_CTOR_OFFSET))(this);
		}

		::System::Void FEDODODLKHI(::MDHABEDMBPM* a1, ::MJCABDDEGOE_JHGCBELDLKB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MDHABEDMBPM*, ::MJCABDDEGOE_JHGCBELDLKB*))((::PBYTE)hIl2Cpp + OCPKHLGCBMJ_FEDODODLKHI_OFFSET))(this, a1, a2);
		}

	};
