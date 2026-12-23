#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NPPNOGNDFMJ;
class NPPNOGNDFMJ_HOCFBELFKCM;
namespace RPG::Client { class AudioManager; }
namespace System { class String; }

#define NPPNOGNDFMJ___C__DISPLAYCLASS63_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC94E0)
#define NPPNOGNDFMJ___C__DISPLAYCLASS63_0___ACQUIREAUDIOSTATE_B__0_OFFSET UNITYSDK_OFFSET(0xCDD2F00)
#define NPPNOGNDFMJ___C__DISPLAYCLASS63_0___ACQUIREAUDIOSTATE_B__1_OFFSET UNITYSDK_OFFSET(0xCDD31C0)

inline static constexpr unsigned int NPPNOGNDFMJ___c__DisplayClass63_0_TypeDefinitionIndex = 63038;

	class NPPNOGNDFMJ___c__DisplayClass63_0 : public ::System::Object
	{
	public:
		::System::String* stackKey; // 0x10
		::NPPNOGNDFMJ* __4__this; // 0x18
		::NPPNOGNDFMJ_HOCFBELFKCM* entry; // 0x20
		::RPG::Client::AudioManager* audioManager; // 0x28
		::System::Boolean acquired; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS63_0_CTOR_OFFSET))(this);
		}

		::System::Void __AcquireAudioState_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS63_0___ACQUIREAUDIOSTATE_B__0_OFFSET))(this);
		}

		::System::Void __AcquireAudioState_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS63_0___ACQUIREAUDIOSTATE_B__1_OFFSET))(this);
		}

	};
