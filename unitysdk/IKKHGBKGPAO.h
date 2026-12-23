#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
class BFHIMEJGBAK;
namespace RPG::Client { class LocalizedText; }

#define IKKHGBKGPAO_CTOR_OFFSET UNITYSDK_OFFSET(0xBE36810)
#define IKKHGBKGPAO_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBE36700)
#define IKKHGBKGPAO__ONBIND_OFFSET UNITYSDK_OFFSET(0xBE36630)

inline static constexpr unsigned int IKKHGBKGPAO_TypeDefinitionIndex = 74800;

	class IKKHGBKGPAO : public ::FMPCODLIOLG
	{
	public:
		::RPG::Client::LocalizedText* GEPFFDDHPAI; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKHGBKGPAO_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKHGBKGPAO__ONBIND_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::BFHIMEJGBAK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BFHIMEJGBAK*))((::PBYTE)hIl2Cpp + IKKHGBKGPAO_NKPPGDENJAE_OFFSET))(this, a1);
		}

	};
