#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFJJFFMMEAF.h"
class AGPMEJILJBO;
class FGMHNMKDFMA;
class KFELGAIGHAP;
class OKOCPOFNODF;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TaskContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPCKKEPGEDB_CTOR_OFFSET UNITYSDK_OFFSET(0x175EDD40)
#define GPCKKEPGEDB_DINFDBMMMCD_OFFSET UNITYSDK_OFFSET(0x175EF650)
#define GPCKKEPGEDB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175EDE90)
#define GPCKKEPGEDB_JEGGLPJGNCF_OFFSET UNITYSDK_OFFSET(0x175EF8B0)
#define GPCKKEPGEDB_LOECAPMLACO_OFFSET UNITYSDK_OFFSET(0x175EF020)
#define GPCKKEPGEDB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x175EE090)

inline static constexpr unsigned int GPCKKEPGEDB_TypeDefinitionIndex = 56176;

	class GPCKKEPGEDB
	{
	public:
		::System::Collections::Generic::List_1<::CFJJFFMMEAF>* EEMDJJPDGKH; // 0x28
		::KFELGAIGHAP* MACKGFGJMLE; // 0x30
		::KFELGAIGHAP* NIMNFGDDPFG; // 0x38
		::KFELGAIGHAP* BCEOFGNHABE; // 0x40
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::AGPMEJILJBO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::AGPMEJILJBO*))((::PBYTE)hIl2Cpp + GPCKKEPGEDB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCKKEPGEDB_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCKKEPGEDB_ONTASKBEGIN_OFFSET))(this);
		}

		::FGMHNMKDFMA* DINFDBMMMCD(::RPG::GameCore::GameEntity* a1)
		{
			return ((::FGMHNMKDFMA*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + GPCKKEPGEDB_DINFDBMMMCD_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::CFJJFFMMEAF>* LOECAPMLACO(::OKOCPOFNODF* a1)
		{
			return ((::System::Collections::Generic::List_1<::CFJJFFMMEAF>*(*)(::PVOID, ::OKOCPOFNODF*))((::PBYTE)hIl2Cpp + GPCKKEPGEDB_LOECAPMLACO_OFFSET))(this, a1);
		}

		::System::Void JEGGLPJGNCF(::KFELGAIGHAP* a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::KFELGAIGHAP*, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + GPCKKEPGEDB_JEGGLPJGNCF_OFFSET))(this, a1, a2);
		}

	};
