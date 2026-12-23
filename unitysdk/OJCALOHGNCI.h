#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AGDCEOLGJIK;
class ANJJOEGAEAN;
class EOILLAEEDLN;
class FLAMBPKHGEA;
class GBKAJNHMKOI;
class HNFFEOKBPKH;
class OEOKJAHHFOJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OJCALOHGNCI_BMDDBINFHBM_OFFSET UNITYSDK_OFFSET(0xCF97A40)
#define OJCALOHGNCI_CTOR_OFFSET UNITYSDK_OFFSET(0xCF97760)
#define OJCALOHGNCI_HEHPGLPNIAG_OFFSET UNITYSDK_OFFSET(0xCF97B10)
#define OJCALOHGNCI_NNBHJLPLPPB_OFFSET UNITYSDK_OFFSET(0xCF97BE0)

inline static constexpr unsigned int OJCALOHGNCI_TypeDefinitionIndex = 87682;

	class OJCALOHGNCI : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::FLAMBPKHGEA*>* PDCHHMDCEGE; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::AGDCEOLGJIK*>* BNOFEDBMPNJ; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EOILLAEEDLN*>* MEEPDDMNLCH; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::ANJJOEGAEAN*>* MDOEPKMCODO; // 0x28
		::System::Void _ctor(::GBKAJNHMKOI* a1, ::HNFFEOKBPKH* a2, ::OEOKJAHHFOJ* a3)
		{
			return ((::System::Void(*)(::PVOID, ::GBKAJNHMKOI*, ::HNFFEOKBPKH*, ::OEOKJAHHFOJ*))((::PBYTE)hIl2Cpp + OJCALOHGNCI_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean BMDDBINFHBM(::System::UInt32 a1, ::EOILLAEEDLN* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::EOILLAEEDLN*))((::PBYTE)hIl2Cpp + OJCALOHGNCI_BMDDBINFHBM_OFFSET))(this, a1, a2);
		}

		::System::Boolean HEHPGLPNIAG(::System::UInt32 a1, ::AGDCEOLGJIK* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::AGDCEOLGJIK*))((::PBYTE)hIl2Cpp + OJCALOHGNCI_HEHPGLPNIAG_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::AGDCEOLGJIK*>* NNBHJLPLPPB()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::AGDCEOLGJIK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCALOHGNCI_NNBHJLPLPPB_OFFSET))(this);
		}

	};
