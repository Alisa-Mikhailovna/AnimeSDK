#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonCustomLoadoutTabType.h"
#include "unitysdk/System/Object.h"
class ABOFEACHGAL;
class DJLHHPOJGGJ_KJJHEIMMGEA;
class GNJAKBFOMCD_KDJIJLJDPFE;
class KEAGCKMHHEL;
class KPPJJHOFOEL;

#define IPEMBHMFCMF_FGFNBGAKALL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF26F20)
#define IPEMBHMFCMF_FGFNBGAKALL_CTOR_OFFSET UNITYSDK_OFFSET(0xBF26F10)

inline static constexpr unsigned int IPEMBHMFCMF_FGFNBGAKALL_TypeDefinitionIndex = 86553;

	class IPEMBHMFCMF_FGFNBGAKALL : public ::System::Object
	{
	public:
		::DJLHHPOJGGJ_KJJHEIMMGEA* BJPOOAJNPJP; // 0x10
		::GNJAKBFOMCD_KDJIJLJDPFE* JAMDPCIFLOJ; // 0x18
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x20
		::System::Void _ctor(::ABOFEACHGAL* a1, ::GNJAKBFOMCD_KDJIJLJDPFE* a2, ::DJLHHPOJGGJ_KJJHEIMMGEA* a3)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::GNJAKBFOMCD_KDJIJLJDPFE*, ::DJLHHPOJGGJ_KJJHEIMMGEA*))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_FGFNBGAKALL_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::KEAGCKMHHEL* BPLPBPMEODA(::KPPJJHOFOEL* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType a2)
		{
			return ((::KEAGCKMHHEL*(*)(::PVOID, ::KPPJJHOFOEL*, ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_FGFNBGAKALL_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
