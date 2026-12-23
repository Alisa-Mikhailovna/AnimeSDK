#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class FPDBNDHKGCH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FPDBNDHKGCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE72EC0)
#define FPDBNDHKGCH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE72BE0)

inline static constexpr unsigned int FPDBNDHKGCH_TypeDefinitionIndex = 11312;

	class FPDBNDHKGCH : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* FJIKMHCJMKH; // 0x10
		::System::String* GINFOPOAKHK; // 0x18
		::Il2CppArray<::RPG::GameCore::FixPoint>* PFEKICDNALA; // 0x20
		::System::UInt32 BDCOFIOCJFO; // 0x28
		::System::UInt32 NGPFMPAAHIB; // 0x2C
		::RPG::Client::TextID OHLBMAGECPM; // 0x30
		::System::UInt32 PHFMCACHFIJ; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPDBNDHKGCH_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FPDBNDHKGCH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FPDBNDHKGCH*))((::PBYTE)hIl2Cpp + FPDBNDHKGCH_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
