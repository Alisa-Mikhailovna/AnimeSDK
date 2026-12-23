#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class DLOEGNEDIDI;
class FCOEMCEDLNL;
namespace System { class String; }

#define DLOEGNEDIDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED884D0)
#define DLOEGNEDIDI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED88330)

inline static constexpr unsigned int DLOEGNEDIDI_TypeDefinitionIndex = 11294;

	class DLOEGNEDIDI : public ::System::Object
	{
	public:
		::System::String* PEGNLFICABO; // 0x10
		::RPG::Client::TextID OENAMINOLLF; // 0x18
		::System::UInt32 PHFMCACHFIJ; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLOEGNEDIDI_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DLOEGNEDIDI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DLOEGNEDIDI*))((::PBYTE)hIl2Cpp + DLOEGNEDIDI_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
