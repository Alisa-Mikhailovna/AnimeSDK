#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMAFPDALDHA;
class OKIBCDEFAAM;
class PLHBGIAIELH;
namespace System { class Type; }

#define NCDCLNOCGJM_CTOR_OFFSET UNITYSDK_OFFSET(0xCB73A40)
#define NCDCLNOCGJM_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0xCB739E0)
#define NCDCLNOCGJM_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xCB73920)

inline static constexpr unsigned int NCDCLNOCGJM_TypeDefinitionIndex = 81177;

	class NCDCLNOCGJM : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDCLNOCGJM_CTOR_OFFSET))(this);
		}

		::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + NCDCLNOCGJM_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Type* EBIAJKOLOCJ()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDCLNOCGJM_EBIAJKOLOCJ_OFFSET))(this);
		}

	};
