#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace System { class Object; }
namespace System { class Type; }

#define PIKHOCDDCNC_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B2F20)
#define PIKHOCDDCNC_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD3B2F30)

inline static constexpr unsigned int PIKHOCDDCNC_TypeDefinitionIndex = 76748;

	class PIKHOCDDCNC : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::Client::ITextProcessorContextProvider*>* OGHCLELFCDB; // 0x10
		::System::Void _ctor(::Il2CppArray<::RPG::Client::ITextProcessorContextProvider*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::Client::ITextProcessorContextProvider*>*))((::PBYTE)hIl2Cpp + PIKHOCDDCNC_CTOR_OFFSET))(this, a1);
		}

		::System::Object* GetContext(::System::Type* a1)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PIKHOCDDCNC_GETCONTEXT_OFFSET))(this, a1);
		}

	};
