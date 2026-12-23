#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class JMCEANNBCMK;
namespace System { class String; }

#define JMCEANNBCMK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0C3190)
#define JMCEANNBCMK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0C2FF0)

inline static constexpr unsigned int JMCEANNBCMK_TypeDefinitionIndex = 11310;

	class JMCEANNBCMK : public ::System::Object
	{
	public:
		::System::String* OLOIFNNLKJP; // 0x10
		::System::UInt32 PHFMCACHFIJ; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID NMAHGFAPENI; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMCEANNBCMK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JMCEANNBCMK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JMCEANNBCMK*))((::PBYTE)hIl2Cpp + JMCEANNBCMK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
