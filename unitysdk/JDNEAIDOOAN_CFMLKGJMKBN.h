#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDNEAIDOOAN_MFDKAOEIHAP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPGTools::LDWhiteBox { class WhiteBoxPath; }
namespace RPGTools::LDWhiteBox { class WhiteBoxRegion; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JDNEAIDOOAN_CFMLKGJMKBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC01BCD0)
#define JDNEAIDOOAN_CFMLKGJMKBN_EIDMDJFAKFG_OFFSET UNITYSDK_OFFSET(0xC0285C0)
#define JDNEAIDOOAN_CFMLKGJMKBN_IOEPJOFCCND_OFFSET UNITYSDK_OFFSET(0xC0288A0)

inline static constexpr unsigned int JDNEAIDOOAN_CFMLKGJMKBN_TypeDefinitionIndex = 50863;

	class JDNEAIDOOAN_CFMLKGJMKBN : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::System::Object*>* NEIMCKIEJPE; // 0x10
		::JDNEAIDOOAN_MFDKAOEIHAP CKNAFGPJGDP; // 0x18
		::System::Collections::Generic::Dictionary_2<::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::System::Collections::Generic::List_1<::RPGTools::LDWhiteBox::WhiteBoxRegion*>*>* EGGCADJJJOD; // 0x38
		::System::Collections::Generic::Dictionary_2<::RPGTools::LDWhiteBox::WhiteBoxPath*, ::System::Object*>* PKIJJKHMPDO; // 0x40
		::RPGTools::LDWhiteBox::WhiteBoxRegion* KEBAPKDMJBO; // 0x48
		::UnityEngine::Vector3 BCLKMAGAIII; // 0x50
		::UnityEngine::Vector3 CGPOODEDNGK; // 0x5C
		::System::Boolean MKEHHAKDBHG; // 0x68
		::System::Void _ctor(::RPGTools::LDWhiteBox::WhiteBoxRegion* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPGTools::LDWhiteBox::WhiteBoxRegion*))((::PBYTE)hIl2Cpp + JDNEAIDOOAN_CFMLKGJMKBN_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean EIDMDJFAKFG(::RPGTools::LDWhiteBox::WhiteBoxRegion* a1, ::JDNEAIDOOAN_MFDKAOEIHAP a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::JDNEAIDOOAN_MFDKAOEIHAP))((::PBYTE)hIl2Cpp + JDNEAIDOOAN_CFMLKGJMKBN_EIDMDJFAKFG_OFFSET))(this, a1, a2);
		}

		::System::Void IOEPJOFCCND(::RPGTools::LDWhiteBox::WhiteBoxRegion* a1, ::JDNEAIDOOAN_MFDKAOEIHAP a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::JDNEAIDOOAN_MFDKAOEIHAP))((::PBYTE)hIl2Cpp + JDNEAIDOOAN_CFMLKGJMKBN_IOEPJOFCCND_OFFSET))(this, a1, a2);
		}

	};
