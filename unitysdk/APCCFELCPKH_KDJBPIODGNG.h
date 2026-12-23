#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APCCFELCPKH_CKKPPDFKIAN.h"
class APCCFELCPKH_EFNHMODEGHL;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define APCCFELCPKH_KDJBPIODGNG_CTOR_OFFSET UNITYSDK_OFFSET(0x173BECD0)
#define APCCFELCPKH_KDJBPIODGNG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173C3EC0)
#define APCCFELCPKH_KDJBPIODGNG_EDMMDOLNANO_OFFSET UNITYSDK_OFFSET(0x173C3F10)
#define APCCFELCPKH_KDJBPIODGNG_GET_OVERLAYEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x173C3E70)
#define APCCFELCPKH_KDJBPIODGNG_IBDILDIDDCI_OFFSET UNITYSDK_OFFSET(0x173C3EB0)
#define APCCFELCPKH_KDJBPIODGNG_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0x173C3FE0)

inline static constexpr unsigned int APCCFELCPKH_KDJBPIODGNG_TypeDefinitionIndex = 62681;

	class APCCFELCPKH_KDJBPIODGNG : public ::APCCFELCPKH_CKKPPDFKIAN
	{
	public:
		::APCCFELCPKH_EFNHMODEGHL* HBKCICMELMM; // 0x20
		// static const ::System::String* EDIAOIMCHEC; // 0x0
		::System::Void _ctor(::APCCFELCPKH_EFNHMODEGHL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::APCCFELCPKH_EFNHMODEGHL*))((::PBYTE)hIl2Cpp + APCCFELCPKH_KDJBPIODGNG_CTOR_OFFSET))(this, a1);
		}

		::System::String* get_OverlayEffectPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_KDJBPIODGNG_GET_OVERLAYEFFECTPATH_OFFSET))(this);
		}

		::System::Boolean IBDILDIDDCI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_KDJBPIODGNG_IBDILDIDDCI_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_KDJBPIODGNG_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::GameObject* EDMMDOLNANO(::System::Int32 a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APCCFELCPKH_KDJBPIODGNG_EDMMDOLNANO_OFFSET))(this, a1);
		}

		::System::Void LNGDBLEKGHG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_KDJBPIODGNG_LNGDBLEKGHG_OFFSET))(this);
		}

	};
