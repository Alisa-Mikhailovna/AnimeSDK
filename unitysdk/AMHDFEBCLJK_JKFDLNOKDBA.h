#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class BGIOALBOEEE;
class IFNNDOEIBOP;
namespace R3 { template <typename T> class Observer_1; }

#define AMHDFEBCLJK_JKFDLNOKDBA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17099440)
#define AMHDFEBCLJK_JKFDLNOKDBA_CTOR_OFFSET UNITYSDK_OFFSET(0x17099430)

inline static constexpr unsigned int AMHDFEBCLJK_JKFDLNOKDBA_TypeDefinitionIndex = 86534;

	class AMHDFEBCLJK_JKFDLNOKDBA : public ::System::Object
	{
	public:
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
		::System::Void _ctor(::BGIOALBOEEE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + AMHDFEBCLJK_JKFDLNOKDBA_CTOR_OFFSET))(this, a1);
		}

		::IFNNDOEIBOP* BPLPBPMEODA(::System::UInt32 a1, ::R3::Observer_1<::R3::Unit>* a2)
		{
			return ((::IFNNDOEIBOP*(*)(::PVOID, ::System::UInt32, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + AMHDFEBCLJK_JKFDLNOKDBA_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
