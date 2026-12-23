#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class TextCompileMetadata_MCVCompileInfo; }
namespace System { class String; }

#define RPG_CLIENT_TEXTCOMPILEMETADATA___C__DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AFA70)
#define RPG_CLIENT_TEXTCOMPILEMETADATA___C__DISPLAYCLASS3_0__GETMCVINFO_B__0_OFFSET UNITYSDK_OFFSET(0xF6AFB00)

namespace RPG::Client
{
	inline static constexpr unsigned int TextCompileMetadata___c__DisplayClass3_0_TypeDefinitionIndex = 76279;

	class TextCompileMetadata___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::UInt32 missionID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTCOMPILEMETADATA___C__DISPLAYCLASS3_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetMCVInfo_b__0(::RPG::Client::TextCompileMetadata_MCVCompileInfo* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::TextCompileMetadata_MCVCompileInfo*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTCOMPILEMETADATA___C__DISPLAYCLASS3_0__GETMCVINFO_B__0_OFFSET))(this, a1);
		}

	};
}
