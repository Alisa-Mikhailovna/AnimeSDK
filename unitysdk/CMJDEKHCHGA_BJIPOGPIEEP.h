#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EKACOEJLABN;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }
namespace UnityEngine { class GameObject; }

#define CMJDEKHCHGA_BJIPOGPIEEP_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD7AB0)

inline static constexpr unsigned int CMJDEKHCHGA_BJIPOGPIEEP_TypeDefinitionIndex = 75371;

	class CMJDEKHCHGA_BJIPOGPIEEP : public ::System::Object
	{
	public:
		::System::Collections::Generic::LinkedListNode_1<::System::Object*>* PPAOJPLEDOD; // 0x10
		::EKACOEJLABN* EOBLJJBOBIN; // 0x18
		::System::Collections::Generic::LinkedListNode_1<::System::Object*>* GFEAEEPMPGK; // 0x20
		::System::String* IPKCFNKIDMB; // 0x28
		::UnityEngine::GameObject* OLPPHJJNMEA; // 0x30
		::System::Collections::Generic::LinkedListNode_1<::System::Object*>* OCDILFBIKAM; // 0x38
		::System::Void _ctor(::System::String* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CMJDEKHCHGA_BJIPOGPIEEP_CTOR_OFFSET))(this, a1, a2);
		}

	};
