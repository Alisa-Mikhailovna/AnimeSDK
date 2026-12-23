#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class GDNOMGHKLFF;
namespace System { class String; }

#define GDNOMGHKLFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE8C120)
#define GDNOMGHKLFF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE8BE90)

inline static constexpr unsigned int GDNOMGHKLFF_TypeDefinitionIndex = 11306;

	class GDNOMGHKLFF : public ::System::Object
	{
	public:
		::System::String* GIBLMPGPMMA; // 0x10
		::System::String* JEMHFHJKBEN; // 0x18
		::System::UInt32 CLNEMINPKIP; // 0x20
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID PEPOHJHNFHF; // 0x28
		::System::UInt32 PHFMCACHFIJ; // 0x38
		::System::Single BGCCFFPEALM; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNOMGHKLFF_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GDNOMGHKLFF* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GDNOMGHKLFF*))((::PBYTE)hIl2Cpp + GDNOMGHKLFF_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
