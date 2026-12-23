#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define DPHCPLJMDKL_LBPKIHOFJPG_AJEKEKFKOEI_OFFSET UNITYSDK_OFFSET(0x144CB1A0)
#define DPHCPLJMDKL_LBPKIHOFJPG_CTOR_OFFSET UNITYSDK_OFFSET(0x144C96F0)

inline static constexpr unsigned int DPHCPLJMDKL_LBPKIHOFJPG_TypeDefinitionIndex = 62450;

	class DPHCPLJMDKL_LBPKIHOFJPG : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHCPLJMDKL_LBPKIHOFJPG_CTOR_OFFSET))(this);
		}

		::System::Void AJEKEKFKOEI(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DPHCPLJMDKL_LBPKIHOFJPG_AJEKEKFKOEI_OFFSET))(this, a1);
		}

	};
