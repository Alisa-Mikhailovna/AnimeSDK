#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class FJNIECBLHHM;
namespace System { class String; }

#define FJNIECBLHHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE54700)
#define FJNIECBLHHM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE54190)

inline static constexpr unsigned int FJNIECBLHHM_TypeDefinitionIndex = 11673;

	class FJNIECBLHHM : public ::System::Object
	{
	public:
		::System::String* EPBIIPGGHIJ; // 0x10
		::System::String* FNFACKPFNKL; // 0x18
		::System::String* HBAEOBMGAOO; // 0x20
		::System::String* HOHLFFPPBON; // 0x28
		::System::String* OOLEAPLDIEA; // 0x30
		::System::String* DOEJKEGCHIG; // 0x38
		::RPG::Client::TextID JPBADMFEFKL; // 0x40
		::RPG::Client::TextID OBCPCPLBIGP; // 0x50
		::RPG::Client::TextID ELAIIFMNEHD; // 0x60
		::RPG::Client::TextID GFLNPPIFGGE; // 0x70
		::System::UInt32 PHFMCACHFIJ; // 0x80
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID KANFOJDEPME; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJNIECBLHHM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FJNIECBLHHM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FJNIECBLHHM*))((::PBYTE)hIl2Cpp + FJNIECBLHHM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
