#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMAFPDALDHA;
class OKIBCDEFAAM;
class PLHBGIAIELH;
namespace System { class Type; }

#define OBNPELIEJAG_CTOR_OFFSET UNITYSDK_OFFSET(0xCE68FB0)
#define OBNPELIEJAG_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0xCE68F50)
#define OBNPELIEJAG_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xCE68ED0)

inline static constexpr unsigned int OBNPELIEJAG_TypeDefinitionIndex = 81172;

	class OBNPELIEJAG : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNPELIEJAG_CTOR_OFFSET))(this);
		}

		::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + OBNPELIEJAG_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Type* EBIAJKOLOCJ()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNPELIEJAG_EBIAJKOLOCJ_OFFSET))(this);
		}

	};
