#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::Pet { class IPet; }

#define GGPLCHBPGAJ_AIEDNCJLBJM_OFFSET UNITYSDK_OFFSET(0x1749FEC0)
#define GGPLCHBPGAJ_DNOPCOBDNBO_OFFSET UNITYSDK_OFFSET(0x174A0160)
#define GGPLCHBPGAJ_IBIHKDJNLFD_OFFSET UNITYSDK_OFFSET(0x1749FC20)
#define GGPLCHBPGAJ_IHLNIGFNCKH_OFFSET UNITYSDK_OFFSET(0x174A0240)

inline static constexpr unsigned int GGPLCHBPGAJ_TypeDefinitionIndex = 79292;

	class GGPLCHBPGAJ : public ::System::Object
	{
	public:
		static ::System::Void IBIHKDJNLFD(::RPG::Client::Pet::IPet* a1)
		{
			return ((::System::Void(*)(::RPG::Client::Pet::IPet*))((::PBYTE)hIl2Cpp + GGPLCHBPGAJ_IBIHKDJNLFD_OFFSET))(a1);
		}

		static ::System::Void AIEDNCJLBJM(::RPG::Client::Pet::IPet* a1)
		{
			return ((::System::Void(*)(::RPG::Client::Pet::IPet*))((::PBYTE)hIl2Cpp + GGPLCHBPGAJ_AIEDNCJLBJM_OFFSET))(a1);
		}

		static ::System::Void DNOPCOBDNBO()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGPLCHBPGAJ_DNOPCOBDNBO_OFFSET))();
		}

		static ::System::Void IHLNIGFNCKH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGPLCHBPGAJ_IHLNIGFNCKH_OFFSET))();
		}

	};
