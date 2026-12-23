#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IMPIEEHBDPL;
namespace System { class String; }

#define AJNHDLPLLFL_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0x16D146C0)
#define AJNHDLPLLFL_CTOR_OFFSET UNITYSDK_OFFSET(0x16D14180)
#define AJNHDLPLLFL_DJMAKDCNPDA_OFFSET UNITYSDK_OFFSET(0x16D141B0)
#define AJNHDLPLLFL_GET_BOARDRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16D14190)
#define AJNHDLPLLFL_GET_DICERUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16D141A0)
#define AJNHDLPLLFL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16D145D0)

inline static constexpr unsigned int AJNHDLPLLFL_TypeDefinitionIndex = 81111;

	class AJNHDLPLLFL : public ::System::Object
	{
	public:
		::System::Int32 _DiceRuntimeID_k__BackingField; // 0x10
		::System::Int32 _BoardRuntimeID_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AJNHDLPLLFL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_BoardRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNHDLPLLFL_GET_BOARDRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_DiceRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNHDLPLLFL_GET_DICERUNTIMEID_OFFSET))(this);
		}

		::System::String* DJMAKDCNPDA(::IMPIEEHBDPL* a1)
		{
			return ((::System::String*(*)(::PVOID, ::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + AJNHDLPLLFL_DJMAKDCNPDA_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNHDLPLLFL_TOSTRING_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::IMPIEEHBDPL* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::IMPIEEHBDPL*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AJNHDLPLLFL_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

	};
