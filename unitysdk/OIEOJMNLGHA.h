#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AGDCEOLGJIK;
class ANJJOEGAEAN;
class DLMAKPHOCGG;
class EOILLAEEDLN;
class FLAMBPKHGEA;
class HNFFEOKBPKH;
class OEOKJAHHFOJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OIEOJMNLGHA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCF65500)
#define OIEOJMNLGHA_CTOR_OFFSET UNITYSDK_OFFSET(0xCF65470)
#define OIEOJMNLGHA_IMIKOCLFION_OFFSET UNITYSDK_OFFSET(0xCF65A50)
#define OIEOJMNLGHA_JIFCKOBKALE_OFFSET UNITYSDK_OFFSET(0xCF66290)

inline static constexpr unsigned int OIEOJMNLGHA_TypeDefinitionIndex = 87679;

	class OIEOJMNLGHA : public ::System::Object
	{
	public:
		::OEOKJAHHFOJ* NGKPKBEGEGG; // 0x10
		::HNFFEOKBPKH* FDMCOCABEDP; // 0x18
		::System::Void _ctor(::HNFFEOKBPKH* a1, ::OEOKJAHHFOJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::HNFFEOKBPKH*, ::OEOKJAHHFOJ*))((::PBYTE)hIl2Cpp + OIEOJMNLGHA_CTOR_OFFSET))(this, a1, a2);
		}

		::AGDCEOLGJIK* BPLPBPMEODA(::EOILLAEEDLN* a1, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::FLAMBPKHGEA*>* a2, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::ANJJOEGAEAN*>* a3)
		{
			return ((::AGDCEOLGJIK*(*)(::PVOID, ::EOILLAEEDLN*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::FLAMBPKHGEA*>*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::ANJJOEGAEAN*>*))((::PBYTE)hIl2Cpp + OIEOJMNLGHA_BPLPBPMEODA_OFFSET))(this, a1, a2, a3);
		}

		static ::DLMAKPHOCGG* JIFCKOBKALE(::EOILLAEEDLN* a1, ::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>* a2, ::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>* a3)
		{
			return ((::DLMAKPHOCGG*(*)(::EOILLAEEDLN*, ::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>*, ::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>*))((::PBYTE)hIl2Cpp + OIEOJMNLGHA_JIFCKOBKALE_OFFSET))(a1, a2, a3);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>* IMIKOCLFION(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::FLAMBPKHGEA*>* a2)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::FLAMBPKHGEA*>*))((::PBYTE)hIl2Cpp + OIEOJMNLGHA_IMIKOCLFION_OFFSET))(a1, a2);
		}

	};
