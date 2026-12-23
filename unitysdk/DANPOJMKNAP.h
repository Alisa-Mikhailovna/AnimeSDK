#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class DANPOJMKNAP;
class FCOEMCEDLNL;

#define DANPOJMKNAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED1D490)
#define DANPOJMKNAP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED1D100)

inline static constexpr unsigned int DANPOJMKNAP_TypeDefinitionIndex = 14488;

	class DANPOJMKNAP : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* FMMELPPDMKI; // 0x10
		::Il2CppArray<::System::UInt32>* KOAGHJCOOGA; // 0x18
		::System::UInt32 EPDCFPAADJF; // 0x20
		::System::Boolean CBCAAENONPB; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 GABPGBDNDEH; // 0x28
		::System::UInt32 GGKPLJJMBBA; // 0x2C
		::RPG::Client::TextID DCDCCOBHCAP; // 0x30
		::RPG::Client::TextID FAHDNMHFOKD; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DANPOJMKNAP_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DANPOJMKNAP* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DANPOJMKNAP*))((::PBYTE)hIl2Cpp + DANPOJMKNAP_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
