#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK::PC::OS { class GoodsPlatformGooglePlay_GoogleExchangeCallback; }
namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_ERRORCODEMAPPINGGOOGLE_OFFSET UNITYSDK_OFFSET(0x1DED8E90)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_EXCHANGEGOOGLESTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x1DED9120)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_FINDGOOGLEPRODUCT_OFFSET UNITYSDK_OFFSET(0x1DEDB920)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GETGOOGLEQUERYIDS_OFFSET UNITYSDK_OFFSET(0x1DED98C0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEPLAYAMOUNT_OFFSET UNITYSDK_OFFSET(0x1DEDB960)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_MERGEGOOGLESTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x1DEDA960)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTGOOGLE_OFFSET UNITYSDK_OFFSET(0x1DED8EC0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTUNREASONABLEDISCOUNT_OFFSET UNITYSDK_OFFSET(0x1DEDA040)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RESPONDGOOGLE_OFFSET UNITYSDK_OFFSET(0x1DED8A20)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOODSLIST_OFFSET UNITYSDK_OFFSET(0x1DED8560)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOOGLEGOODSLIST_OFFSET UNITYSDK_OFFSET(0x1DED8C80)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_UNREASONABLEDISCOUNTREASON_OFFSET UNITYSDK_OFFSET(0x1DEDBA50)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay_TypeDefinitionIndex = 8807;

	class GoodsPlatformGooglePlay : public ::System::Object
	{
	public:
		// static const ::System::Object EC_INTERNAL_ERROR; // 0x0
		// static const ::System::String* PAY_LIST_GOODS_REQUEST; // 0x0
		static ::System::Void RetrieveGoodsList(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOODSLIST_OFFSET))(a1, a2);
		}

		static ::System::Void RetrieveGoogleGoodsList(::System::Int32 a1, ::System::String* a2, ::System::Boolean a3, ::MiHoYo::SDK::JSONObject* a4, ::System::Int64 a5, ::System::Action_1<::System::String*>* a6)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::JSONObject*, ::System::Int64, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOOGLEGOODSLIST_OFFSET))(a1, a2, a3, a4, a5, a6);
		}

		static ::System::Void RespondGoogle(::System::Action_1<::System::String*>* a1, ::System::Int32 a2, ::System::String* a3, ::MiHoYo::SDK::JSONObject* a4)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONObject*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RESPONDGOOGLE_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void ReportGoogle(::System::Int32 a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Int64 a4, ::System::Int64 a5)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTGOOGLE_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::System::Int32 ErrorCodeMappingGoogle(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_ERRORCODEMAPPINGGOOGLE_OFFSET))(a1);
		}

		static ::System::Void ExchangeGoogleStoreItemInfo(::MiHoYo::SDK::JSONArray* a1, ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay_GoogleExchangeCallback* a2)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::JSONArray*, ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay_GoogleExchangeCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_EXCHANGEGOOGLESTOREITEMINFO_OFFSET))(a1, a2);
		}

		static ::MiHoYo::SDK::JSONArray* MergeGoogleStoreItemInfo(::MiHoYo::SDK::JSONArray* a1, ::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* a2)
		{
			return ((::MiHoYo::SDK::JSONArray*(*)(::MiHoYo::SDK::JSONArray*, ::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_MERGEGOOGLESTOREITEMINFO_OFFSET))(a1, a2);
		}

		static ::System::String* GooglePlayAmount(::MiHoYo::SDK::PC::OS::ProductData* a1)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::PC::OS::ProductData*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEPLAYAMOUNT_OFFSET))(a1);
		}

		static ::MiHoYo::SDK::PC::OS::ProductData* FindGoogleProduct(::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* a1, ::System::String* a2)
		{
			return ((::MiHoYo::SDK::PC::OS::ProductData*(*)(::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_FINDGOOGLEPRODUCT_OFFSET))(a1, a2);
		}

		static ::Il2CppArray<::System::String*>* GetGoogleQueryIds(::MiHoYo::SDK::JSONArray* a1)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::MiHoYo::SDK::JSONArray*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GETGOOGLEQUERYIDS_OFFSET))(a1);
		}

		static ::System::Void ReportUnreasonableDiscount(::MiHoYo::SDK::JSONArray* a1, ::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* a2)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::JSONArray*, ::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTUNREASONABLEDISCOUNT_OFFSET))(a1, a2);
		}

		static ::System::String* UnreasonableDiscountReason(::MiHoYo::SDK::PC::OS::ProductData* a1, ::MiHoYo::SDK::PC::OS::ProductData* a2)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::PC::OS::ProductData*, ::MiHoYo::SDK::PC::OS::ProductData*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_UNREASONABLEDISCOUNTREASON_OFFSET))(a1, a2);
		}

	};
}
