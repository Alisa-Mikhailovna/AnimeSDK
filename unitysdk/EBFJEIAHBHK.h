#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EBFJEIAHBHK_FCIBIKFNBOD;
namespace System { class String; }

#define EBFJEIAHBHK_INIIDBHNMHB_OFFSET UNITYSDK_OFFSET(0x1EDAA5D0)
#define EBFJEIAHBHK_PEECNCABGFD_OFFSET UNITYSDK_OFFSET(0x1EDAA5E0)

inline static constexpr unsigned int EBFJEIAHBHK_TypeDefinitionIndex = 11055;

	class EBFJEIAHBHK : public ::System::Object
	{
	public:
		static ::EBFJEIAHBHK_FCIBIKFNBOD** StaticGet_OKHGHGDMLGH()
		{
			return (::EBFJEIAHBHK_FCIBIKFNBOD**)UnitySDK::FromName("", "EBFJEIAHBHK")->GetStaticField(0x57180);
		}

		static ::System::Void INIIDBHNMHB(::EBFJEIAHBHK_FCIBIKFNBOD* a1)
		{
			return ((::System::Void(*)(::EBFJEIAHBHK_FCIBIKFNBOD*))((::PBYTE)hIl2Cpp + EBFJEIAHBHK_INIIDBHNMHB_OFFSET))(a1);
		}

		static ::System::Void PEECNCABGFD(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + EBFJEIAHBHK_PEECNCABGFD_OFFSET))(a1);
		}

	};
