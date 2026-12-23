#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJIJOGCFJDN.h"
class FCOJPEGEIEI;
namespace System { class String; }

#define INOGNJDBHCL_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB2920)
#define INOGNJDBHCL_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xBEB2AB0)
#define INOGNJDBHCL_GET_PERCENT_OFFSET UNITYSDK_OFFSET(0xBEB2910)
#define INOGNJDBHCL_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xBEB29E0)

inline static constexpr unsigned int INOGNJDBHCL_TypeDefinitionIndex = 82525;

	class INOGNJDBHCL : public ::LJIJOGCFJDN
	{
	public:
		::System::Single _Percent_k__BackingField; // 0x28
		::System::Int32 CHIFIODLPCB; // 0x2C
		::System::Void _ctor(::System::String* a1, ::FCOJPEGEIEI* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*, ::System::Single))((::PBYTE)hIl2Cpp + INOGNJDBHCL_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Single get_Percent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + INOGNJDBHCL_GET_PERCENT_OFFSET))(this);
		}

		::System::Void MOKNCFJICIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOGNJDBHCL_MOKNCFJICIC_OFFSET))(this);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOGNJDBHCL_DHFBDMHFNIK_OFFSET))(this);
		}

	};
