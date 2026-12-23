#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class CCKHJHHGLBH;
class FCOEMCEDLNL;
namespace System { class String; }

#define CCKHJHHGLBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB9EDD0)
#define CCKHJHHGLBH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB9EB60)

inline static constexpr unsigned int CCKHJHHGLBH_TypeDefinitionIndex = 11300;

	class CCKHJHHGLBH : public ::System::Object
	{
	public:
		::System::String* GIBLMPGPMMA; // 0x10
		::System::String* JEMHFHJKBEN; // 0x18
		::System::UInt32 PHFMCACHFIJ; // 0x20
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID IDAHMJFOBED; // 0x28
		::RPG::Client::TextID PEPOHJHNFHF; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKHJHHGLBH_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CCKHJHHGLBH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CCKHJHHGLBH*))((::PBYTE)hIl2Cpp + CCKHJHHGLBH_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
