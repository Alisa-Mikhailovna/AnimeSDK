#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJIJOGCFJDN.h"
class FCOJPEGEIEI;
namespace System { class String; }

#define GODOIEHGJOE_CTOR_OFFSET UNITYSDK_OFFSET(0x175D2FF0)
#define GODOIEHGJOE_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x175D3190)
#define GODOIEHGJOE_GET_ENTITYCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x175D2FE0)
#define GODOIEHGJOE_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0x175D30C0)

inline static constexpr unsigned int GODOIEHGJOE_TypeDefinitionIndex = 82528;

	class GODOIEHGJOE : public ::LJIJOGCFJDN
	{
	public:
		::System::String* _EntityConfigPath_k__BackingField; // 0x28
		::System::Int32 CHIFIODLPCB; // 0x30
		::System::Void _ctor(::System::String* a1, ::FCOJPEGEIEI* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::String* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*, ::System::String*))((::PBYTE)hIl2Cpp + GODOIEHGJOE_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::String* get_EntityConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GODOIEHGJOE_GET_ENTITYCONFIGPATH_OFFSET))(this);
		}

		::System::Void MOKNCFJICIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GODOIEHGJOE_MOKNCFJICIC_OFFSET))(this);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GODOIEHGJOE_DHFBDMHFNIK_OFFSET))(this);
		}

	};
