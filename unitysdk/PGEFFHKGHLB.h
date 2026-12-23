#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
class JBGDHKMFBLI;
class JDJIDCGFMNA;
class OEMCMBANDGL;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PGEFFHKGHLB_CTOR_OFFSET UNITYSDK_OFFSET(0xD3530F0)
#define PGEFFHKGHLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD353180)
#define PGEFFHKGHLB_GET_NODECOUNT_OFFSET UNITYSDK_OFFSET(0xD353010)
#define PGEFFHKGHLB_IIDLEGJFHFD_OFFSET UNITYSDK_OFFSET(0xD3530B0)
#define PGEFFHKGHLB_KJIJIJKHPHL_OFFSET UNITYSDK_OFFSET(0xD353070)
#define PGEFFHKGHLB_NEAJJLLHOCB_OFFSET UNITYSDK_OFFSET(0xD353030)
#define PGEFFHKGHLB_OGAOJHDCIMO_OFFSET UNITYSDK_OFFSET(0xD353110)
#define PGEFFHKGHLB_SET_NODECOUNT_OFFSET UNITYSDK_OFFSET(0xD353020)

inline static constexpr unsigned int PGEFFHKGHLB_TypeDefinitionIndex = 86597;

	class PGEFFHKGHLB : public ::System::Object
	{
	public:
		::JBGDHKMFBLI* LHKJODAIEAJ; // 0x10
		::R3::Observable_1<::JDJIDCGFMNA*>* KPPPJFKOFIL; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* KMDPIALJFHP; // 0x20
		::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* IEHKMMAEDMH; // 0x28
		::R3::Observable_1<::System::Int32>* _NodeCount_k__BackingField; // 0x30
		::System::UInt32 IDIGJDGHLKN; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x3C
		::System::Void _ctor(::JBGDHKMFBLI* a1, ::System::UInt32 a2, ::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* a3, ::R3::Observable_1<::JDJIDCGFMNA*>* a4, ::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::JBGDHKMFBLI*, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::R3::Observable_1<::JDJIDCGFMNA*>*, ::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::R3::Observable_1<::System::Int32>* get_NodeCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_GET_NODECOUNT_OFFSET))(this);
		}

		::System::Void set_NodeCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_SET_NODECOUNT_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* NEAJJLLHOCB()
		{
			return ((::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_NEAJJLLHOCB_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* KJIJIJKHPHL()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_KJIJIJKHPHL_OFFSET))(this);
		}

		::R3::Observable_1<::JDJIDCGFMNA*>* IIDLEGJFHFD()
		{
			return ((::R3::Observable_1<::JDJIDCGFMNA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_IIDLEGJFHFD_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> OGAOJHDCIMO()
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_OGAOJHDCIMO_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_DISPOSE_OFFSET))(this);
		}

	};
