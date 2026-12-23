#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJIJOGCFJDN.h"
class FCOJPEGEIEI;
namespace System { class String; }

#define ENGOJDLMFHC_CTOR_OFFSET UNITYSDK_OFFSET(0x16F84C10)
#define ENGOJDLMFHC_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x16F84DA0)
#define ENGOJDLMFHC_GET_STAR_OFFSET UNITYSDK_OFFSET(0x16F84C00)
#define ENGOJDLMFHC_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0x16F84CD0)

inline static constexpr unsigned int ENGOJDLMFHC_TypeDefinitionIndex = 82527;

	class ENGOJDLMFHC : public ::LJIJOGCFJDN
	{
	public:
		::System::Int32 CHIFIODLPCB; // 0x28
		::System::UInt32 _Star_k__BackingField; // 0x2C
		::System::Void _ctor(::System::String* a1, ::FCOJPEGEIEI* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::UInt32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + ENGOJDLMFHC_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGOJDLMFHC_GET_STAR_OFFSET))(this);
		}

		::System::Void MOKNCFJICIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGOJDLMFHC_MOKNCFJICIC_OFFSET))(this);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGOJDLMFHC_DHFBDMHFNIK_OFFSET))(this);
		}

	};
