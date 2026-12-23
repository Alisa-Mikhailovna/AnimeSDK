#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define DHBOGGBEMFF_FGCLNBJHPCL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1038E7E0)
#define DHBOGGBEMFF_FGCLNBJHPCL_COKMDIMBLHN_OFFSET UNITYSDK_OFFSET(0x1038E5A0)
#define DHBOGGBEMFF_FGCLNBJHPCL_CTOR_OFFSET UNITYSDK_OFFSET(0x396190)
#define DHBOGGBEMFF_FGCLNBJHPCL_NBKAFMOEBAM_OFFSET UNITYSDK_OFFSET(0x1038E700)

inline static constexpr unsigned int DHBOGGBEMFF_FGCLNBJHPCL_TypeDefinitionIndex = 51060;

	struct alignas(8) DHBOGGBEMFF_FGCLNBJHPCL
	{
		::System::Int32 EJGEFPBLGLP; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* LFLPOOCDHDP; // 0x18
		::System::Boolean NCAHGJBCMJC; // 0x20
		static ::System::Collections::Generic::Queue_1<::System::Object*>** StaticGet_MFPNICMCKJG()
		{
			return (::System::Collections::Generic::Queue_1<::System::Object*>**)UnitySDK::FromName("", "FGCLNBJHPCL")->GetStaticField(0x33F90);
		}

		::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DHBOGGBEMFF_FGCLNBJHPCL_CTOR_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHBOGGBEMFF_FGCLNBJHPCL_CCTOR_OFFSET))();
		}

		/*
		static ::DHBOGGBEMFF_FGCLNBJHPCL COKMDIMBLHN(::System::Int32 a1, ::System::String* a2, ::System::Boolean a3)
		{
			return ((::DHBOGGBEMFF_FGCLNBJHPCL(*)(::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DHBOGGBEMFF_FGCLNBJHPCL_COKMDIMBLHN_OFFSET))(a1, a2, a3);
		}
		*/

		/*
		static ::System::Void NBKAFMOEBAM(::DHBOGGBEMFF_FGCLNBJHPCL a1)
		{
			return ((::System::Void(*)(::DHBOGGBEMFF_FGCLNBJHPCL))((::PBYTE)hIl2Cpp + DHBOGGBEMFF_FGCLNBJHPCL_NBKAFMOEBAM_OFFSET))(a1);
		}
		*/

	};
