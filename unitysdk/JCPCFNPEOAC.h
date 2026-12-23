#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JBGDHKMFBLI;
namespace RPG::Client { class ListView; }
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define JCPCFNPEOAC_EAHFMCLJCPI_OFFSET UNITYSDK_OFFSET(0xBFCCFD0)
#define JCPCFNPEOAC_ECHLKKGIGCO_OFFSET UNITYSDK_OFFSET(0xBFCCF20)
#define JCPCFNPEOAC_KOCDGPINAEK_OFFSET UNITYSDK_OFFSET(0xBFCD140)

inline static constexpr unsigned int JCPCFNPEOAC_TypeDefinitionIndex = 86392;

	class JCPCFNPEOAC : public ::System::Object
	{
	public:
		// static const ::System::String* AKGIILFKNIB; // 0x0
		// static const ::System::String* PGKGOMPNMOL; // 0x0
		// static const ::System::String* DKCHOEILEAB; // 0x0
		// static const ::System::String* PPLINPICKAH; // 0x0
		// static const ::System::String* EHODMCLBMHC; // 0x0
		// static const ::System::String* FLMHIGDLJNL; // 0x0
		// static const ::System::String* GPDLLBIMNGD; // 0x0
		static ::System::Void ECHLKKGIGCO(::RPG::Client::ListView* a1)
		{
			return ((::System::Void(*)(::RPG::Client::ListView*))((::PBYTE)hIl2Cpp + JCPCFNPEOAC_ECHLKKGIGCO_OFFSET))(a1);
		}

		static ::System::Boolean EAHFMCLJCPI(::JBGDHKMFBLI* a1)
		{
			return ((::System::Boolean(*)(::JBGDHKMFBLI*))((::PBYTE)hIl2Cpp + JCPCFNPEOAC_EAHFMCLJCPI_OFFSET))(a1);
		}

		static ::System::Boolean KOCDGPINAEK(::UnityEngine::Animation* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + JCPCFNPEOAC_KOCDGPINAEK_OFFSET))(a1, a2);
		}

	};
