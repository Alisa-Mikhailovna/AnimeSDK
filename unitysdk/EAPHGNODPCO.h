#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class EAPHGNODPCO;
class FCOEMCEDLNL;
namespace System { class String; }

#define EAPHGNODPCO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDA9500)
#define EAPHGNODPCO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDA9360)

inline static constexpr unsigned int EAPHGNODPCO_TypeDefinitionIndex = 11314;

	class EAPHGNODPCO : public ::System::Object
	{
	public:
		::System::String* OLOIFNNLKJP; // 0x10
		::System::UInt32 PHFMCACHFIJ; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID MJOOFPBABEA; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAPHGNODPCO_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EAPHGNODPCO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::EAPHGNODPCO*))((::PBYTE)hIl2Cpp + EAPHGNODPCO_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
