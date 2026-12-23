#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class AMHDFEBCLJK_JKFDLNOKDBA;
class HDANEPDLANH;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }

#define NPGCEANPHOB_FEENAJCJHGO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCDADD10)
#define NPGCEANPHOB_FEENAJCJHGO_CTOR_OFFSET UNITYSDK_OFFSET(0xCDADD00)

inline static constexpr unsigned int NPGCEANPHOB_FEENAJCJHGO_TypeDefinitionIndex = 86537;

	class NPGCEANPHOB_FEENAJCJHGO : public ::System::Object
	{
	public:
		::AMHDFEBCLJK_JKFDLNOKDBA* IABKCDOAAPL; // 0x10
		::System::Void _ctor(::AMHDFEBCLJK_JKFDLNOKDBA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AMHDFEBCLJK_JKFDLNOKDBA*))((::PBYTE)hIl2Cpp + NPGCEANPHOB_FEENAJCJHGO_CTOR_OFFSET))(this, a1);
		}

		::HDANEPDLANH* BPLPBPMEODA(::System::UInt32 a1, ::R3::Observable_1<::System::Boolean>* a2, ::R3::Observer_1<::R3::Unit>* a3)
		{
			return ((::HDANEPDLANH*(*)(::PVOID, ::System::UInt32, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + NPGCEANPHOB_FEENAJCJHGO_BPLPBPMEODA_OFFSET))(this, a1, a2, a3);
		}

	};
