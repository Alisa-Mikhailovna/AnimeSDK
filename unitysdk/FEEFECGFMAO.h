#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMAFPDALDHA;
class OKIBCDEFAAM;
class PLHBGIAIELH;
namespace System { class Type; }

#define FEEFECGFMAO_CTOR_OFFSET UNITYSDK_OFFSET(0x17129220)
#define FEEFECGFMAO_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0x171291C0)
#define FEEFECGFMAO_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x17129120)

inline static constexpr unsigned int FEEFECGFMAO_TypeDefinitionIndex = 81180;

	class FEEFECGFMAO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEEFECGFMAO_CTOR_OFFSET))(this);
		}

		::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + FEEFECGFMAO_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Type* EBIAJKOLOCJ()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEEFECGFMAO_EBIAJKOLOCJ_OFFSET))(this);
		}

	};
