#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace UnityEngine { class Animation; }

#define NDFFOKFKGKG_CTOR_OFFSET UNITYSDK_OFFSET(0xCB9A070)
#define NDFFOKFKGKG_JHJODHHJLAK_OFFSET UNITYSDK_OFFSET(0xCB99FE0)
#define NDFFOKFKGKG_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0xCB99DD0)
#define NDFFOKFKGKG__ONBIND_OFFSET UNITYSDK_OFFSET(0xCB99D30)

inline static constexpr unsigned int NDFFOKFKGKG_TypeDefinitionIndex = 75083;

	class NDFFOKFKGKG : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
		::System::Boolean AKBPNMEFGAO; // 0x70
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* CJONLJJPLJM; // 0x0
		// static const ::System::String* JHNBEJJJLCO; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDFFOKFKGKG_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDFFOKFKGKG__ONBIND_OFFSET))(this);
		}

		::System::Void JJBGNJFCHPL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NDFFOKFKGKG_JJBGNJFCHPL_OFFSET))(this, a1);
		}

		::System::Void JHJODHHJLAK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NDFFOKFKGKG_JHJODHHJLAK_OFFSET))(this, a1);
		}

	};
