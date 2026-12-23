#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMAFPDALDHA;
class OKIBCDEFAAM;
class PLHBGIAIELH;
namespace System { class Type; }

#define FGNCMCLKGML_CTOR_OFFSET UNITYSDK_OFFSET(0x171BBAD0)
#define FGNCMCLKGML_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0x171BBA70)
#define FGNCMCLKGML_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x171BB8F0)

inline static constexpr unsigned int FGNCMCLKGML_TypeDefinitionIndex = 81184;

	class FGNCMCLKGML : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGNCMCLKGML_CTOR_OFFSET))(this);
		}

		::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + FGNCMCLKGML_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Type* EBIAJKOLOCJ()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGNCMCLKGML_EBIAJKOLOCJ_OFFSET))(this);
		}

	};
