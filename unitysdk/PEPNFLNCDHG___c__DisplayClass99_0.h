#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class TalkEmotionData; }
namespace System { class String; }

#define PEPNFLNCDHG___C__DISPLAYCLASS99_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3306B0)
#define PEPNFLNCDHG___C__DISPLAYCLASS99_0___GETTALKEMOTIONDATA_B__0_OFFSET UNITYSDK_OFFSET(0xD3322C0)

inline static constexpr unsigned int PEPNFLNCDHG___c__DisplayClass99_0_TypeDefinitionIndex = 59606;

	class PEPNFLNCDHG___c__DisplayClass99_0 : public ::System::Object
	{
	public:
		::System::String* emotionName; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPNFLNCDHG___C__DISPLAYCLASS99_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __GetTalkEmotionData_b__0(::RPG::Client::TalkEmotionData* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::TalkEmotionData*))((::PBYTE)hIl2Cpp + PEPNFLNCDHG___C__DISPLAYCLASS99_0___GETTALKEMOTIONDATA_B__0_OFFSET))(this, a1);
		}

	};
