#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class IMFPIFAMEHE;
namespace System { class String; }

#define IMFPIFAMEHE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF90C70)
#define IMFPIFAMEHE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF909B0)

inline static constexpr unsigned int IMFPIFAMEHE_TypeDefinitionIndex = 14914;

	class IMFPIFAMEHE : public ::System::Object
	{
	public:
		::System::String* ACJDHMPPCCI; // 0x10
		::Il2CppArray<::System::Single>* KBHANONLIKP; // 0x18
		::System::String* OLJDOBFJLOM; // 0x20
		::System::String* EGBGCKNLHDH; // 0x28
		::Il2CppArray<::System::Single>* KHDOMCOJDMI; // 0x30
		::System::UInt32 PBLDLDIEFNC; // 0x38
		::System::UInt32 FNBGMDDOHEA; // 0x3C
		::System::UInt32 HHDHIDNHCBI; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFPIFAMEHE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IMFPIFAMEHE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::IMFPIFAMEHE*))((::PBYTE)hIl2Cpp + IMFPIFAMEHE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
