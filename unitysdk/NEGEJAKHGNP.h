#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class CILLDIMPAIN;
class JIFOHHBPBFJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEGEJAKHGNP_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD9530)
#define NEGEJAKHGNP_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xCBD9840)
#define NEGEJAKHGNP_HMDICJEOJIC_OFFSET UNITYSDK_OFFSET(0xCBD99B0)
#define NEGEJAKHGNP_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xCBD98D0)
#define NEGEJAKHGNP_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xCBD96B0)
#define NEGEJAKHGNP_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xCBD95C0)

inline static constexpr unsigned int NEGEJAKHGNP_TypeDefinitionIndex = 82536;

	class NEGEJAKHGNP : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::JIFOHHBPBFJ*>* MLCJLNMNFDP; // 0x10
		::CILLDIMPAIN* FKINCGODJEP; // 0x18
		::System::Void _ctor(::CILLDIMPAIN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*))((::PBYTE)hIl2Cpp + NEGEJAKHGNP_CTOR_OFFSET))(this, a1);
		}

		::System::Void MOKNCFJICIC(::JIFOHHBPBFJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JIFOHHBPBFJ*))((::PBYTE)hIl2Cpp + NEGEJAKHGNP_MOKNCFJICIC_OFFSET))(this, a1);
		}

		::System::Void DHFBDMHFNIK(::JIFOHHBPBFJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JIFOHHBPBFJ*))((::PBYTE)hIl2Cpp + NEGEJAKHGNP_DHFBDMHFNIK_OFFSET))(this, a1);
		}

		::System::Void LJBCDJNNBJH(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + NEGEJAKHGNP_LJBCDJNNBJH_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + NEGEJAKHGNP_KANMCJHEFJJ_OFFSET))(this, a1);
		}

		static ::System::Void HMDICJEOJIC(::AOPFJGOELGI* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::AOPFJGOELGI*, ::System::Boolean))((::PBYTE)hIl2Cpp + NEGEJAKHGNP_HMDICJEOJIC_OFFSET))(a1, a2);
		}

	};
