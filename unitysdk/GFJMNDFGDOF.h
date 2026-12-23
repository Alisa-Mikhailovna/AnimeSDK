#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/Runtime/Stagecraft/ManaVideoSourceType.h"
namespace RPG::Client { class ManaVideoPlayer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define GFJMNDFGDOF_CTOR_OFFSET UNITYSDK_OFFSET(0x307A160)
#define GFJMNDFGDOF_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x307A320)
#define GFJMNDFGDOF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x307A2F0)
#define GFJMNDFGDOF_EQUALS_OFFSET UNITYSDK_OFFSET(0x307A1E0)
#define GFJMNDFGDOF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307A1D0)
#define GFJMNDFGDOF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x17485E80)
#define GFJMNDFGDOF_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x17485E40)
#define GFJMNDFGDOF_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x307A1B0)
#define GFJMNDFGDOF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x307A1A0)

inline static constexpr unsigned int GFJMNDFGDOF_TypeDefinitionIndex = 51718;

	struct alignas(8) GFJMNDFGDOF
	{
		::RPG::Client::ManaVideoPlayer* PLPFIOHDBOH; // 0x10
		::System::UInt32 LACGPPCJAGD; // 0x18
		::Sofa::Runtime::Stagecraft::ManaVideoSourceType NFMKOFNEKLA; // 0x1C
		::System::Boolean BNIMJJNOLAI; // 0x20
		::System::Boolean HDEBJIKMPAB; // 0x21
		::System::Boolean CIHHLFGMFDP; // 0x22
		::System::Byte _padding0[0x1];
		::System::Int32 PMPGPIDDJGI; // 0x24
		::System::Void _ctor(::RPG::Client::ManaVideoPlayer* a1, ::System::UInt32 a2, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32 a7)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ManaVideoPlayer*, ::System::UInt32, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + GFJMNDFGDOF_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJMNDFGDOF_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + GFJMNDFGDOF_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::GFJMNDFGDOF a1, ::GFJMNDFGDOF a2)
		{
			return ((::System::Boolean(*)(::GFJMNDFGDOF, ::GFJMNDFGDOF))((::PBYTE)hIl2Cpp + GFJMNDFGDOF_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::GFJMNDFGDOF a1, ::GFJMNDFGDOF a2)
		{
			return ((::System::Boolean(*)(::GFJMNDFGDOF, ::GFJMNDFGDOF))((::PBYTE)hIl2Cpp + GFJMNDFGDOF_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJMNDFGDOF_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GFJMNDFGDOF_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::GFJMNDFGDOF a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GFJMNDFGDOF))((::PBYTE)hIl2Cpp + GFJMNDFGDOF_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::RPG::Client::ManaVideoPlayer* a1, ::System::UInt32 a2, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32 a7)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ManaVideoPlayer*, ::System::UInt32, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + GFJMNDFGDOF_DECONSTRUCT_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

	};
