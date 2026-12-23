#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class NDMHHABPLEN;
namespace System { class String; }

#define NDMHHABPLEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2A4940)
#define NDMHHABPLEN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2A4600)

inline static constexpr unsigned int NDMHHABPLEN_TypeDefinitionIndex = 11320;

	class NDMHHABPLEN : public ::System::Object
	{
	public:
		::System::String* FBKAMIHGLFK; // 0x10
		::System::String* MCCIABAGFOK; // 0x18
		::System::String* BBPDDPJKELC; // 0x20
		::RPG::Client::TextID OENAMINOLLF; // 0x28
		::System::UInt32 PHFMCACHFIJ; // 0x38
		::System::Boolean MEGADPLNDHJ; // 0x3C
		::System::Byte _padding0[0x3];
		::RPG::Client::TextID BAPBOMHGFAC; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMHHABPLEN_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NDMHHABPLEN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NDMHHABPLEN*))((::PBYTE)hIl2Cpp + NDMHHABPLEN_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
