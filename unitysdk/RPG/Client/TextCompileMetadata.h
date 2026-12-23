#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class TextCompileMetadata_MCVCompileInfo; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_TEXTCOMPILEMETADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AFA80)
#define RPG_CLIENT_TEXTCOMPILEMETADATA_GETMCVINFO_OFFSET UNITYSDK_OFFSET(0xF6AF8E0)
#define RPG_CLIENT_TEXTCOMPILEMETADATA_RESET_OFFSET UNITYSDK_OFFSET(0xF6AF850)

namespace RPG::Client
{
	inline static constexpr unsigned int TextCompileMetadata_TypeDefinitionIndex = 76277;

	class TextCompileMetadata : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* MCVInfos; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* JoinTextInfos; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTCOMPILEMETADATA_CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTCOMPILEMETADATA_RESET_OFFSET))(this);
		}

		::RPG::Client::TextCompileMetadata_MCVCompileInfo* GetMCVInfo(::System::UInt32 a1, ::System::String* a2)
		{
			return ((::RPG::Client::TextCompileMetadata_MCVCompileInfo*(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTCOMPILEMETADATA_GETMCVINFO_OFFSET))(this, a1, a2);
		}

	};
}
