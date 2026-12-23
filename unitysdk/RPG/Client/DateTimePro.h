#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/TimeSpan.h"
namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define RPG_CLIENT_DATETIMEPRO_ADDDAYS_OFFSET UNITYSDK_OFFSET(0x3EED990)
#define RPG_CLIENT_DATETIMEPRO_ADDHOURS_OFFSET UNITYSDK_OFFSET(0x3EED9A0)
#define RPG_CLIENT_DATETIMEPRO_ADDMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x3EED9D0)
#define RPG_CLIENT_DATETIMEPRO_ADDMINUTES_OFFSET UNITYSDK_OFFSET(0x3EED9B0)
#define RPG_CLIENT_DATETIMEPRO_ADDMONTHSINBEIJINGTIME_OFFSET UNITYSDK_OFFSET(0x3EEDA10)
#define RPG_CLIENT_DATETIMEPRO_ADDMONTHSINSERVERTIME_OFFSET UNITYSDK_OFFSET(0x3EED9F0)
#define RPG_CLIENT_DATETIMEPRO_ADDMONTHSINUTCTIME_OFFSET UNITYSDK_OFFSET(0x3EEDA00)
#define RPG_CLIENT_DATETIMEPRO_ADDSECONDS_OFFSET UNITYSDK_OFFSET(0x3EED9C0)
#define RPG_CLIENT_DATETIMEPRO_ADDTICKS_OFFSET UNITYSDK_OFFSET(0x3EED9E0)
#define RPG_CLIENT_DATETIMEPRO_ADD_OFFSET UNITYSDK_OFFSET(0x3EED980)
#define RPG_CLIENT_DATETIMEPRO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DC68E0)
#define RPG_CLIENT_DATETIMEPRO_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EEDA20)
#define RPG_CLIENT_DATETIMEPRO_COMPARE_OFFSET UNITYSDK_OFFSET(0x20DC5930)
#define RPG_CLIENT_DATETIMEPRO_CREATEBYBEIJINGTIME_OFFSET UNITYSDK_OFFSET(0x20DC3F50)
#define RPG_CLIENT_DATETIMEPRO_CREATEBYSERVERTIME_OFFSET UNITYSDK_OFFSET(0x20DC3E30)
#define RPG_CLIENT_DATETIMEPRO_CREATEBYTIMESTAMPMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x20DC33C0)
#define RPG_CLIENT_DATETIMEPRO_CREATEBYTIMESTAMPSECONDS_OFFSET UNITYSDK_OFFSET(0x20DC2FB0)
#define RPG_CLIENT_DATETIMEPRO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3EEDA90)
#define RPG_CLIENT_DATETIMEPRO_EQUALS_2_OFFSET UNITYSDK_OFFSET(0x3EEDAF0)
#define RPG_CLIENT_DATETIMEPRO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20DC5A40)
#define RPG_CLIENT_DATETIMEPRO_GETBEIJINGLITERALDATE_OFFSET UNITYSDK_OFFSET(0x3EED720)
#define RPG_CLIENT_DATETIMEPRO_GETBEIJINGSTARTOFDAY_OFFSET UNITYSDK_OFFSET(0x3EED880)
#define RPG_CLIENT_DATETIMEPRO_GETBEIJINGSTARTOFHOUR_OFFSET UNITYSDK_OFFSET(0x3EED960)
#define RPG_CLIENT_DATETIMEPRO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEDB00)
#define RPG_CLIENT_DATETIMEPRO_GETLOCALLITERALDATE_OFFSET UNITYSDK_OFFSET(0x3EED600)
#define RPG_CLIENT_DATETIMEPRO_GETSERVERLITERALDATE_OFFSET UNITYSDK_OFFSET(0x3EED6A0)
#define RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFDAY_OFFSET UNITYSDK_OFFSET(0x3EED7B0)
#define RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFHOUR_OFFSET UNITYSDK_OFFSET(0x3EED950)
#define RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFMONTH_OFFSET UNITYSDK_OFFSET(0x3EED970)
#define RPG_CLIENT_DATETIMEPRO_GETTIMESTAMPMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x3EED570)
#define RPG_CLIENT_DATETIMEPRO_GETTIMESTAMPSECONDS_OFFSET UNITYSDK_OFFSET(0x3EED4D0)
#define RPG_CLIENT_DATETIMEPRO_GETUTCLITERALDATE_OFFSET UNITYSDK_OFFSET(0x3EED680)
#define RPG_CLIENT_DATETIMEPRO_GETUTCSTARTOFDAY_OFFSET UNITYSDK_OFFSET(0x3EED7A0)
#define RPG_CLIENT_DATETIMEPRO_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x20DC32D0)
#define RPG_CLIENT_DATETIMEPRO_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x20DC39E0)
#define RPG_CLIENT_DATETIMEPRO_GET__BEIJINGTIME_OFFSET UNITYSDK_OFFSET(0x3EEDC70)
#define RPG_CLIENT_DATETIMEPRO_GET__LOCALTIME_OFFSET UNITYSDK_OFFSET(0x3EEDC20)
#define RPG_CLIENT_DATETIMEPRO_GET__SERVERTIME_OFFSET UNITYSDK_OFFSET(0x3EEDC10)
#define RPG_CLIENT_DATETIMEPRO_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x20DC5EC0)
#define RPG_CLIENT_DATETIMEPRO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20DC5C20)
#define RPG_CLIENT_DATETIMEPRO_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x20DC5E60)
#define RPG_CLIENT_DATETIMEPRO_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x20DC5DA0)
#define RPG_CLIENT_DATETIMEPRO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20DC5CB0)
#define RPG_CLIENT_DATETIMEPRO_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x20DC5E00)
#define RPG_CLIENT_DATETIMEPRO_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x20DC5D40)
#define RPG_CLIENT_DATETIMEPRO_OP_SUBTRACTION_1_OFFSET UNITYSDK_OFFSET(0x20DC61F0)
#define RPG_CLIENT_DATETIMEPRO_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x20DC6050)
#define RPG_CLIENT_DATETIMEPRO_PARSEBEIJINGTIME_OFFSET UNITYSDK_OFFSET(0x20DC3AD0)
#define RPG_CLIENT_DATETIMEPRO_PARSESERVERTIME_OFFSET UNITYSDK_OFFSET(0x20DC3640)
#define RPG_CLIENT_DATETIMEPRO_SUBTRACT_1_OFFSET UNITYSDK_OFFSET(0x3EEDBC0)
#define RPG_CLIENT_DATETIMEPRO_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x3EEDB60)
#define RPG_CLIENT_DATETIMEPRO_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x3EEDBE0)
#define RPG_CLIENT_DATETIMEPRO_TOSTRING_2_OFFSET UNITYSDK_OFFSET(0x3EEDBF0)
#define RPG_CLIENT_DATETIMEPRO_TOSTRING_3_OFFSET UNITYSDK_OFFSET(0x3EEDC00)
#define RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEDBD0)
#define RPG_CLIENT_DATETIMEPRO_TRYPARSEBEIJINGTIME_OFFSET UNITYSDK_OFFSET(0x20DC3B40)
#define RPG_CLIENT_DATETIMEPRO_TRYPARSESERVERTIME_OFFSET UNITYSDK_OFFSET(0x20DC36B0)
#define RPG_CLIENT_DATETIMEPRO__CREATEBYBEIJINGTIME_OFFSET UNITYSDK_OFFSET(0x20DC3D30)
#define RPG_CLIENT_DATETIMEPRO__CREATEBYLOCALTIME_OFFSET UNITYSDK_OFFSET(0x20DC6730)
#define RPG_CLIENT_DATETIMEPRO__CREATEBYSERVERTIME_OFFSET UNITYSDK_OFFSET(0x20DC38A0)
#define RPG_CLIENT_DATETIMEPRO__CREATEBYUTCTIME_OFFSET UNITYSDK_OFFSET(0x20DC3230)

