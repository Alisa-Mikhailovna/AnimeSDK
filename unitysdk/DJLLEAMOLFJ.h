#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMAFPDALDHA;
class OKIBCDEFAAM;
class PLHBGIAIELH;
namespace System { class Type; }

#define DJLLEAMOLFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1102C7C0)
#define DJLLEAMOLFJ_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0x1102C760)
#define DJLLEAMOLFJ_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1102C6D0)

inline static constexpr unsigned int DJLLEAMOLFJ_TypeDefinitionIndex = 81185;

	class DJLLEAMOLFJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLLEAMOLFJ_CTOR_OFFSET))(this);
		}

		::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + DJLLEAMOLFJ_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Type* EBIAJKOLOCJ()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLLEAMOLFJ_EBIAJKOLOCJ_OFFSET))(this);
		}

	};
