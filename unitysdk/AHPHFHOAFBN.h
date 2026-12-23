#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AHPHFHOAFBN;
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace System { class Object; }
namespace System { class String; }

#define AHPHFHOAFBN_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xF595B00)
#define AHPHFHOAFBN_CCTOR_OFFSET UNITYSDK_OFFSET(0xF595E80)
#define AHPHFHOAFBN_CTOR_OFFSET UNITYSDK_OFFSET(0xF595AA0)
#define AHPHFHOAFBN_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xF595AB0)

inline static constexpr unsigned int AHPHFHOAFBN_TypeDefinitionIndex = 70330;

	class AHPHFHOAFBN : public ::System::Object
	{
	public:
		static ::AHPHFHOAFBN** StaticGet_FMJPMFEDIJL()
		{
			return (::AHPHFHOAFBN**)UnitySDK::FromName("", "AHPHFHOAFBN")->GetStaticField(0x2A590);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPHFHOAFBN_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHPHFHOAFBN_CCTOR_OFFSET))();
		}

		::System::String* JBIOGKPHKKC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPHFHOAFBN_JBIOGKPHKKC_OFFSET))(this);
		}

		::System::Object* BEJAJNEFHIB(::System::String* a1, ::RPG::Client::ITextProcessorContextProvider* a2)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*))((::PBYTE)hIl2Cpp + AHPHFHOAFBN_BEJAJNEFHIB_OFFSET))(this, a1, a2);
		}

	};
