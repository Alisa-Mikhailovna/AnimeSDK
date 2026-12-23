#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JJKEEKKIBEK;

#define CAHJOIJGAHN_CTOR_OFFSET UNITYSDK_OFFSET(0xD52C750)
#define CAHJOIJGAHN_GET_COMMAND_OFFSET UNITYSDK_OFFSET(0xD52C800)
#define CAHJOIJGAHN_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0xD52C7F0)

inline static constexpr unsigned int CAHJOIJGAHN_TypeDefinitionIndex = 80913;

	class CAHJOIJGAHN : public ::System::Object
	{
	public:
		::JJKEEKKIBEK* _Command_k__BackingField; // 0x10
		::System::Int32 _Sequence_k__BackingField; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::JJKEEKKIBEK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::JJKEEKKIBEK*))((::PBYTE)hIl2Cpp + CAHJOIJGAHN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_Sequence()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHJOIJGAHN_GET_SEQUENCE_OFFSET))(this);
		}

		::JJKEEKKIBEK* get_Command()
		{
			return ((::JJKEEKKIBEK*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHJOIJGAHN_GET_COMMAND_OFFSET))(this);
		}

	};
