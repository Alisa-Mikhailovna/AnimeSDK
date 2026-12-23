#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class BAELLFLPIPF;
class CHGHIALKMFM;
class GBFJKGKIIKD;
class JJEHILJOIEK;
class KJALACAGLNJ;
class PIIOAKOEACN;
class PJPPGJEDCOG;

#define CHGHIALKMFM_CFLIOEHCKOF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E509BA0)
#define CHGHIALKMFM_CFLIOEHCKOF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E510A40)

inline static constexpr unsigned int CHGHIALKMFM_CFLIOEHCKOF_TypeDefinitionIndex = 43424;

	class CHGHIALKMFM_CFLIOEHCKOF : public ::System::Object
	{
	public:
		::GBFJKGKIIKD* IDHHCNLNPJE; // 0x10
		::JJEHILJOIEK* GLBMJMPEFHF; // 0x18
		::BAELLFLPIPF* PDDEAIKFMOP; // 0x20
		::KJALACAGLNJ* OMGDJHLGMGB; // 0x28
		::System::Void _ctor(::KJALACAGLNJ* a1, ::BAELLFLPIPF* a2, ::JJEHILJOIEK* a3, ::GBFJKGKIIKD* a4)
		{
			return ((::System::Void(*)(::PVOID, ::KJALACAGLNJ*, ::BAELLFLPIPF*, ::JJEHILJOIEK*, ::GBFJKGKIIKD*))((::PBYTE)hIl2Cpp + CHGHIALKMFM_CFLIOEHCKOF_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::CHGHIALKMFM* BPLPBPMEODA(::PIIOAKOEACN* a1, ::PJPPGJEDCOG* a2, ::UnityEngine::Vector2Int a3)
		{
			return ((::CHGHIALKMFM*(*)(::PVOID, ::PIIOAKOEACN*, ::PJPPGJEDCOG*, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + CHGHIALKMFM_CFLIOEHCKOF_BPLPBPMEODA_OFFSET))(this, a1, a2, a3);
		}

	};
