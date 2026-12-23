#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace System { class Object; }
namespace System { class String; }

#define CCAEMPPKCHK_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xD7DC510)
#define CCAEMPPKCHK_CTOR_OFFSET UNITYSDK_OFFSET(0xD7DCA00)
#define CCAEMPPKCHK_HDNFGEPHDMK_OFFSET UNITYSDK_OFFSET(0xD7DC810)
#define CCAEMPPKCHK_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xD7DC4C0)

inline static constexpr unsigned int CCAEMPPKCHK_TypeDefinitionIndex = 76730;

	class CCAEMPPKCHK : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_DOOBBAJLKME()
		{
			return (::System::Int32*)UnitySDK::FromName("", "CCAEMPPKCHK")->GetStaticField(0x15E70);
		}

		// static const ::System::Object CBKEDPIECBE; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCAEMPPKCHK_CTOR_OFFSET))(this);
		}

		::System::String* JBIOGKPHKKC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCAEMPPKCHK_JBIOGKPHKKC_OFFSET))(this);
		}

		::System::Object* BEJAJNEFHIB(::System::String* a1, ::RPG::Client::ITextProcessorContextProvider* a2)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*))((::PBYTE)hIl2Cpp + CCAEMPPKCHK_BEJAJNEFHIB_OFFSET))(this, a1, a2);
		}

		static ::System::Boolean HDNFGEPHDMK(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::String* a4)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::UInt32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + CCAEMPPKCHK_HDNFGEPHDMK_OFFSET))(a1, a2, a3, a4);
		}

	};
