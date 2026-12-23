#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class IENOIGHMEKO_EFGCGMOCNPA;
class PFFHAKPAEHD;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }

#define BDNNCLMOAFP_MNAGBADAHDL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBB3E8A0)
#define BDNNCLMOAFP_MNAGBADAHDL_CTOR_OFFSET UNITYSDK_OFFSET(0xBB3E890)

inline static constexpr unsigned int BDNNCLMOAFP_MNAGBADAHDL_TypeDefinitionIndex = 86548;

	class BDNNCLMOAFP_MNAGBADAHDL : public ::System::Object
	{
	public:
		::IENOIGHMEKO_EFGCGMOCNPA* FCKPOPENMOP; // 0x10
		::System::Void _ctor(::IENOIGHMEKO_EFGCGMOCNPA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IENOIGHMEKO_EFGCGMOCNPA*))((::PBYTE)hIl2Cpp + BDNNCLMOAFP_MNAGBADAHDL_CTOR_OFFSET))(this, a1);
		}

		::PFFHAKPAEHD* BPLPBPMEODA(::System::UInt32 a1, ::R3::Observable_1<::System::Boolean>* a2, ::R3::Observer_1<::R3::Unit>* a3)
		{
			return ((::PFFHAKPAEHD*(*)(::PVOID, ::System::UInt32, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + BDNNCLMOAFP_MNAGBADAHDL_BPLPBPMEODA_OFFSET))(this, a1, a2, a3);
		}

	};
