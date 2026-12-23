#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
class BKPEADLKFGJ;
class KOAOAKKCCPK_PLMKAGELIJF;
namespace System { class String; }

#define KOAOAKKCCPK_ABACKOIPNJO_OFFSET UNITYSDK_OFFSET(0xC4F3900)
#define KOAOAKKCCPK_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F3800)
#define KOAOAKKCCPK_NDHJKKDPGMO_1_OFFSET UNITYSDK_OFFSET(0xC4F3960)
#define KOAOAKKCCPK_NDHJKKDPGMO_OFFSET UNITYSDK_OFFSET(0xC4F3850)

inline static constexpr unsigned int KOAOAKKCCPK_TypeDefinitionIndex = 75634;

	class KOAOAKKCCPK : public ::System::Object
	{
	public:
		::KOAOAKKCCPK_PLMKAGELIJF* JGOCPIOEJNJ; // 0x10
		::System::Void _ctor(::KOAOAKKCCPK_PLMKAGELIJF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOAOAKKCCPK_PLMKAGELIJF*))((::PBYTE)hIl2Cpp + KOAOAKKCCPK_CTOR_OFFSET))(this, a1);
		}

		::System::Void NDHJKKDPGMO(::System::Nullable_1<::System::UInt32> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + KOAOAKKCCPK_NDHJKKDPGMO_OFFSET))(this, a1);
		}

		::System::Void NDHJKKDPGMO_1(::Il2CppArray<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + KOAOAKKCCPK_NDHJKKDPGMO_1_OFFSET))(this, a1);
		}

		::BKPEADLKFGJ* ABACKOIPNJO()
		{
			return ((::BKPEADLKFGJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAOAKKCCPK_ABACKOIPNJO_OFFSET))(this);
		}

	};
