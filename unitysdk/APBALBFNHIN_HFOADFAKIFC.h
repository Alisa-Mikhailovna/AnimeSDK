#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ByteHash16.h"
#include "unitysdk/System/Object.h"
class CFAFCENLLLD;
class KGPCBBIOGLB;
namespace System { class String; }

#define APBALBFNHIN_HFOADFAKIFC_CTOR_OFFSET UNITYSDK_OFFSET(0x173B33C0)

inline static constexpr unsigned int APBALBFNHIN_HFOADFAKIFC_TypeDefinitionIndex = 61959;

	class APBALBFNHIN_HFOADFAKIFC : public ::System::Object
	{
	public:
		::KGPCBBIOGLB* FJCAKOIDONG; // 0x10
		::CFAFCENLLLD* JCHIMPGIMCE; // 0x18
		::System::String* MLACNPDMCGK; // 0x20
		::RPG::Client::ByteHash16 HHPFNGFAJIA; // 0x28
		::System::Int64 EEBBDOKAKOM; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APBALBFNHIN_HFOADFAKIFC_CTOR_OFFSET))(this);
		}

	};
