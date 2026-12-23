#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class CPBGJFDBHPG;
class FCOEMCEDLNL;
namespace System { class String; }

#define CPBGJFDBHPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD97250)
#define CPBGJFDBHPG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD96FF0)

inline static constexpr unsigned int CPBGJFDBHPG_TypeDefinitionIndex = 11733;

	class CPBGJFDBHPG : public ::System::Object
	{
	public:
		::System::String* OLOIFNNLKJP; // 0x10
		::RPG::Client::TextID OENAMINOLLF; // 0x18
		::RPG::Client::TextID GPNOCGKJJCG; // 0x28
		::System::UInt32 PHFMCACHFIJ; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPBGJFDBHPG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CPBGJFDBHPG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CPBGJFDBHPG*))((::PBYTE)hIl2Cpp + CPBGJFDBHPG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
