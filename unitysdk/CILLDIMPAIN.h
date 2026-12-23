#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BCEJIEJPDFN;
namespace Entitas { class IContext; }

#define CILLDIMPAIN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA38D60)
#define CILLDIMPAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA38C90)
#define CILLDIMPAIN_GET_ALLCONTEXTS_OFFSET UNITYSDK_OFFSET(0x1EA38E50)
#define CILLDIMPAIN_GET_BANGBOOVSCHENLINGCONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA38E40)

inline static constexpr unsigned int CILLDIMPAIN_TypeDefinitionIndex = 43546;

	class CILLDIMPAIN : public ::System::Object
	{
	public:
		::BCEJIEJPDFN* _BangbooVsChenlingContext_k__BackingField; // 0x10
		::Il2CppArray<::Entitas::IContext*>* _allContexts_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CILLDIMPAIN_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CILLDIMPAIN_CLEAR_OFFSET))(this);
		}

		::BCEJIEJPDFN* get_BangbooVsChenlingContext()
		{
			return ((::BCEJIEJPDFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CILLDIMPAIN_GET_BANGBOOVSCHENLINGCONTEXT_OFFSET))(this);
		}

		::Il2CppArray<::Entitas::IContext*>* get_allContexts()
		{
			return ((::Il2CppArray<::Entitas::IContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CILLDIMPAIN_GET_ALLCONTEXTS_OFFSET))(this);
		}

	};
