#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHODJENKHNE.h"
#include "unitysdk/MGBKFNIBKHF.h"
#include "unitysdk/MNHBKGOGEIA.h"
class DPJAMOFEKIB;
class KNAKIBHJLFN;
namespace RPG::Client { class UIController; }

#define BEFIMDJJAKH_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE7E40)
#define BEFIMDJJAKH_FCDBBOPLNNE_OFFSET UNITYSDK_OFFSET(0xBEE7D80)
#define BEFIMDJJAKH_HDMBIMBAKFB_OFFSET UNITYSDK_OFFSET(0xBEE7E50)

inline static constexpr unsigned int BEFIMDJJAKH_TypeDefinitionIndex = 88334;

	class BEFIMDJJAKH : public ::GHODJENKHNE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFIMDJJAKH_CTOR_OFFSET))(this);
		}

		static ::MGBKFNIBKHF FCDBBOPLNNE(::DPJAMOFEKIB* a1)
		{
			return ((::MGBKFNIBKHF(*)(::DPJAMOFEKIB*))((::PBYTE)hIl2Cpp + BEFIMDJJAKH_FCDBBOPLNNE_OFFSET))(a1);
		}

		::System::Void HDMBIMBAKFB(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4)
		{
			return ((::System::Void(*)(::PVOID, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + BEFIMDJJAKH_HDMBIMBAKFB_OFFSET))(this, a1, a2, a3, a4);
		}

	};
