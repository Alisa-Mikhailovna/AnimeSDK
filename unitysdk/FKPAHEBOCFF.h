#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FKPAHEBOCFF_CTOR_OFFSET UNITYSDK_OFFSET(0x17284A00)
#define FKPAHEBOCFF_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x172849F0)
#define FKPAHEBOCFF_MIOFIFDAPDI_OFFSET UNITYSDK_OFFSET(0x17284A20)

inline static constexpr unsigned int FKPAHEBOCFF_TypeDefinitionIndex = 82708;

	class FKPAHEBOCFF : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* NIIIFMIMLND; // 0x10
		::System::Int32 _Handle_k__BackingField; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + FKPAHEBOCFF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_Handle()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPAHEBOCFF_GET_HANDLE_OFFSET))(this);
		}

		::System::Boolean MIOFIFDAPDI(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FKPAHEBOCFF_MIOFIFDAPDI_OFFSET))(this, a1);
		}

	};
