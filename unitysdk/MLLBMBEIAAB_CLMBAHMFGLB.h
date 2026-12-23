#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MLLBMBEIAAB_CLMBAHMFGLB;
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Object; }

#define MLLBMBEIAAB_CLMBAHMFGLB_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCA05DD0)
#define MLLBMBEIAAB_CLMBAHMFGLB_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA063D0)
#define MLLBMBEIAAB_CLMBAHMFGLB_CKFIABGGFBB_OFFSET UNITYSDK_OFFSET(0xCA05E70)
#define MLLBMBEIAAB_CLMBAHMFGLB_COKMDIMBLHN_OFFSET UNITYSDK_OFFSET(0xCA059E0)
#define MLLBMBEIAAB_CLMBAHMFGLB_CTOR_OFFSET UNITYSDK_OFFSET(0xCA05B60)
#define MLLBMBEIAAB_CLMBAHMFGLB_DFJOEAIABMJ_OFFSET UNITYSDK_OFFSET(0xCA05960)
#define MLLBMBEIAAB_CLMBAHMFGLB_JPPMONIIGOF_OFFSET UNITYSDK_OFFSET(0xCA060D0)
#define MLLBMBEIAAB_CLMBAHMFGLB_NBKAFMOEBAM_OFFSET UNITYSDK_OFFSET(0xCA05BF0)

inline static constexpr unsigned int MLLBMBEIAAB_CLMBAHMFGLB_TypeDefinitionIndex = 51107;

	class MLLBMBEIAAB_CLMBAHMFGLB : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Action_1<::UnityEngine::Object*>*>*>* HGAGNGJCHOP; // 0x10
		::System::Int32 FHKMIHHOIHI; // 0x18
		static ::System::Collections::Generic::Queue_1<::System::Object*>** StaticGet_MFPNICMCKJG()
		{
			return (::System::Collections::Generic::Queue_1<::System::Object*>**)UnitySDK::FromName("", "CLMBAHMFGLB")->GetStaticField(0x8B10);
		}

		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLLBMBEIAAB_CLMBAHMFGLB_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLLBMBEIAAB_CLMBAHMFGLB_CCTOR_OFFSET))();
		}

		static ::System::Int32 DFJOEAIABMJ()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MLLBMBEIAAB_CLMBAHMFGLB_DFJOEAIABMJ_OFFSET))();
		}

		static ::MLLBMBEIAAB_CLMBAHMFGLB* COKMDIMBLHN(::System::Int32 a1)
		{
			return ((::MLLBMBEIAAB_CLMBAHMFGLB*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MLLBMBEIAAB_CLMBAHMFGLB_COKMDIMBLHN_OFFSET))(a1);
		}

		static ::System::Void NBKAFMOEBAM(::MLLBMBEIAAB_CLMBAHMFGLB* a1)
		{
			return ((::System::Void(*)(::MLLBMBEIAAB_CLMBAHMFGLB*))((::PBYTE)hIl2Cpp + MLLBMBEIAAB_CLMBAHMFGLB_NBKAFMOEBAM_OFFSET))(a1);
		}

		::System::Void ABKBOGIGAEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLBMBEIAAB_CLMBAHMFGLB_ABKBOGIGAEH_OFFSET))(this);
		}

		::System::Void CKFIABGGFBB(::System::String* a1, ::System::Action_1<::UnityEngine::Object*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::Object*>*))((::PBYTE)hIl2Cpp + MLLBMBEIAAB_CLMBAHMFGLB_CKFIABGGFBB_OFFSET))(this, a1, a2);
		}

		::System::Void JPPMONIIGOF(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MLLBMBEIAAB_CLMBAHMFGLB_JPPMONIIGOF_OFFSET))(this, a1);
		}

	};
