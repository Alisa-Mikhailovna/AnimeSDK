#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class UIDropTarget; }
namespace System { class IDisposable; }
namespace System { template <typename T> class Func_1; }

#define KEIJMFAHCBH_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F25A0)
#define KEIJMFAHCBH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2F2730)
#define KEIJMFAHCBH_JIECFNDOIBH_OFFSET UNITYSDK_OFFSET(0xC2F2680)
#define KEIJMFAHCBH___CTOR_B__5_0_OFFSET UNITYSDK_OFFSET(0xC2F2940)

inline static constexpr unsigned int KEIJMFAHCBH_TypeDefinitionIndex = 51880;

	class KEIJMFAHCBH : public ::System::Object
	{
	public:
		::R3::Observer_1<::R3::Unit>* JHKJKJJNMAF; // 0x10
		::RPG::Client::UIDropTarget* OJAHLJGABMJ; // 0x18
		::System::Func_1<::System::Boolean>* MBOEDFCNCJF; // 0x20
		::System::IDisposable* HNMCFGEAIMO; // 0x28
		::System::Boolean JGMPAINKAKE; // 0x30
		::System::Void _ctor(::RPG::Client::UIDropTarget* a1, ::R3::Observable_1<::System::Boolean>* a2, ::R3::Observer_1<::R3::Unit>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDropTarget*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + KEIJMFAHCBH_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean JIECFNDOIBH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEIJMFAHCBH_JIECFNDOIBH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEIJMFAHCBH_DISPOSE_OFFSET))(this);
		}

		::System::Void __ctor_b__5_0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KEIJMFAHCBH___CTOR_B__5_0_OFFSET))(this, a1);
		}

	};
