#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GECEFJLOBEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1744F910)
#define GECEFJLOBEL_GET_ISFINAL_OFFSET UNITYSDK_OFFSET(0x1744F900)
#define GECEFJLOBEL_GET_WAVEID_OFFSET UNITYSDK_OFFSET(0x1744F8F0)

inline static constexpr unsigned int GECEFJLOBEL_TypeDefinitionIndex = 82725;

	class GECEFJLOBEL : public ::System::Object
	{
	public:
		::System::Boolean _IsFinal_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 _WaveID_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GECEFJLOBEL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_WaveID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GECEFJLOBEL_GET_WAVEID_OFFSET))(this);
		}

		::System::Boolean get_IsFinal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GECEFJLOBEL_GET_ISFINAL_OFFSET))(this);
		}

	};
