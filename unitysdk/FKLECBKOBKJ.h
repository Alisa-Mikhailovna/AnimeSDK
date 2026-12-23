#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class FKLECBKOBKJ;
namespace System { class String; }

#define FKLECBKOBKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE57A00)
#define FKLECBKOBKJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE57450)

inline static constexpr unsigned int FKLECBKOBKJ_TypeDefinitionIndex = 11290;

	class FKLECBKOBKJ : public ::System::Object
	{
	public:
		::System::String* MCCIABAGFOK; // 0x10
		::Il2CppArray<::System::UInt32>* LIDHGBEAJMA; // 0x18
		::System::String* FBKAMIHGLFK; // 0x20
		::RPG::Client::TextID KJGJGNLACKF; // 0x28
		::RPG::Client::TextID DPFCAIKMBEP; // 0x38
		::RPG::Client::TextID BINBPJFMIAB; // 0x48
		::RPG::Client::TextID NDJDMJBHLNC; // 0x58
		::RPG::Client::TextID JFKMCIFGHLK; // 0x68
		::System::UInt32 JAKLCIIEDON; // 0x78
		::System::Boolean AFJMLPDGCHC; // 0x7C
		::System::Byte _padding0[0x3];
		::System::UInt32 KMIBDJKKGDE; // 0x80
		::System::UInt32 FLBGELFEBCK; // 0x84
		::System::UInt32 PHFMCACHFIJ; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLECBKOBKJ_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FKLECBKOBKJ* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FKLECBKOBKJ*))((::PBYTE)hIl2Cpp + FKLECBKOBKJ_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
