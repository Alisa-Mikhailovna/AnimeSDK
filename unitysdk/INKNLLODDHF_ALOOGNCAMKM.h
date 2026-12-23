#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ALAOCJKOBCN_OEDEMGMOBOP;
class INKNLLODDHF;
class POIONNNNCMJ;

#define INKNLLODDHF_ALOOGNCAMKM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEAF4E0)
#define INKNLLODDHF_ALOOGNCAMKM_CTOR_OFFSET UNITYSDK_OFFSET(0xBEAF4D0)

inline static constexpr unsigned int INKNLLODDHF_ALOOGNCAMKM_TypeDefinitionIndex = 84261;

	class INKNLLODDHF_ALOOGNCAMKM : public ::System::Object
	{
	public:
		::ALAOCJKOBCN_OEDEMGMOBOP* NALOLGLHFDC; // 0x10
		::System::Void _ctor(::ALAOCJKOBCN_OEDEMGMOBOP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ALAOCJKOBCN_OEDEMGMOBOP*))((::PBYTE)hIl2Cpp + INKNLLODDHF_ALOOGNCAMKM_CTOR_OFFSET))(this, a1);
		}

		::INKNLLODDHF* BPLPBPMEODA(::POIONNNNCMJ* a1, ::System::Int32 a2)
		{
			return ((::INKNLLODDHF*(*)(::PVOID, ::POIONNNNCMJ*, ::System::Int32))((::PBYTE)hIl2Cpp + INKNLLODDHF_ALOOGNCAMKM_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
