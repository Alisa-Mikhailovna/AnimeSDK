#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace System { class Object; }
namespace System { class String; }

#define BAMAHMFFDFB_CTOR_OFFSET UNITYSDK_OFFSET(0x17955D30)
#define BAMAHMFFDFB_IJKPJINOHHF_1_OFFSET UNITYSDK_OFFSET(0x17955C10)
#define BAMAHMFFDFB_IJKPJINOHHF_OFFSET UNITYSDK_OFFSET(0x17955B80)
#define BAMAHMFFDFB_NNBFNHLFCKA_OFFSET UNITYSDK_OFFSET(0x17955CA0)

inline static constexpr unsigned int BAMAHMFFDFB_TypeDefinitionIndex = 85765;

	class BAMAHMFFDFB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAMAHMFFDFB_CTOR_OFFSET))(this);
		}

		::System::String* IJKPJINOHHF(::RPG::Client::TextID a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + BAMAHMFFDFB_IJKPJINOHHF_OFFSET))(this, a1);
		}

		::System::String* IJKPJINOHHF_1(::RPG::Client::TextID a1, ::RPG::Client::ITextProcessorContextProvider* a2)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::Client::TextID, ::RPG::Client::ITextProcessorContextProvider*))((::PBYTE)hIl2Cpp + BAMAHMFFDFB_IJKPJINOHHF_1_OFFSET))(this, a1, a2);
		}

		::System::String* NNBFNHLFCKA(::RPG::Client::TextID a1, ::Il2CppArray<::System::Object*>* a2)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::Client::TextID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + BAMAHMFFDFB_NNBFNHLFCKA_OFFSET))(this, a1, a2);
		}

	};
