#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }

#define RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AFD50)
#define RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0xF6AFB60)
#define RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF6AFC20)

namespace RPG::Client
{
	inline static constexpr unsigned int TextCompileMetadata_MCVCompileInfo_TypeDefinitionIndex = 76278;

	class TextCompileMetadata_MCVCompileInfo : public ::System::Object
	{
	public:
		::System::String* Name; // 0x10
		::System::UInt32 MissionID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_EQUALS_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_GETHASHCODE_OFFSET))(this);
		}

	};
}
