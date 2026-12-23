#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IELMGLNMLFN.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace System { class IFormatProvider; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }
namespace System::Text::RegularExpressions { class Regex; }

#define LONLBKMPOBH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC7DE4E0)
#define LONLBKMPOBH_CLKIPNEJNGF_OFFSET UNITYSDK_OFFSET(0xC7DE340)
#define LONLBKMPOBH_CTOR_OFFSET UNITYSDK_OFFSET(0xC7DE460)
#define LONLBKMPOBH_HJGFJHKLPNF_OFFSET UNITYSDK_OFFSET(0xC7DE3F0)
#define LONLBKMPOBH_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xC7DDF30)
#define LONLBKMPOBH_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC7DDEC0)

inline static constexpr unsigned int LONLBKMPOBH_TypeDefinitionIndex = 76732;

	class LONLBKMPOBH : public ::System::Object
	{
	public:
		::System::Text::StringBuilder* NBGGLAANOJH; // 0x10
		static ::System::Text::RegularExpressions::Regex** StaticGet_HLHJINEJLOA()
		{
			return (::System::Text::RegularExpressions::Regex**)UnitySDK::FromName("", "LONLBKMPOBH")->GetStaticField(0x76F80);
		}

		// static const ::System::String* HNKDAMMJLJG; // 0x0
		// static const ::System::String* IKEMNGNFBEI; // 0x0
		// static const ::System::String* GHGDKIILONO; // 0x0
		// static const ::System::String* BHMDCKHCLMH; // 0x0
		// static const ::System::String* FENHOHLCKMI; // 0x0
		// static const ::System::String* MPDPBKBBLFI; // 0x0
		// static const ::System::String* CNCNDMKFHHB; // 0x0
		// static const ::System::String* OCLALHDJBGN; // 0x0
		// static const ::System::String* EFPFNNDEMPA; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LONLBKMPOBH_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LONLBKMPOBH_CCTOR_OFFSET))();
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LONLBKMPOBH_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*))((::PBYTE)hIl2Cpp + LONLBKMPOBH_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::String* CLKIPNEJNGF(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + LONLBKMPOBH_CLKIPNEJNGF_OFFSET))(this, a1, a2);
		}

		::System::IFormatProvider* HJGFJHKLPNF()
		{
			return ((::System::IFormatProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + LONLBKMPOBH_HJGFJHKLPNF_OFFSET))(this);
		}

	};
