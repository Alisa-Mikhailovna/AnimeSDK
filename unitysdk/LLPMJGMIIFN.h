#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/LLPMJGMIIFN_DKDJCFLFNON.h"
namespace System { class Object; }

#define LLPMJGMIIFN_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x221A0)
#define LLPMJGMIIFN_DHBFCHLKMHP_OFFSET UNITYSDK_OFFSET(0x22160)
#define LLPMJGMIIFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x22140)
#define LLPMJGMIIFN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x22150)
#define LLPMJGMIIFN_HFPJMFFFAFH_OFFSET UNITYSDK_OFFSET(0x22130)
#define LLPMJGMIIFN_IFECIGGPKOP_OFFSET UNITYSDK_OFFSET(0x221B0)
#define LLPMJGMIIFN_NEMPMIMIOGL_OFFSET UNITYSDK_OFFSET(0x22190)

inline static constexpr unsigned int LLPMJGMIIFN_TypeDefinitionIndex = 74265;

	struct alignas(8) LLPMJGMIIFN
	{
		::Unity::Collections::NativeArray_1<::System::Object*> MOEJEDHCMEO; // 0x10
		::System::Void HFPJMFFFAFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPMJGMIIFN_HFPJMFFFAFH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPMJGMIIFN_DISPOSE_OFFSET))(this);
		}

		::System::Void Execute(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLPMJGMIIFN_EXECUTE_OFFSET))(this, a1);
		}

		::System::Void DHBFCHLKMHP(::LLPMJGMIIFN_DKDJCFLFNON a1)
		{
			return ((::System::Void(*)(::PVOID, ::LLPMJGMIIFN_DKDJCFLFNON))((::PBYTE)hIl2Cpp + LLPMJGMIIFN_DHBFCHLKMHP_OFFSET))(this, a1);
		}

		::System::Void NEMPMIMIOGL(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLPMJGMIIFN_NEMPMIMIOGL_OFFSET))(this, a1);
		}

		::System::Void BLILDBCEGFH(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LLPMJGMIIFN_BLILDBCEGFH_OFFSET))(this, a1, a2);
		}

		::System::Int32 IFECIGGPKOP(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLPMJGMIIFN_IFECIGGPKOP_OFFSET))(this, a1);
		}

	};
