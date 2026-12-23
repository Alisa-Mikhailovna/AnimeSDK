#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { template <typename T> class PrefHashSet_1; }

#define KALAAMFGLDL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FD990)
#define KALAAMFGLDL_GJDKBNKEDLG_OFFSET UNITYSDK_OFFSET(0xC1FD920)
#define KALAAMFGLDL_IJDOALAEJBB_OFFSET UNITYSDK_OFFSET(0xC1FD7E0)
#define KALAAMFGLDL_LEHIOIDJPCI_OFFSET UNITYSDK_OFFSET(0xC1FD880)
#define KALAAMFGLDL_OMDBEJMGPCO_OFFSET UNITYSDK_OFFSET(0xC1FD740)

inline static constexpr unsigned int KALAAMFGLDL_TypeDefinitionIndex = 84863;

	class KALAAMFGLDL : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KALAAMFGLDL_CTOR_OFFSET))(this);
		}

		::RPG::Client::PrefHashSet_1<::System::UInt32>* OMDBEJMGPCO()
		{
			return ((::RPG::Client::PrefHashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KALAAMFGLDL_OMDBEJMGPCO_OFFSET))(this);
		}

		::RPG::Client::PrefHashSet_1<::System::UInt32>* IJDOALAEJBB()
		{
			return ((::RPG::Client::PrefHashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KALAAMFGLDL_IJDOALAEJBB_OFFSET))(this);
		}

		::RPG::Client::PrefHashSet_1<::System::UInt32>* LEHIOIDJPCI()
		{
			return ((::RPG::Client::PrefHashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KALAAMFGLDL_LEHIOIDJPCI_OFFSET))(this);
		}

		::System::Void GJDKBNKEDLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KALAAMFGLDL_GJDKBNKEDLG_OFFSET))(this);
		}

	};
