#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace System { class Object; }
namespace System { class String; }

#define GOGCDNMNIKF_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0x175D65B0)
#define GOGCDNMNIKF_CTOR_OFFSET UNITYSDK_OFFSET(0x175D67F0)

inline static constexpr unsigned int GOGCDNMNIKF_TypeDefinitionIndex = 70392;

	class GOGCDNMNIKF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGCDNMNIKF_CTOR_OFFSET))(this);
		}

		::System::Object* BEJAJNEFHIB(::System::String* a1, ::RPG::Client::ITextProcessorContextProvider* a2)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*))((::PBYTE)hIl2Cpp + GOGCDNMNIKF_BEJAJNEFHIB_OFFSET))(this, a1, a2);
		}

	};
