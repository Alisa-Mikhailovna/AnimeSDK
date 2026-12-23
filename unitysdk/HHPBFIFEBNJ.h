#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FNDGJNFCMKO;
class IKADIGAKNHJ;
class KOEGEMBOPCN;
namespace RPG::GameCore { class BangbooVsChenlingDialogConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HHPBFIFEBNJ_BPLPBPMEODA_1_OFFSET UNITYSDK_OFFSET(0x17797BC0)
#define HHPBFIFEBNJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17797B60)
#define HHPBFIFEBNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17797B50)

inline static constexpr unsigned int HHPBFIFEBNJ_TypeDefinitionIndex = 88172;

	class HHPBFIFEBNJ : public ::System::Object
	{
	public:
		::KOEGEMBOPCN* BKKLDDENBLI; // 0x10
		::FNDGJNFCMKO* KFCKMCPGPPJ; // 0x18
		::System::Void _ctor(::FNDGJNFCMKO* a1, ::KOEGEMBOPCN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FNDGJNFCMKO*, ::KOEGEMBOPCN*))((::PBYTE)hIl2Cpp + HHPBFIFEBNJ_CTOR_OFFSET))(this, a1, a2);
		}

		::IKADIGAKNHJ* BPLPBPMEODA(::RPG::GameCore::BangbooVsChenlingDialogConfig* a1)
		{
			return ((::IKADIGAKNHJ*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingDialogConfig*))((::PBYTE)hIl2Cpp + HHPBFIFEBNJ_BPLPBPMEODA_OFFSET))(this, a1);
		}

		::IKADIGAKNHJ* BPLPBPMEODA_1(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::Boolean a2)
		{
			return ((::IKADIGAKNHJ*(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + HHPBFIFEBNJ_BPLPBPMEODA_1_OFFSET))(this, a1, a2);
		}

	};
