#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/B51RacingContentType.h"
#include "unitysdk/System/Object.h"
class BDHINPLKOPK;
class EHNCBICHIGP;
class IDCOJJANCCK;
class JKKHGHOAONN;
class JLJMMKPGDGH;
class KBKFLNHFHPF;
class PJAPDCPOBGC;

#define NCMPHMDJENK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCB8B4E0)
#define NCMPHMDJENK_CTOR_OFFSET UNITYSDK_OFFSET(0xCB8B660)

inline static constexpr unsigned int NCMPHMDJENK_TypeDefinitionIndex = 87188;

	class NCMPHMDJENK : public ::System::Object
	{
	public:
		::IDCOJJANCCK* MPFFGNPIDOA; // 0x10
		::PJAPDCPOBGC* FCCMAEFHDIA; // 0x18
		::BDHINPLKOPK* GKLKOIJJEKJ; // 0x20
		::EHNCBICHIGP* PGJDKJPNJFN; // 0x28
		::JLJMMKPGDGH* MJHHLOPFDNK; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCMPHMDJENK_CTOR_OFFSET))(this);
		}

		::JKKHGHOAONN* BPLPBPMEODA(::RPG::GameCore::B51RacingContentType a1, ::KBKFLNHFHPF* a2)
		{
			return ((::JKKHGHOAONN*(*)(::PVOID, ::RPG::GameCore::B51RacingContentType, ::KBKFLNHFHPF*))((::PBYTE)hIl2Cpp + NCMPHMDJENK_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