namespace RPG::Client
{
	inline static constexpr unsigned int DateTimePro_TypeDefinitionIndex = 36945;

	struct alignas(4) DateTimePro
	{
		::System::DateTime _UtcTime; // 0x10
		static ::System::Int32* StaticGet__BeijingTimeOffset()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "DateTimePro")->GetStaticField(0xCEB0);
		}

		static ::System::DateTime* StaticGet__TimeStampEpoch()
		{
			return (::System::DateTime*)UnitySDK::FromName("RPG.Client", "DateTimePro")->GetStaticField(0xCEB8);
		}

		// static const ::System::Object _MAX_SAFE_SECONDS; // 0x0
		// static const ::System::Object _MAX_SAFE_MILLISECONDS; // 0x0
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_CCTOR_OFFSET))();
		}

		/*
		static ::RPG::Client::DateTimePro CreateByTimeStampSeconds(::System::UInt64 a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::System::UInt64))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_CREATEBYTIMESTAMPSECONDS_OFFSET))(a1);
		}
		*/

		/*
		static ::RPG::Client::DateTimePro CreateByTimeStampMilliseconds(::System::UInt64 a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::System::UInt64))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_CREATEBYTIMESTAMPMILLISECONDS_OFFSET))(a1);
		}
		*/

		/*
		static ::RPG::Client::DateTimePro ParseServerTime(::System::String* a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_PARSESERVERTIME_OFFSET))(a1);
		}
		*/

		/*
		static ::System::Boolean TryParseServerTime(::System::String* a1, ::RPG::Client::DateTimePro a2)
		{
			return ((::System::Boolean(*)(::System::String*, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_TRYPARSESERVERTIME_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::RPG::Client::DateTimePro ParseBeijingTime(::System::String* a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_PARSEBEIJINGTIME_OFFSET))(a1);
		}
		*/

		/*
		static ::System::Boolean TryParseBeijingTime(::System::String* a1, ::RPG::Client::DateTimePro a2)
		{
			return ((::System::Boolean(*)(::System::String*, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_TRYPARSEBEIJINGTIME_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::RPG::Client::DateTimePro CreateByServerTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6)
		{
			return ((::RPG::Client::DateTimePro(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_CREATEBYSERVERTIME_OFFSET))(a1, a2, a3, a4, a5, a6);
		}
		*/

		/*
		static ::RPG::Client::DateTimePro CreateByBeijingTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6)
		{
			return ((::RPG::Client::DateTimePro(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_CREATEBYBEIJINGTIME_OFFSET))(a1, a2, a3, a4, a5, a6);
		}
		*/

		::System::Int64 GetTimeStampSeconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETTIMESTAMPSECONDS_OFFSET))(this);
		}

		::System::Int64 GetTimeStampMilliseconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETTIMESTAMPMILLISECONDS_OFFSET))(this);
		}

		/*
		::RPG::Client::DateTimePro_LiteralDate GetLocalLiteralDate()
		{
			return ((::RPG::Client::DateTimePro_LiteralDate(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETLOCALLITERALDATE_OFFSET))(this);
		}
		*/

		/*
		::RPG::Client::DateTimePro_LiteralDate GetUtcLiteralDate()
		{
			return ((::RPG::Client::DateTimePro_LiteralDate(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETUTCLITERALDATE_OFFSET))(this);
		}
		*/

		/*
		::RPG::Client::DateTimePro_LiteralDate GetServerLiteralDate()
		{
			return ((::RPG::Client::DateTimePro_LiteralDate(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETSERVERLITERALDATE_OFFSET))(this);
		}
		*/

		/*
		::RPG::Client::DateTimePro_LiteralDate GetBeijingLiteralDate()
		{
			return ((::RPG::Client::DateTimePro_LiteralDate(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETBEIJINGLITERALDATE_OFFSET))(this);
		}
		*/

		/*
		::RPG::Client::DateTimePro GetUtcStartOfDay()
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETUTCSTARTOFDAY_OFFSET))(this);
		}
		*/

		/*
		::RPG::Client::DateTimePro GetServerStartOfDay()
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFDAY_OFFSET))(this);
		}
		*/

		/*
		::RPG::Client::DateTimePro GetBeijingStartOfDay()
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETBEIJINGSTARTOFDAY_OFFSET))(this);
		}
		*/

		/*
		::RPG::Client::DateTimePro GetServerStartOfHour()
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFHOUR_OFFSET))(this);
		}
		*/

		/*
		::RPG::Client::DateTimePro GetBeijingStartOfHour()
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETBEIJINGSTARTOFHOUR_OFFSET))(this);
		}
		*/

		/*
		::RPG::Client::DateTimePro GetServerStartOfMonth()
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFMONTH_OFFSET))(this);
		}
		*/

		/*
		::RPG::Client::DateTimePro Add(::System::TimeSpan a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID, ::System::TimeSpan))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_ADD_OFFSET))(this, a1);
		}
		*/

		/*
		::RPG::Client::DateTimePro AddDays(::System::Double a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_ADDDAYS_OFFSET))(this, a1);
		}
		*/

		/*
		::RPG::Client::DateTimePro AddHours(::System::Double a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_ADDHOURS_OFFSET))(this, a1);
		}
		*/

		/*
		::RPG::Client::DateTimePro AddMinutes(::System::Double a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_ADDMINUTES_OFFSET))(this, a1);
		}
		*/

		/*
		::RPG::Client::DateTimePro AddSeconds(::System::Double a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_ADDSECONDS_OFFSET))(this, a1);
		}
		*/

		/*
		::RPG::Client::DateTimePro AddMilliseconds(::System::Double a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_ADDMILLISECONDS_OFFSET))(this, a1);
		}
		*/

		/*
		::RPG::Client::DateTimePro AddTicks(::System::Int64 a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_ADDTICKS_OFFSET))(this, a1);
		}
		*/

		/*
		::RPG::Client::DateTimePro AddMonthsInServerTime(::System::Int32 a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_ADDMONTHSINSERVERTIME_OFFSET))(this, a1);
		}
		*/

		/*
		::RPG::Client::DateTimePro AddMonthsInUtcTime(::System::Int32 a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_ADDMONTHSINUTCTIME_OFFSET))(this, a1);
		}
		*/

		/*
		::RPG::Client::DateTimePro AddMonthsInBeijingTime(::System::Int32 a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_ADDMONTHSINBEIJINGTIME_OFFSET))(this, a1);
		}
		*/

		/*
		static ::System::Int32 Compare(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2)
		{
			return ((::System::Int32(*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_COMPARE_OFFSET))(a1, a2);
		}
		*/

		/*
		::System::Int32 CompareTo(::RPG::Client::DateTimePro a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_COMPARETO_OFFSET))(this, a1);
		}
		*/

		/*
		static ::System::Boolean Equals(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2)
		{
			return ((::System::Boolean(*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_EQUALS_OFFSET))(a1, a2);
		}
		*/

		/*
		::System::Boolean Equals_1(::RPG::Client::DateTimePro a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_2(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_EQUALS_2_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2)
		{
			return ((::System::Boolean(*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2)
		{
			return ((::System::Boolean(*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_LessThan(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2)
		{
			return ((::System::Boolean(*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_OP_LESSTHAN_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_GreaterThan(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2)
		{
			return ((::System::Boolean(*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_OP_GREATERTHAN_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_LessThanOrEqual(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2)
		{
			return ((::System::Boolean(*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_OP_LESSTHANOREQUAL_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_GreaterThanOrEqual(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2)
		{
			return ((::System::Boolean(*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_OP_GREATERTHANOREQUAL_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::RPG::Client::DateTimePro op_Addition(::RPG::Client::DateTimePro a1, ::System::TimeSpan a2)
		{
			return ((::RPG::Client::DateTimePro(*)(::RPG::Client::DateTimePro, ::System::TimeSpan))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_OP_ADDITION_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::RPG::Client::DateTimePro op_Subtraction(::RPG::Client::DateTimePro a1, ::System::TimeSpan a2)
		{
			return ((::RPG::Client::DateTimePro(*)(::RPG::Client::DateTimePro, ::System::TimeSpan))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_OP_SUBTRACTION_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::TimeSpan op_Subtraction_1(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2)
		{
			return ((::System::TimeSpan(*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_OP_SUBTRACTION_1_OFFSET))(a1, a2);
		}
		*/

		/*
		::System::TimeSpan Subtract(::RPG::Client::DateTimePro a1)
		{
			return ((::System::TimeSpan(*)(::PVOID, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_SUBTRACT_OFFSET))(this, a1);
		}
		*/

		/*
		::RPG::Client::DateTimePro Subtract_1(::System::TimeSpan a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID, ::System::TimeSpan))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_SUBTRACT_1_OFFSET))(this, a1);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString_1(::System::String* a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_TOSTRING_1_OFFSET))(this, a1);
		}

		::System::String* ToString_2(::System::IFormatProvider* a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_TOSTRING_2_OFFSET))(this, a1);
		}

		::System::String* ToString_3(::System::String* a1, ::System::IFormatProvider* a2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_TOSTRING_3_OFFSET))(this, a1, a2);
		}

		/*
		static ::RPG::Client::DateTimePro _CreateByServerTime(::System::DateTime a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::System::DateTime))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO__CREATEBYSERVERTIME_OFFSET))(a1);
		}
		*/

		/*
		static ::RPG::Client::DateTimePro _CreateByLocalTime(::System::DateTime a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::System::DateTime))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO__CREATEBYLOCALTIME_OFFSET))(a1);
		}
		*/

		/*
		static ::RPG::Client::DateTimePro _CreateByUtcTime(::System::DateTime a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::System::DateTime))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO__CREATEBYUTCTIME_OFFSET))(a1);
		}
		*/

		/*
		static ::RPG::Client::DateTimePro _CreateByBeijingTime(::System::DateTime a1)
		{
			return ((::RPG::Client::DateTimePro(*)(::System::DateTime))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO__CREATEBYBEIJINGTIME_OFFSET))(a1);
		}
		*/

		::System::DateTime get__ServerTime()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GET__SERVERTIME_OFFSET))(this);
		}

		::System::DateTime get__LocalTime()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GET__LOCALTIME_OFFSET))(this);
		}

		::System::DateTime get__BeijingTime()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GET__BEIJINGTIME_OFFSET))(this);
		}

		/*
		static ::RPG::Client::DateTimePro get_MaxValue()
		{
			return ((::RPG::Client::DateTimePro(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GET_MAXVALUE_OFFSET))();
		}
		*/

		/*
		static ::RPG::Client::DateTimePro get_MinValue()
		{
			return ((::RPG::Client::DateTimePro(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DATETIMEPRO_GET_MINVALUE_OFFSET))();
		}
		*/

	};
}
