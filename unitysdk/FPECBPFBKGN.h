#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMAFPDALDHA;
class OKIBCDEFAAM;
class PLHBGIAIELH;
namespace System { class Type; }

#define FPECBPFBKGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1733E620)
#define FPECBPFBKGN_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0x1733E5C0)
#define FPECBPFBKGN_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1733E540)

inline static constexpr unsigned int FPECBPFBKGN_TypeDefinitionIndex = 81171;

	class FPECBPFBKGN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPECBPFBKGN_CTOR_OFFSET))(this);
		}

		::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + FPECBPFBKGN_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Type* EBIAJKOLOCJ()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPECBPFBKGN_EBIAJKOLOCJ_OFFSET))(this);
		}

	};
