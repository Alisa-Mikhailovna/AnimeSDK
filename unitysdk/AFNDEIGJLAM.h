#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class AFNDEIGJLAM;
class FCOEMCEDLNL;
namespace System { class String; }

#define AFNDEIGJLAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC9DF0)
#define AFNDEIGJLAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECC9B00)

inline static constexpr unsigned int AFNDEIGJLAM_TypeDefinitionIndex = 14495;

	class AFNDEIGJLAM : public ::System::Object
	{
	public:
		::System::String* EGCJJGJJLOE; // 0x10
		::Il2CppArray<::System::UInt32>* JBJJIOFBBCN; // 0x18
		::System::String* EDFFEFOCCBN; // 0x20
		::System::UInt32 EKJGBBEIHMD; // 0x28
		::System::UInt32 PBAOJGFDKDG; // 0x2C
		::System::UInt32 ELGNMHLEEEH; // 0x30
		::System::UInt32 LPNBEANGIGE; // 0x34
		::RPG::Client::TextID KNFOBJPKBPN; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNDEIGJLAM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AFNDEIGJLAM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::AFNDEIGJLAM*))((::PBYTE)hIl2Cpp + AFNDEIGJLAM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
