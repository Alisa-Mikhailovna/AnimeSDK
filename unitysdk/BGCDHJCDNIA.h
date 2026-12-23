#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class BGCDHJCDNIA;
class FCOEMCEDLNL;
namespace System { class String; }

#define BGCDHJCDNIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F808910)
#define BGCDHJCDNIA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8085C0)

inline static constexpr unsigned int BGCDHJCDNIA_TypeDefinitionIndex = 11725;

	class BGCDHJCDNIA : public ::System::Object
	{
	public:
		::System::String* CNOJKLGFBMK; // 0x10
		::System::String* CDMFNHJGGKF; // 0x18
		::Il2CppArray<::System::UInt32>* CJDCPIMPMJL; // 0x20
		::System::String* OLOIFNNLKJP; // 0x28
		::System::String* LPHBINAEOJM; // 0x30
		::Il2CppArray<::System::UInt32>* EGHJKNDKGMA; // 0x38
		::RPG::Client::TextID OENAMINOLLF; // 0x40
		::System::UInt32 PHFMCACHFIJ; // 0x50
		::System::UInt32 AMMPNOLLCIN; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCDHJCDNIA_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BGCDHJCDNIA* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BGCDHJCDNIA*))((::PBYTE)hIl2Cpp + BGCDHJCDNIA_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
