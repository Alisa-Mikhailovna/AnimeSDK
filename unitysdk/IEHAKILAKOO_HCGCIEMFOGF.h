#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonInventoryTabType.h"
#include "unitysdk/System/Object.h"
class ABOFEACHGAL;
class AHIKPCAPPHG_MPLNGLHHAOD;
class HCHNHBEKKDI;
class NCPAMCNCDEK_HLAFDJJLPBA;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define IEHAKILAKOO_HCGCIEMFOGF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x179EDB70)
#define IEHAKILAKOO_HCGCIEMFOGF_CTOR_OFFSET UNITYSDK_OFFSET(0x179EDB60)

inline static constexpr unsigned int IEHAKILAKOO_HCGCIEMFOGF_TypeDefinitionIndex = 86573;

	class IEHAKILAKOO_HCGCIEMFOGF : public ::System::Object
	{
	public:
		::AHIKPCAPPHG_MPLNGLHHAOD* FCMAEHONEIM; // 0x10
		::NCPAMCNCDEK_HLAFDJJLPBA* FPAEBLKDDHI; // 0x18
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x20
		::System::Void _ctor(::ABOFEACHGAL* a1, ::NCPAMCNCDEK_HLAFDJJLPBA* a2, ::AHIKPCAPPHG_MPLNGLHHAOD* a3)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::NCPAMCNCDEK_HLAFDJJLPBA*, ::AHIKPCAPPHG_MPLNGLHHAOD*))((::PBYTE)hIl2Cpp + IEHAKILAKOO_HCGCIEMFOGF_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::HCHNHBEKKDI* BPLPBPMEODA(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a1, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a2, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType a3)
		{
			return ((::HCHNHBEKKDI*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType))((::PBYTE)hIl2Cpp + IEHAKILAKOO_HCGCIEMFOGF_BPLPBPMEODA_OFFSET))(this, a1, a2, a3);
		}

	};
