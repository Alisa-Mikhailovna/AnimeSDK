#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ABOFEACHGAL;
class AMHDFEBCLJK_JKFDLNOKDBA;
class GECLPACANMP;
class IENOIGHMEKO_EFGCGMOCNPA;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PPIPBBNLIDE_OGADEFJPPAL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4EDAD0)
#define PPIPBBNLIDE_OGADEFJPPAL_CTOR_OFFSET UNITYSDK_OFFSET(0xD4EDAC0)

inline static constexpr unsigned int PPIPBBNLIDE_OGADEFJPPAL_TypeDefinitionIndex = 86667;

	class PPIPBBNLIDE_OGADEFJPPAL : public ::System::Object
	{
	public:
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x10
		::IENOIGHMEKO_EFGCGMOCNPA* FPAEBLKDDHI; // 0x18
		::AMHDFEBCLJK_JKFDLNOKDBA* FCMAEHONEIM; // 0x20
		::System::Void _ctor(::ABOFEACHGAL* a1, ::IENOIGHMEKO_EFGCGMOCNPA* a2, ::AMHDFEBCLJK_JKFDLNOKDBA* a3)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::IENOIGHMEKO_EFGCGMOCNPA*, ::AMHDFEBCLJK_JKFDLNOKDBA*))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_OGADEFJPPAL_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::GECLPACANMP* BPLPBPMEODA(::System::Int32 a1, ::System::Int32 a2, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a3, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a4)
		{
			return ((::GECLPACANMP*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_OGADEFJPPAL_BPLPBPMEODA_OFFSET))(this, a1, a2, a3, a4);
		}

	};
