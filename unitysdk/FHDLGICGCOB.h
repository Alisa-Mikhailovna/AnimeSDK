#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OGIFJNCAHJK.h"
class BJOHDMBHIHD;
class DFCPCMAPJLI;
class DNDAHPNPELE;
class OMAHOHKIODJ;

#define FHDLGICGCOB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171C5060)
#define FHDLGICGCOB_CTOR_OFFSET UNITYSDK_OFFSET(0x171C4FB0)
#define FHDLGICGCOB_IPJPAHDACPO_OFFSET UNITYSDK_OFFSET(0x171C77F0)

inline static constexpr unsigned int FHDLGICGCOB_TypeDefinitionIndex = 88166;

	class FHDLGICGCOB : public ::System::Object
	{
	public:
		::DNDAHPNPELE* FMPJOOMDDKK; // 0x10
		::DFCPCMAPJLI* EFCONIKEFBO; // 0x18
		::System::Void _ctor(::DNDAHPNPELE* a1, ::DFCPCMAPJLI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::DNDAHPNPELE*, ::DFCPCMAPJLI*))((::PBYTE)hIl2Cpp + FHDLGICGCOB_CTOR_OFFSET))(this, a1, a2);
		}

		::OMAHOHKIODJ* BPLPBPMEODA(::BJOHDMBHIHD* a1)
		{
			return ((::OMAHOHKIODJ*(*)(::PVOID, ::BJOHDMBHIHD*))((::PBYTE)hIl2Cpp + FHDLGICGCOB_BPLPBPMEODA_OFFSET))(this, a1);
		}

		static ::System::Boolean IPJPAHDACPO(::OGIFJNCAHJK a1)
		{
			return ((::System::Boolean(*)(::OGIFJNCAHJK))((::PBYTE)hIl2Cpp + FHDLGICGCOB_IPJPAHDACPO_OFFSET))(a1);
		}

	};
