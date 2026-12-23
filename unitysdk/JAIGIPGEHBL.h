#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGameSandboxLegacyHandled.h"
#include "unitysdk/RPG/Client/LockSource.h"
#include "unitysdk/RPG/GameCore/EntityLodTemplateName.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class HoyoTagContainer; }
namespace System { class String; }

#define JAIGIPGEHBL_CTOR_OFFSET UNITYSDK_OFFSET(0xBF5FE30)

inline static constexpr unsigned int JAIGIPGEHBL_TypeDefinitionIndex = 63081;

	class JAIGIPGEHBL : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* FNHBPNPIEDA; // 0x10
		::System::String* HOPKDOHOPHJ; // 0x18
		::Il2CppArray<::System::String*>* HNFNDGEFNHF; // 0x20
		::System::String* HPICKGCMNNL; // 0x28
		::Il2CppArray<::System::String*>* LPONNNJEGCI; // 0x30
		::System::String* PAOKKLLJNOM; // 0x38
		::RPG::GameCore::HoyoTagContainer* CGEOINELLKG; // 0x40
		::System::String* MAGJJKLMGNE; // 0x48
		::Il2CppArray<::RPG::Client::LockSource>* LPDGJIHDBLA; // 0x50
		::System::String* HMDOHINAPIC; // 0x58
		::System::String* ILFEHHKFGIP; // 0x60
		::RPG::Client::LittleGameSandboxLegacyHandled GKABDIGPBEA; // 0x68
		::System::Boolean LDJFDNMNFEL; // 0x6C
		::System::Boolean JENMLDDNKKD; // 0x6D
		::System::Boolean OBFDJMJNFKM; // 0x6E
		::System::Boolean FDFEEEEBOKL; // 0x6F
		::System::Boolean OMGOJMJPIBG; // 0x70
		::System::Byte _padding0[0x3];
		::System::Nullable_1<::System::Single> LPOGNGNLIGP; // 0x74
		::RPG::GameCore::EntityLodTemplateName BNEBOPEEPJA; // 0x7C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAIGIPGEHBL_CTOR_OFFSET))(this);
		}

	};
