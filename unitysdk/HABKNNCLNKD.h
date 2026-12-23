#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJIJOGCFJDN.h"
class FCOJPEGEIEI;
namespace System { class String; }

#define HABKNNCLNKD_CTOR_OFFSET UNITYSDK_OFFSET(0x176206A0)
#define HABKNNCLNKD_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x17620830)
#define HABKNNCLNKD_GET_COST_OFFSET UNITYSDK_OFFSET(0x17620690)
#define HABKNNCLNKD_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0x17620760)

inline static constexpr unsigned int HABKNNCLNKD_TypeDefinitionIndex = 82526;

	class HABKNNCLNKD : public ::LJIJOGCFJDN
	{
	public:
		::System::Int32 CHIFIODLPCB; // 0x28
		::System::Int32 _Cost_k__BackingField; // 0x2C
		::System::Void _ctor(::System::String* a1, ::FCOJPEGEIEI* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + HABKNNCLNKD_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Int32 get_Cost()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HABKNNCLNKD_GET_COST_OFFSET))(this);
		}

		::System::Void MOKNCFJICIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABKNNCLNKD_MOKNCFJICIC_OFFSET))(this);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABKNNCLNKD_DHFBDMHFNIK_OFFSET))(this);
		}

	};
