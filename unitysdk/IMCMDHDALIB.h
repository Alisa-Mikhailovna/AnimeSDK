#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class IMCMDHDALIB;
namespace System { class String; }

#define IMCMDHDALIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF909A0)
#define IMCMDHDALIB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF90670)

inline static constexpr unsigned int IMCMDHDALIB_TypeDefinitionIndex = 14486;

	class IMCMDHDALIB : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* KOAGHJCOOGA; // 0x10
		::Il2CppArray<::System::UInt32>* KPNIGDPANOC; // 0x18
		::System::String* ONDPOGOJIID; // 0x20
		::System::UInt32 AEONKNDCDKN; // 0x28
		::System::UInt32 GGKPLJJMBBA; // 0x2C
		::System::UInt32 GDEOCHKAEMO; // 0x30
		::System::UInt32 LHCNEHAHKHM; // 0x34
		::RPG::Client::TextID LLLJACLJAEP; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCMDHDALIB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IMCMDHDALIB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::IMCMDHDALIB*))((::PBYTE)hIl2Cpp + IMCMDHDALIB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
