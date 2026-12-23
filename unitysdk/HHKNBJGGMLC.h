#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMAFPDALDHA;
class OKIBCDEFAAM;
class PLHBGIAIELH;
namespace System { class Type; }

#define HHKNBJGGMLC_CTOR_OFFSET UNITYSDK_OFFSET(0x17792CD0)
#define HHKNBJGGMLC_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0x17792C70)
#define HHKNBJGGMLC_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x17792790)

inline static constexpr unsigned int HHKNBJGGMLC_TypeDefinitionIndex = 81179;

	class HHKNBJGGMLC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHKNBJGGMLC_CTOR_OFFSET))(this);
		}

		::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + HHKNBJGGMLC_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Type* EBIAJKOLOCJ()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHKNBJGGMLC_EBIAJKOLOCJ_OFFSET))(this);
		}

	};
