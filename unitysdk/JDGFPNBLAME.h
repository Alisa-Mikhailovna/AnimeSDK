#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/RewardItem/ItemDetailGotoForbidFlags.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JDGFPNBLAME_CTOR_OFFSET UNITYSDK_OFFSET(0xBFECC00)
#define JDGFPNBLAME_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xBFEC550)

inline static constexpr unsigned int JDGFPNBLAME_TypeDefinitionIndex = 87891;

	class JDGFPNBLAME : public ::System::Object
	{
	public:
		// static const ::System::String* FCMECFBHPPL; // 0x0
		// static const ::System::String* JKAKLGILNPK; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGFPNBLAME_CTOR_OFFSET))(this);
		}

		::System::Void DMKJAJLNEBK(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::RPG::Client::RewardItem::ItemDetailGotoForbidFlags a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::RPG::Client::RewardItem::ItemDetailGotoForbidFlags))((::PBYTE)hIl2Cpp + JDGFPNBLAME_DMKJAJLNEBK_OFFSET))(this, a1, a2);
		}

	};
