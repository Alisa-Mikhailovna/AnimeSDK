#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/RuntimeTypeHandle.h"

#define EGPHLHMHHCN_CNGLKIDEKEC_CTOR_OFFSET UNITYSDK_OFFSET(0x16E88790)
#define EGPHLHMHHCN_CNGLKIDEKEC_EQUALS_OFFSET UNITYSDK_OFFSET(0x16E886E0)
#define EGPHLHMHHCN_CNGLKIDEKEC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x16E88740)

inline static constexpr unsigned int EGPHLHMHHCN_CNGLKIDEKEC_TypeDefinitionIndex = 58154;

	class EGPHLHMHHCN_CNGLKIDEKEC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPHLHMHHCN_CNGLKIDEKEC_CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::System::RuntimeTypeHandle a1, ::System::RuntimeTypeHandle a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::RuntimeTypeHandle, ::System::RuntimeTypeHandle))((::PBYTE)hIl2Cpp + EGPHLHMHHCN_CNGLKIDEKEC_EQUALS_OFFSET))(this, a1, a2);
		}

		::System::Int32 GetHashCode(::System::RuntimeTypeHandle a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::RuntimeTypeHandle))((::PBYTE)hIl2Cpp + EGPHLHMHHCN_CNGLKIDEKEC_GETHASHCODE_OFFSET))(this, a1);
		}

	};
