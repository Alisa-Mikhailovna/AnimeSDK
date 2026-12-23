#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AnimatorUpdateMode.h"
#include "unitysdk/FMJEMKMNOAI.h"
class IBEJMEEEJMB;
namespace System { class String; }
namespace UnityEngine { class RuntimeAnimatorController; }

#define HHECHLOIEJO_PKAGMJKGDPI_AKBBAOJMOIG_OFFSET UNITYSDK_OFFSET(0x17783940)
#define HHECHLOIEJO_PKAGMJKGDPI_ALIGOEFFLJG_OFFSET UNITYSDK_OFFSET(0x1778ADE0)
#define HHECHLOIEJO_PKAGMJKGDPI_BEOJIAJJCCB_OFFSET UNITYSDK_OFFSET(0x1778ADD0)
#define HHECHLOIEJO_PKAGMJKGDPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1777FBC0)
#define HHECHLOIEJO_PKAGMJKGDPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1778AD80)
#define HHECHLOIEJO_PKAGMJKGDPI_GKGKHAIKHMA_OFFSET UNITYSDK_OFFSET(0x1778A330)
#define HHECHLOIEJO_PKAGMJKGDPI_HHFHIEPKJHM_OFFSET UNITYSDK_OFFSET(0x17784C50)
#define HHECHLOIEJO_PKAGMJKGDPI_JNOFMABGNAL_OFFSET UNITYSDK_OFFSET(0x17789230)
#define HHECHLOIEJO_PKAGMJKGDPI_OLLKAADMIBK_OFFSET UNITYSDK_OFFSET(0x17784D90)

inline static constexpr unsigned int HHECHLOIEJO_PKAGMJKGDPI_TypeDefinitionIndex = 59502;

	class HHECHLOIEJO_PKAGMJKGDPI : public ::System::Object
	{
	public:
		::IBEJMEEEJMB* CMGGMAGPMEA; // 0x10
		::System::Void _ctor(::IBEJMEEEJMB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IBEJMEEEJMB*))((::PBYTE)hIl2Cpp + HHECHLOIEJO_PKAGMJKGDPI_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHECHLOIEJO_PKAGMJKGDPI_DISPOSE_OFFSET))(this);
		}

		::System::Int32 HHFHIEPKJHM()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHECHLOIEJO_PKAGMJKGDPI_HHFHIEPKJHM_OFFSET))(this);
		}

		::System::Int32 OLLKAADMIBK(::System::String* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HHECHLOIEJO_PKAGMJKGDPI_OLLKAADMIBK_OFFSET))(this, a1);
		}

		::System::Boolean AKBBAOJMOIG(::System::Int32 a1, ::System::Boolean a2, ::FMJEMKMNOAI a3, ::FMJEMKMNOAI a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean, ::FMJEMKMNOAI, ::FMJEMKMNOAI))((::PBYTE)hIl2Cpp + HHECHLOIEJO_PKAGMJKGDPI_AKBBAOJMOIG_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Int32 JNOFMABGNAL()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHECHLOIEJO_PKAGMJKGDPI_JNOFMABGNAL_OFFSET))(this);
		}

		::UnityEngine::RuntimeAnimatorController* GKGKHAIKHMA()
		{
			return ((::UnityEngine::RuntimeAnimatorController*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHECHLOIEJO_PKAGMJKGDPI_GKGKHAIKHMA_OFFSET))(this);
		}

		::IBEJMEEEJMB* BEOJIAJJCCB()
		{
			return ((::IBEJMEEEJMB*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHECHLOIEJO_PKAGMJKGDPI_BEOJIAJJCCB_OFFSET))(this);
		}

		::UnityEngine::AnimatorUpdateMode ALIGOEFFLJG()
		{
			return ((::UnityEngine::AnimatorUpdateMode(*)(::PVOID))((::PBYTE)hIl2Cpp + HHECHLOIEJO_PKAGMJKGDPI_ALIGOEFFLJG_OFFSET))(this);
		}

	};
