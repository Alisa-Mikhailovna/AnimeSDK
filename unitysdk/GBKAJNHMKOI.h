#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ANJJOEGAEAN;
class EOILLAEEDLN;
class FLAMBPKHGEA;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBKAJNHMKOI_CTOR_OFFSET UNITYSDK_OFFSET(0x173CBC90)
#define GBKAJNHMKOI_DKHAELEDPGC_OFFSET UNITYSDK_OFFSET(0x173CB510)
#define GBKAJNHMKOI_ILOOAAHDBLJ_OFFSET UNITYSDK_OFFSET(0x173CB790)
#define GBKAJNHMKOI_JHHBNJEEFGA_OFFSET UNITYSDK_OFFSET(0x173CBA10)

inline static constexpr unsigned int GBKAJNHMKOI_TypeDefinitionIndex = 87680;

	class GBKAJNHMKOI : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKAJNHMKOI_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EOILLAEEDLN*>* DKHAELEDPGC()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EOILLAEEDLN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKAJNHMKOI_DKHAELEDPGC_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::FLAMBPKHGEA*>* ILOOAAHDBLJ()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::FLAMBPKHGEA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKAJNHMKOI_ILOOAAHDBLJ_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::ANJJOEGAEAN*>* JHHBNJEEFGA()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::ANJJOEGAEAN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKAJNHMKOI_JHHBNJEEFGA_OFFSET))(this);
		}

	};
