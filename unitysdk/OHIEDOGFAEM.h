#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BangbooType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class OHIEDOGFAEM;
namespace System { class String; }

#define OHIEDOGFAEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F316AA0)
#define OHIEDOGFAEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3165E0)

inline static constexpr unsigned int OHIEDOGFAEM_TypeDefinitionIndex = 11308;

	class OHIEDOGFAEM : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* EFGJAHMOPJJ; // 0x10
		::Il2CppArray<::System::String*>* BDGBBGDCNKJ; // 0x18
		::System::String* FBKAMIHGLFK; // 0x20
		::Il2CppArray<::System::UInt32>* MBKJODNLNKA; // 0x28
		::System::UInt32 FLBGELFEBCK; // 0x30
		::System::UInt32 OICGFNGNLOE; // 0x34
		::RPG::GameCore::BangbooType GMPGDEINODK; // 0x38
		::System::UInt32 PHFMCACHFIJ; // 0x3C
		::System::UInt32 ALPKKNKAFBG; // 0x40
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID OFNJBIJFLJG; // 0x48
		::RPG::Client::TextID OENAMINOLLF; // 0x58
		::System::UInt32 AAMKNOOMEOO; // 0x68
		::System::Single DIBNINJBFHN; // 0x6C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHIEDOGFAEM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OHIEDOGFAEM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::OHIEDOGFAEM*))((::PBYTE)hIl2Cpp + OHIEDOGFAEM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
