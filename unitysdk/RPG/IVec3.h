#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }

#define RPG_IVEC3_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0x1FE35F80)
#define RPG_IVEC3_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x3EEB120)
#define RPG_IVEC3_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE36230)
#define RPG_IVEC3_CJIGHOGJGHJ_OFFSET UNITYSDK_OFFSET(0x1FE36030)
#define RPG_IVEC3_CTOR_1_OFFSET UNITYSDK_OFFSET(0x3EEB0B0)
#define RPG_IVEC3_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define RPG_IVEC3_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x19340)
#define RPG_IVEC3_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FE36080)
#define RPG_IVEC3_EBLLCHBCJGG_1_OFFSET UNITYSDK_OFFSET(0x1FE36010)
#define RPG_IVEC3_EBLLCHBCJGG_OFFSET UNITYSDK_OFFSET(0x1FE35FE0)
#define RPG_IVEC3_EFNAJMADAHM_OFFSET UNITYSDK_OFFSET(0x1FE35DD0)
#define RPG_IVEC3_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEB0E0)
#define RPG_IVEC3_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FE36060)
#define RPG_IVEC3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEB0C0)
#define RPG_IVEC3_GET_BACK_OFFSET UNITYSDK_OFFSET(0x1FE35EE0)
#define RPG_IVEC3_GET_DOWN_OFFSET UNITYSDK_OFFSET(0x1FE35F20)
#define RPG_IVEC3_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0x1FE35EC0)
#define RPG_IVEC3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EEAFA0)
#define RPG_IVEC3_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1FE35F40)
#define RPG_IVEC3_GET_ONE_OFFSET UNITYSDK_OFFSET(0x1FE35EA0)
#define RPG_IVEC3_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x1FE35F60)
#define RPG_IVEC3_GET_UP_OFFSET UNITYSDK_OFFSET(0x1FE35F00)
#define RPG_IVEC3_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x1FE35E80)
#define RPG_IVEC3_GIAOOPPHODF_OFFSET UNITYSDK_OFFSET(0x1FE35FA0)
#define RPG_IVEC3_KKNANAIFIOM_OFFSET UNITYSDK_OFFSET(0x1FE35FC0)
#define RPG_IVEC3_LANBHJGNMFI_OFFSET UNITYSDK_OFFSET(0x1FE35E50)
#define RPG_IVEC3_NKAACMGNNPK_OFFSET UNITYSDK_OFFSET(0x1FE35E10)
#define RPG_IVEC3_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EEB020)
#define RPG_IVEC3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEB110)

namespace RPG
{
	inline static constexpr unsigned int IVec3_TypeDefinitionIndex = 6403;

	struct alignas(4) IVec3
	{
		::System::Int32 x; // 0x10
		::System::Int32 y; // 0x14
		::System::Int32 z; // 0x18
		static ::RPG::IVec3* StaticGet_zeroVector()
		{
			return (::RPG::IVec3*)UnitySDK::FromName("RPG", "IVec3")->GetStaticField(0x8830);
		}

		static ::RPG::IVec3* StaticGet_backVector()
		{
			return (::RPG::IVec3*)UnitySDK::FromName("RPG", "IVec3")->GetStaticField(0x883C);
		}

		static ::RPG::IVec3* StaticGet_forwardVector()
		{
			return (::RPG::IVec3*)UnitySDK::FromName("RPG", "IVec3")->GetStaticField(0x8848);
		}

		static ::RPG::IVec3* StaticGet_leftVector()
		{
			return (::RPG::IVec3*)UnitySDK::FromName("RPG", "IVec3")->GetStaticField(0x8854);
		}

		static ::RPG::IVec3* StaticGet_downVector()
		{
			return (::RPG::IVec3*)UnitySDK::FromName("RPG", "IVec3")->GetStaticField(0x8860);
		}

		static ::RPG::IVec3* StaticGet_rightVector()
		{
			return (::RPG::IVec3*)UnitySDK::FromName("RPG", "IVec3")->GetStaticField(0x886C);
		}

		static ::RPG::IVec3* StaticGet_oneVector()
		{
			return (::RPG::IVec3*)UnitySDK::FromName("RPG", "IVec3")->GetStaticField(0x8878);
		}

