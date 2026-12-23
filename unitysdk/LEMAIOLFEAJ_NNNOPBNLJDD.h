#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEMAIOLFEAJ_NNNOPBNLJDD_CTOR_OFFSET UNITYSDK_OFFSET(0xC6401E0)

inline static constexpr unsigned int LEMAIOLFEAJ_NNNOPBNLJDD_TypeDefinitionIndex = 81497;

	class LEMAIOLFEAJ_NNNOPBNLJDD : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* DDHBFINONBA; // 0x10
		::System::UInt32 IMHNADLKBHH; // 0x18
		::System::UInt32 KINCCGNDOJN; // 0x1C
		::System::UInt32 EBEFHAFLFFA; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 OJLBIJAJMMJ; // 0x28
		::System::UInt32 HFIBLHAFONM; // 0x30
		::System::UInt32 OGBEHKGJFAF; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEMAIOLFEAJ_NNNOPBNLJDD_CTOR_OFFSET))(this);
		}

	};
