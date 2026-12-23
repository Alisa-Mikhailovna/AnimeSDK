#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LHPKIIGBACB;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PFBIMMINNMH_CTOR_OFFSET UNITYSDK_OFFSET(0x20E32B40)
#define PFBIMMINNMH_GET_FLOWS_OFFSET UNITYSDK_OFFSET(0x20E32C00)
#define PFBIMMINNMH_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x20E32BF0)

inline static constexpr unsigned int PFBIMMINNMH_TypeDefinitionIndex = 46002;

	class PFBIMMINNMH : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::LHPKIIGBACB*>* _Flows_k__BackingField; // 0x10
		::System::Type* _MessageType_k__BackingField; // 0x18
		::System::Void _ctor(::System::Type* a1, ::System::Collections::Generic::IReadOnlyList_1<::LHPKIIGBACB*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Collections::Generic::IReadOnlyList_1<::LHPKIIGBACB*>*))((::PBYTE)hIl2Cpp + PFBIMMINNMH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Type* get_MessageType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFBIMMINNMH_GET_MESSAGETYPE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::LHPKIIGBACB*>* get_Flows()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::LHPKIIGBACB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFBIMMINNMH_GET_FLOWS_OFFSET))(this);
		}

	};