		static ::RPG::IVec3* StaticGet_upVector()
		{
			return (::RPG::IVec3*)UnitySDK::FromName("RPG", "IVec3")->GetStaticField(0x8884);
		}

		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_IVEC3_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _ctor_1(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_IVEC3_CTOR_1_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_IVEC3_CCTOR_OFFSET))();
		}

		::System::Int32 get_Item(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_IVEC3_GET_ITEM_OFFSET))(this, a1);
		}

		::System::Void set_Item(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_IVEC3_SET_ITEM_OFFSET))(this, a1, a2);
		}

		::System::Void DADCFBHGLOH(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_IVEC3_DADCFBHGLOH_OFFSET))(this, a1, a2, a3);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_IVEC3_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_IVEC3_EQUALS_OFFSET))(this, a1);
		}

		/*
		static ::RPG::IVec3 EFNAJMADAHM(::RPG::IVec3 a1, ::RPG::IVec3 a2)
		{
			return ((::RPG::IVec3(*)(::RPG::IVec3, ::RPG::IVec3))((::PBYTE)hIl2Cpp + RPG_IVEC3_EFNAJMADAHM_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::RPG::IVec3 NKAACMGNNPK(::RPG::IVec3 a1, ::RPG::IVec3 a2)
		{
			return ((::RPG::IVec3(*)(::RPG::IVec3, ::RPG::IVec3))((::PBYTE)hIl2Cpp + RPG_IVEC3_NKAACMGNNPK_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::RPG::IVec3 LANBHJGNMFI(::RPG::IVec3 a1)
		{
			return ((::RPG::IVec3(*)(::RPG::IVec3))((::PBYTE)hIl2Cpp + RPG_IVEC3_LANBHJGNMFI_OFFSET))(a1);
		}
		*/

		/*
		static ::RPG::IVec3 get_zero()
		{
			return ((::RPG::IVec3(*)())((::PBYTE)hIl2Cpp + RPG_IVEC3_GET_ZERO_OFFSET))();
		}
		*/

		/*
		static ::RPG::IVec3 get_one()
		{
			return ((::RPG::IVec3(*)())((::PBYTE)hIl2Cpp + RPG_IVEC3_GET_ONE_OFFSET))();
		}
		*/

		/*
		static ::RPG::IVec3 get_forward()
		{
			return ((::RPG::IVec3(*)())((::PBYTE)hIl2Cpp + RPG_IVEC3_GET_FORWARD_OFFSET))();
		}
		*/

		/*
		static ::RPG::IVec3 get_back()
		{
			return ((::RPG::IVec3(*)())((::PBYTE)hIl2Cpp + RPG_IVEC3_GET_BACK_OFFSET))();
		}
		*/

		/*
		static ::RPG::IVec3 get_up()
		{
			return ((::RPG::IVec3(*)())((::PBYTE)hIl2Cpp + RPG_IVEC3_GET_UP_OFFSET))();
		}
		*/

		/*
		static ::RPG::IVec3 get_down()
		{
			return ((::RPG::IVec3(*)())((::PBYTE)hIl2Cpp + RPG_IVEC3_GET_DOWN_OFFSET))();
		}
		*/

		/*
		static ::RPG::IVec3 get_left()
		{
			return ((::RPG::IVec3(*)())((::PBYTE)hIl2Cpp + RPG_IVEC3_GET_LEFT_OFFSET))();
		}
		*/

		/*
		static ::RPG::IVec3 get_right()
		{
			return ((::RPG::IVec3(*)())((::PBYTE)hIl2Cpp + RPG_IVEC3_GET_RIGHT_OFFSET))();
		}
		*/

		/*
		static ::RPG::IVec3 ALJJDGONFDD(::RPG::IVec3 a1, ::RPG::IVec3 a2)
		{
			return ((::RPG::IVec3(*)(::RPG::IVec3, ::RPG::IVec3))((::PBYTE)hIl2Cpp + RPG_IVEC3_ALJJDGONFDD_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::RPG::IVec3 GIAOOPPHODF(::RPG::IVec3 a1, ::RPG::IVec3 a2)
		{
			return ((::RPG::IVec3(*)(::RPG::IVec3, ::RPG::IVec3))((::PBYTE)hIl2Cpp + RPG_IVEC3_GIAOOPPHODF_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::RPG::IVec3 KKNANAIFIOM(::RPG::IVec3 a1)
		{
			return ((::RPG::IVec3(*)(::RPG::IVec3))((::PBYTE)hIl2Cpp + RPG_IVEC3_KKNANAIFIOM_OFFSET))(a1);
		}
		*/

		/*
		static ::RPG::IVec3 EBLLCHBCJGG(::RPG::IVec3 a1, ::System::Int32 a2)
		{
			return ((::RPG::IVec3(*)(::RPG::IVec3, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_IVEC3_EBLLCHBCJGG_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::RPG::IVec3 EBLLCHBCJGG_1(::System::Int32 a1, ::RPG::IVec3 a2)
		{
			return ((::RPG::IVec3(*)(::System::Int32, ::RPG::IVec3))((::PBYTE)hIl2Cpp + RPG_IVEC3_EBLLCHBCJGG_1_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::RPG::IVec3 CJIGHOGJGHJ(::RPG::IVec3 a1, ::System::Int32 a2)
		{
			return ((::RPG::IVec3(*)(::RPG::IVec3, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_IVEC3_CJIGHOGJGHJ_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean FEIIDFFOICL(::RPG::IVec3 a1, ::RPG::IVec3 a2)
		{
			return ((::System::Boolean(*)(::RPG::IVec3, ::RPG::IVec3))((::PBYTE)hIl2Cpp + RPG_IVEC3_FEIIDFFOICL_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean DLDBLNNPHKE(::RPG::IVec3 a1, ::RPG::IVec3 a2)
		{
			return ((::System::Boolean(*)(::RPG::IVec3, ::RPG::IVec3))((::PBYTE)hIl2Cpp + RPG_IVEC3_DLDBLNNPHKE_OFFSET))(a1, a2);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_IVEC3_TOSTRING_OFFSET))(this);
		}

		::System::String* BDJPPIMOJBH(::System::String* a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_IVEC3_BDJPPIMOJBH_OFFSET))(this, a1);
		}

	};
}
