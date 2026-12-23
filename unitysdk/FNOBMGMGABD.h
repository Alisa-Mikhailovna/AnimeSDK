#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LLIGOHECDLE;
class LOLOOMEHMNF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNOBMGMGABD_CTOR_OFFSET UNITYSDK_OFFSET(0x17300710)
#define FNOBMGMGABD_MEGHICDMDCP_OFFSET UNITYSDK_OFFSET(0x17300380)
#define FNOBMGMGABD_OBFBHBNNOJI_OFFSET UNITYSDK_OFFSET(0x17300640)

inline static constexpr unsigned int FNOBMGMGABD_TypeDefinitionIndex = 87703;

	class FNOBMGMGABD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNOBMGMGABD_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LOLOOMEHMNF*>* MEGHICDMDCP()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LOLOOMEHMNF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNOBMGMGABD_MEGHICDMDCP_OFFSET))(this);
		}

		::LLIGOHECDLE* OBFBHBNNOJI(::System::UInt32 a1)
		{
			return ((::LLIGOHECDLE*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FNOBMGMGABD_OBFBHBNNOJI_OFFSET))(this, a1);
		}

	};
