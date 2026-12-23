#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IELMGLNMLFN.h"
class CIBOPFGCOMI;
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_ADDPROCESSOR_OFFSET UNITYSDK_OFFSET(0xF6C0ED0)
#define RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_CLEARPROCESSORS_OFFSET UNITYSDK_OFFSET(0xF6C1010)
#define RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF6C13A0)
#define RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_PROCESSTEXT_OFFSET UNITYSDK_OFFSET(0xF6C10B0)
#define RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_REMOVEPROCESSOR_OFFSET UNITYSDK_OFFSET(0xF6C0F80)

namespace RPG::Client::Textmap
{
	inline static constexpr unsigned int TextProcessorManager_TypeDefinitionIndex = 76719;

	class TextProcessorManager : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::CIBOPFGCOMI*>* _Processors; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_CTOR_OFFSET))(this);
		}

		::System::Void AddProcessor(::CIBOPFGCOMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CIBOPFGCOMI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_ADDPROCESSOR_OFFSET))(this, a1);
		}

		::System::Void RemoveProcessor(::CIBOPFGCOMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CIBOPFGCOMI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_REMOVEPROCESSOR_OFFSET))(this, a1);
		}

		::System::Void ClearProcessors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_CLEARPROCESSORS_OFFSET))(this);
		}

		::System::String* ProcessText(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_PROCESSTEXT_OFFSET))(this, a1, a2, a3, a4);
		}

	};
}
