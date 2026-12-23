#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMAFPDALDHA;
class OKIBCDEFAAM;
class PLHBGIAIELH;
namespace System { class Type; }

#define ONLNODLCFPC_CTOR_OFFSET UNITYSDK_OFFSET(0xD05F840)
#define ONLNODLCFPC_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0xD05F7E0)
#define ONLNODLCFPC_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xD05F6F0)

inline static constexpr unsigned int ONLNODLCFPC_TypeDefinitionIndex = 81181;

	class ONLNODLCFPC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLNODLCFPC_CTOR_OFFSET))(this);
		}

		::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + ONLNODLCFPC_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Type* EBIAJKOLOCJ()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLNODLCFPC_EBIAJKOLOCJ_OFFSET))(this);
		}

	};
