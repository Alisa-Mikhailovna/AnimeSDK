#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOOPPKCFNLM_CatStatType.h"
#include "unitysdk/GOOPPKCFNLM_ModifyType.h"
#include "unitysdk/System/Object.h"
class KFKLPGEKJLA;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GOOPPKCFNLM_JEONFGGOCAH_ACDDHAFNNMF_OFFSET UNITYSDK_OFFSET(0x1E610CD0)
#define GOOPPKCFNLM_JEONFGGOCAH_BEEMEFMJEAA_OFFSET UNITYSDK_OFFSET(0x1E60D7B0)
#define GOOPPKCFNLM_JEONFGGOCAH_CMNPMHMELPN_OFFSET UNITYSDK_OFFSET(0x1E60DC60)
#define GOOPPKCFNLM_JEONFGGOCAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E60D680)
#define GOOPPKCFNLM_JEONFGGOCAH_INONGNBEAGD_OFFSET UNITYSDK_OFFSET(0x1E60DE70)
#define GOOPPKCFNLM_JEONFGGOCAH_MCLLMLMLLIJ_OFFSET UNITYSDK_OFFSET(0x1E6106C0)
#define GOOPPKCFNLM_JEONFGGOCAH_POCHNMACBKN_OFFSET UNITYSDK_OFFSET(0x1E60DAA0)

inline static constexpr unsigned int GOOPPKCFNLM_JEONFGGOCAH_TypeDefinitionIndex = 38918;

	class GOOPPKCFNLM_JEONFGGOCAH : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::UInt32>* PIGOAOFKIOA; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* FNPNBACMLBI; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_JEONFGGOCAH_CTOR_OFFSET))(this);
		}

		::System::Void BEEMEFMJEAA(::GOOPPKCFNLM_CatStatType a1, ::GOOPPKCFNLM_ModifyType a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::GOOPPKCFNLM_CatStatType, ::GOOPPKCFNLM_ModifyType, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_JEONFGGOCAH_BEEMEFMJEAA_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 POCHNMACBKN(::GOOPPKCFNLM_CatStatType a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::GOOPPKCFNLM_CatStatType))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_JEONFGGOCAH_POCHNMACBKN_OFFSET))(this, a1);
		}

		::System::Void CMNPMHMELPN(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_JEONFGGOCAH_CMNPMHMELPN_OFFSET))(this, a1, a2);
		}

		::System::UInt32 INONGNBEAGD(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_JEONFGGOCAH_INONGNBEAGD_OFFSET))(this, a1);
		}

		::System::String* ACDDHAFNNMF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_JEONFGGOCAH_ACDDHAFNNMF_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::KFKLPGEKJLA*>* MCLLMLMLLIJ()
		{
			return ((::System::Collections::Generic::List_1<::KFKLPGEKJLA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_JEONFGGOCAH_MCLLMLMLLIJ_OFFSET))(this);
		}

	};
