#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMAFPDALDHA;
class OKIBCDEFAAM;
class PLHBGIAIELH;
namespace System { class Type; }

#define AMPCLGIJNPA_CTOR_OFFSET UNITYSDK_OFFSET(0x170A9C90)
#define AMPCLGIJNPA_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0x170A9C30)
#define AMPCLGIJNPA_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x170A9B70)

inline static constexpr unsigned int AMPCLGIJNPA_TypeDefinitionIndex = 81178;

	class AMPCLGIJNPA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPCLGIJNPA_CTOR_OFFSET))(this);
		}

		::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + AMPCLGIJNPA_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Type* EBIAJKOLOCJ()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPCLGIJNPA_EBIAJKOLOCJ_OFFSET))(this);
		}

	};
