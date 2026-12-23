#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMAFPDALDHA;
class OKIBCDEFAAM;
class PLHBGIAIELH;
namespace System { class Type; }

#define NJMPAHKMLKB_CTOR_OFFSET UNITYSDK_OFFSET(0xCCB1CC0)
#define NJMPAHKMLKB_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0xCCB1C60)
#define NJMPAHKMLKB_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xCCB1BE0)

inline static constexpr unsigned int NJMPAHKMLKB_TypeDefinitionIndex = 81168;

	class NJMPAHKMLKB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMPAHKMLKB_CTOR_OFFSET))(this);
		}

		::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + NJMPAHKMLKB_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Type* EBIAJKOLOCJ()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMPAHKMLKB_EBIAJKOLOCJ_OFFSET))(this);
		}

	};
