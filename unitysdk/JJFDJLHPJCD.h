#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class JJFDJLHPJCD;

#define JJFDJLHPJCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0B2CF0)
#define JJFDJLHPJCD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0B2B70)

inline static constexpr unsigned int JJFDJLHPJCD_TypeDefinitionIndex = 13335;

	class JJFDJLHPJCD : public ::System::Object
	{
	public:
		::RPG::Client::TextID ONBFILEPHPC; // 0x10
		::System::UInt32 PHFMCACHFIJ; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFDJLHPJCD_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JJFDJLHPJCD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JJFDJLHPJCD*))((::PBYTE)hIl2Cpp + JJFDJLHPJCD_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
