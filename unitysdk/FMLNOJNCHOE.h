#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FMLNOJNCHOE;
namespace System { class String; }

#define FMLNOJNCHOE_AJMKCJACIKM_OFFSET UNITYSDK_OFFSET(0x172C9F90)
#define FMLNOJNCHOE_CCTOR_OFFSET UNITYSDK_OFFSET(0x172CA060)
#define FMLNOJNCHOE_CTOR_OFFSET UNITYSDK_OFFSET(0x172C9D90)
#define FMLNOJNCHOE_GET_FAILUREREASON_OFFSET UNITYSDK_OFFSET(0x172CA040)
#define FMLNOJNCHOE_GET_ISCANCELLED_OFFSET UNITYSDK_OFFSET(0x172CA050)
#define FMLNOJNCHOE_GET_ISRECORDED_OFFSET UNITYSDK_OFFSET(0x172CA020)
#define FMLNOJNCHOE_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0x172CA010)
#define FMLNOJNCHOE_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x172CA030)
#define FMLNOJNCHOE_IFCPCLAFFDP_OFFSET UNITYSDK_OFFSET(0x172C9F10)
#define FMLNOJNCHOE_KLNBEHCHGIG_OFFSET UNITYSDK_OFFSET(0x172C9DB0)
#define FMLNOJNCHOE_LLCECJHHOIA_OFFSET UNITYSDK_OFFSET(0x172C9E90)

inline static constexpr unsigned int FMLNOJNCHOE_TypeDefinitionIndex = 80915;

	class FMLNOJNCHOE : public ::System::Object
	{
	public:
		::System::String* _FailureReason_k__BackingField; // 0x10
		::System::Boolean _IsRecorded_k__BackingField; // 0x18
		::System::Boolean _IsSuccess_k__BackingField; // 0x19
		::System::Boolean _IsCancelled_k__BackingField; // 0x1A
		::System::Byte _padding0[0x1];
		::System::Int32 _Sequence_k__BackingField; // 0x1C
		static ::FMLNOJNCHOE** StaticGet_PAGEDOOHIGC()
		{
			return (::FMLNOJNCHOE**)UnitySDK::FromName("", "FMLNOJNCHOE")->GetStaticField(0x43320);
		}

		::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::System::Int32 a3, ::System::String* a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FMLNOJNCHOE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMLNOJNCHOE_CCTOR_OFFSET))();
		}

		static ::FMLNOJNCHOE* KLNBEHCHGIG(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::FMLNOJNCHOE*(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FMLNOJNCHOE_KLNBEHCHGIG_OFFSET))(a1, a2);
		}

		static ::FMLNOJNCHOE* LLCECJHHOIA(::System::String* a1)
		{
			return ((::FMLNOJNCHOE*(*)(::System::String*))((::PBYTE)hIl2Cpp + FMLNOJNCHOE_LLCECJHHOIA_OFFSET))(a1);
		}

		static ::FMLNOJNCHOE* IFCPCLAFFDP(::System::String* a1)
		{
			return ((::FMLNOJNCHOE*(*)(::System::String*))((::PBYTE)hIl2Cpp + FMLNOJNCHOE_IFCPCLAFFDP_OFFSET))(a1);
		}

		static ::FMLNOJNCHOE* AJMKCJACIKM(::System::String* a1)
		{
			return ((::FMLNOJNCHOE*(*)(::System::String*))((::PBYTE)hIl2Cpp + FMLNOJNCHOE_AJMKCJACIKM_OFFSET))(a1);
		}

		::System::Boolean get_IsSuccess()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLNOJNCHOE_GET_ISSUCCESS_OFFSET))(this);
		}

		::System::Boolean get_IsRecorded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLNOJNCHOE_GET_ISRECORDED_OFFSET))(this);
		}

		::System::Int32 get_Sequence()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLNOJNCHOE_GET_SEQUENCE_OFFSET))(this);
		}

		::System::String* get_FailureReason()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLNOJNCHOE_GET_FAILUREREASON_OFFSET))(this);
		}

		::System::Boolean get_IsCancelled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLNOJNCHOE_GET_ISCANCELLED_OFFSET))(this);
		}

	};
