#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMEKEGHGMOE.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooCatalogContentKind.h"
#include "unitysdk/RPG/Client/TextID.h"
class ANJJOEGAEAN;
namespace System { class String; }

#define DGFLKMMAMPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1035E290)
#define DGFLKMMAMPP_GET_ROLE_OFFSET UNITYSDK_OFFSET(0x1035E0D0)
#define DGFLKMMAMPP_LICEAJDINOM_OFFSET UNITYSDK_OFFSET(0x1035E0F0)
#define DGFLKMMAMPP_LNLMELEFIKE_OFFSET UNITYSDK_OFFSET(0x1035E1A0)
#define DGFLKMMAMPP_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x1035E140)
#define DGFLKMMAMPP_NJNGHBFJENE_OFFSET UNITYSDK_OFFSET(0x1035E1F0)
#define DGFLKMMAMPP_PONEMADJBDB_OFFSET UNITYSDK_OFFSET(0x1035E250)
#define DGFLKMMAMPP_SET_ROLE_OFFSET UNITYSDK_OFFSET(0x1035E0E0)

inline static constexpr unsigned int DGFLKMMAMPP_TypeDefinitionIndex = 87673;

	class DGFLKMMAMPP : public ::KMEKEGHGMOE
	{
	public:
		::ANJJOEGAEAN* _Role_k__BackingField; // 0x30
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DGFLKMMAMPP_CTOR_OFFSET))(this, a1);
		}

		::ANJJOEGAEAN* get_Role()
		{
			return ((::ANJJOEGAEAN*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFLKMMAMPP_GET_ROLE_OFFSET))(this);
		}

		::System::Void set_Role(::ANJJOEGAEAN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ANJJOEGAEAN*))((::PBYTE)hIl2Cpp + DGFLKMMAMPP_SET_ROLE_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityBangboo::BangbooCatalogContentKind LICEAJDINOM()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooCatalogContentKind(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFLKMMAMPP_LICEAJDINOM_OFFSET))(this);
		}

		::RPG::Client::TextID MLMGEFIOION()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFLKMMAMPP_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* LNLMELEFIKE()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFLKMMAMPP_LNLMELEFIKE_OFFSET))(this);
		}

		::RPG::Client::TextID NJNGHBFJENE()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFLKMMAMPP_NJNGHBFJENE_OFFSET))(this);
		}

		::System::Boolean PONEMADJBDB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFLKMMAMPP_PONEMADJBDB_OFFSET))(this);
		}

	};
