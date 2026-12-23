#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonLevelProgressDisplayResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonLevelProgressNodeState.h"
#include "unitysdk/System/Object.h"
class ABOFEACHGAL;
class ALDDCADPNFN;
class BGIOALBOEEE;
class EIBAKIABDPL;
class HFLOBMIGPCJ;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GCDDOPGIKFC_LKIEHCBAOGL_AEIDLIDAJPJ_OFFSET UNITYSDK_OFFSET(0x173E1EC0)
#define GCDDOPGIKFC_LKIEHCBAOGL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x173E11A0)
#define GCDDOPGIKFC_LKIEHCBAOGL_CAOMLHKCNOH_OFFSET UNITYSDK_OFFSET(0x173E1E10)
#define GCDDOPGIKFC_LKIEHCBAOGL_CTOR_OFFSET UNITYSDK_OFFSET(0x173E1190)
#define GCDDOPGIKFC_LKIEHCBAOGL_INCGBJNMEEF_OFFSET UNITYSDK_OFFSET(0x173E1B50)

inline static constexpr unsigned int GCDDOPGIKFC_LKIEHCBAOGL_TypeDefinitionIndex = 86608;

	class GCDDOPGIKFC_LKIEHCBAOGL : public ::System::Object
	{
	public:
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x10
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
		::System::Void _ctor(::ABOFEACHGAL* a1, ::BGIOALBOEEE* a2)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + GCDDOPGIKFC_LKIEHCBAOGL_CTOR_OFFSET))(this, a1, a2);
		}

		::HFLOBMIGPCJ* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressDisplayResult>* a4)
		{
			return ((::HFLOBMIGPCJ*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressDisplayResult>*))((::PBYTE)hIl2Cpp + GCDDOPGIKFC_LKIEHCBAOGL_BPLPBPMEODA_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Int32 INCGBJNMEEF(::System::Collections::Generic::IReadOnlyList_1<::EIBAKIABDPL*>* a1, ::System::UInt32 a2)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::IReadOnlyList_1<::EIBAKIABDPL*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + GCDDOPGIKFC_LKIEHCBAOGL_INCGBJNMEEF_OFFSET))(a1, a2);
		}

		static ::ALDDCADPNFN* CAOMLHKCNOH(::EIBAKIABDPL* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4)
		{
			return ((::ALDDCADPNFN*(*)(::EIBAKIABDPL*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GCDDOPGIKFC_LKIEHCBAOGL_CAOMLHKCNOH_OFFSET))(a1, a2, a3, a4);
		}

		static ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState AEIDLIDAJPJ(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GCDDOPGIKFC_LKIEHCBAOGL_AEIDLIDAJPJ_OFFSET))(a1, a2);
		}

	};
