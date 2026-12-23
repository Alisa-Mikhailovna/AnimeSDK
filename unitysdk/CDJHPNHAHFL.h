#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GKDOFNEOOLP.h"
class BGIHHCGGENI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CDJHPNHAHFL_BCIIMPBBKDE_OFFSET UNITYSDK_OFFSET(0xDAF1330)
#define CDJHPNHAHFL_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF1650)
#define CDJHPNHAHFL_DGKAEKOHOAM_OFFSET UNITYSDK_OFFSET(0xDAF0C70)
#define CDJHPNHAHFL_HKKMPCLBAJC_OFFSET UNITYSDK_OFFSET(0xDAF1050)
#define CDJHPNHAHFL_ILDBODDFMAG_OFFSET UNITYSDK_OFFSET(0xDAF0F00)
#define CDJHPNHAHFL_JJBMOGJMCCI_OFFSET UNITYSDK_OFFSET(0xDAF11A0)
#define CDJHPNHAHFL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xDAF15C0)

inline static constexpr unsigned int CDJHPNHAHFL_TypeDefinitionIndex = 82722;

	class CDJHPNHAHFL : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::BGIHHCGGENI*>*>* NEEIDJCEIAA; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJHPNHAHFL_CTOR_OFFSET))(this);
		}

		::System::Boolean DGKAEKOHOAM(::BGIHHCGGENI* a1, ::GKDOFNEOOLP a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::BGIHHCGGENI*, ::GKDOFNEOOLP, ::System::String*))((::PBYTE)hIl2Cpp + CDJHPNHAHFL_DGKAEKOHOAM_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean ILDBODDFMAG(::BGIHHCGGENI* a1, ::GKDOFNEOOLP a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::BGIHHCGGENI*, ::GKDOFNEOOLP))((::PBYTE)hIl2Cpp + CDJHPNHAHFL_ILDBODDFMAG_OFFSET))(this, a1, a2);
		}

		::System::Void JJBMOGJMCCI(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDJHPNHAHFL_JJBMOGJMCCI_OFFSET))(this, a1);
		}

		::System::Void BCIIMPBBKDE(::BGIHHCGGENI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BGIHHCGGENI*))((::PBYTE)hIl2Cpp + CDJHPNHAHFL_BCIIMPBBKDE_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJHPNHAHFL_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void HKKMPCLBAJC(::BGIHHCGGENI* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::BGIHHCGGENI*, ::System::Int32))((::PBYTE)hIl2Cpp + CDJHPNHAHFL_HKKMPCLBAJC_OFFSET))(this, a1, a2);
		}

	};
