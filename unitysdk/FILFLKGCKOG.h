#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class FILFLKGCKOG;

#define FILFLKGCKOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE4F9D0)
#define FILFLKGCKOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE4F7F0)

inline static constexpr unsigned int FILFLKGCKOG_TypeDefinitionIndex = 11318;

	class FILFLKGCKOG : public ::System::Object
	{
	public:
		::System::UInt32 PHFMCACHFIJ; // 0x10
		::System::Boolean JJHIJKAJLFD; // 0x14
		::System::Byte _padding0[0x3];
		::RPG::Client::TextID NMAHGFAPENI; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FILFLKGCKOG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FILFLKGCKOG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FILFLKGCKOG*))((::PBYTE)hIl2Cpp + FILFLKGCKOG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
