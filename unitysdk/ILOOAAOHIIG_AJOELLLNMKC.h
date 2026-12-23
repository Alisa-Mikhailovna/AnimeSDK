#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CHGHIALKMFM;
class ILOOAAOHIIG;
class JOOHEPGEHNK;
class NDCLBAKBEIP;

#define ILOOAAOHIIG_AJOELLLNMKC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBE7D140)
#define ILOOAAOHIIG_AJOELLLNMKC_CTOR_OFFSET UNITYSDK_OFFSET(0xBE7D130)

inline static constexpr unsigned int ILOOAAOHIIG_AJOELLLNMKC_TypeDefinitionIndex = 84162;

	class ILOOAAOHIIG_AJOELLLNMKC : public ::System::Object
	{
	public:
		::NDCLBAKBEIP* MCMMLMMMFOA; // 0x10
		::JOOHEPGEHNK* EKCBMIGDAEB; // 0x18
		::System::Void _ctor(::NDCLBAKBEIP* a1, ::JOOHEPGEHNK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NDCLBAKBEIP*, ::JOOHEPGEHNK*))((::PBYTE)hIl2Cpp + ILOOAAOHIIG_AJOELLLNMKC_CTOR_OFFSET))(this, a1, a2);
		}

		::ILOOAAOHIIG* BPLPBPMEODA(::CHGHIALKMFM* a1)
		{
			return ((::ILOOAAOHIIG*(*)(::PVOID, ::CHGHIALKMFM*))((::PBYTE)hIl2Cpp + ILOOAAOHIIG_AJOELLLNMKC_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
