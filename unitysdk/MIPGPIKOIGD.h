#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class HCNODPOFADM;
class MIPGPIKOIGD;
namespace System { class String; }

#define MIPGPIKOIGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F25A7D0)
#define MIPGPIKOIGD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F25A7E0)
#define MIPGPIKOIGD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F25A7A0)

inline static constexpr unsigned int MIPGPIKOIGD_TypeDefinitionIndex = 16779;

	class MIPGPIKOIGD : public ::BLGLCHAIDCK
	{
	public:
		::System::String* PKGIGDIFCOC; // 0x20
		::HCNODPOFADM* HFBGIPBDPOP; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIPGPIKOIGD_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MIPGPIKOIGD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MIPGPIKOIGD*))((::PBYTE)hIl2Cpp + MIPGPIKOIGD_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MIPGPIKOIGD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MIPGPIKOIGD*))((::PBYTE)hIl2Cpp + MIPGPIKOIGD_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
