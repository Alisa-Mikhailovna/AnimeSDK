#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOGCDNMNIKF.h"
class NLCOGNLAJLF;
namespace System { class String; }

#define NLCOGNLAJLF_CCTOR_OFFSET UNITYSDK_OFFSET(0xCCFAD10)
#define NLCOGNLAJLF_CTOR_OFFSET UNITYSDK_OFFSET(0xCCFACB0)
#define NLCOGNLAJLF_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xCCFACC0)

inline static constexpr unsigned int NLCOGNLAJLF_TypeDefinitionIndex = 70408;

	class NLCOGNLAJLF : public ::GOGCDNMNIKF
	{
	public:
		static ::NLCOGNLAJLF** StaticGet_FMJPMFEDIJL()
		{
			return (::NLCOGNLAJLF**)UnitySDK::FromName("", "NLCOGNLAJLF")->GetStaticField(0x3E460);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCOGNLAJLF_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLCOGNLAJLF_CCTOR_OFFSET))();
		}

		::System::String* JBIOGKPHKKC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCOGNLAJLF_JBIOGKPHKKC_OFFSET))(this);
		}

	};
