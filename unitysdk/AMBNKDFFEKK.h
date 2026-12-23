#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DDEMJGKFLMJ;
class OOHIKDKFGFF;
namespace System { class String; }

#define AMBNKDFFEKK_CTOR_OFFSET UNITYSDK_OFFSET(0x17091570)

inline static constexpr unsigned int AMBNKDFFEKK_TypeDefinitionIndex = 50856;

	class AMBNKDFFEKK : public ::System::Object
	{
	public:
		::System::String* OperationMode; // 0x10
		::OOHIKDKFGFF* Prompts; // 0x18
		::System::String* TaskId; // 0x20
		::System::String* GeneratedBy; // 0x28
		::DDEMJGKFLMJ* Model; // 0x30
		::System::String* CreatedAt; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMBNKDFFEKK_CTOR_OFFSET))(this);
		}

	};
