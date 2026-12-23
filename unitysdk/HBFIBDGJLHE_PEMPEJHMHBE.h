#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HBFIBDGJLHE;
class HBFIBDGJLHE_FGANPIMCGCI;
class HBFIBDGJLHE_PAMCCLAJCGK;
class HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL;
namespace RPG::Client::CityCarFlow { class MonoCityCarEmitter; }
namespace System { class Object; }
namespace System { class String; }

#define HBFIBDGJLHE_PEMPEJHMHBE_CHLJIPECLKA_OFFSET UNITYSDK_OFFSET(0x17665720)
#define HBFIBDGJLHE_PEMPEJHMHBE_CTOR_OFFSET UNITYSDK_OFFSET(0x176568E0)
#define HBFIBDGJLHE_PEMPEJHMHBE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17658FB0)
#define HBFIBDGJLHE_PEMPEJHMHBE_GET_BINDROADNAMES_OFFSET UNITYSDK_OFFSET(0x17665630)
#define HBFIBDGJLHE_PEMPEJHMHBE_GET_BINDROADS_OFFSET UNITYSDK_OFFSET(0x17665650)
#define HBFIBDGJLHE_PEMPEJHMHBE_GET_DATAS_OFFSET UNITYSDK_OFFSET(0x17665610)
#define HBFIBDGJLHE_PEMPEJHMHBE_GET_DATAWEIGHT_OFFSET UNITYSDK_OFFSET(0x176655F0)
#define HBFIBDGJLHE_PEMPEJHMHBE_GET_FIRERATIO_OFFSET UNITYSDK_OFFSET(0x17665670)
#define HBFIBDGJLHE_PEMPEJHMHBE_GET_MAXDELTATIME_OFFSET UNITYSDK_OFFSET(0x176655D0)
#define HBFIBDGJLHE_PEMPEJHMHBE_GET_MINDELTATIME_OFFSET UNITYSDK_OFFSET(0x176655B0)
#define HBFIBDGJLHE_PEMPEJHMHBE_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x17665590)
#define HBFIBDGJLHE_PEMPEJHMHBE_GET_WAITSECONDS_OFFSET UNITYSDK_OFFSET(0x17665690)
#define HBFIBDGJLHE_PEMPEJHMHBE_HEFPBEONHNF_OFFSET UNITYSDK_OFFSET(0x1765BFD0)
#define HBFIBDGJLHE_PEMPEJHMHBE_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0x17657E10)
#define HBFIBDGJLHE_PEMPEJHMHBE_KDJCDEEONJB_OFFSET UNITYSDK_OFFSET(0x1765A860)
#define HBFIBDGJLHE_PEMPEJHMHBE_LMBHJGDFGNN_OFFSET UNITYSDK_OFFSET(0x1765BBC0)
#define HBFIBDGJLHE_PEMPEJHMHBE_NLDHKPHENBI_OFFSET UNITYSDK_OFFSET(0x17665910)
#define HBFIBDGJLHE_PEMPEJHMHBE_OGOHDLIKPLE_OFFSET UNITYSDK_OFFSET(0x176659D0)
#define HBFIBDGJLHE_PEMPEJHMHBE_OIAENCEMNHK_OFFSET UNITYSDK_OFFSET(0x176656C0)
#define HBFIBDGJLHE_PEMPEJHMHBE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1765A7F0)
#define HBFIBDGJLHE_PEMPEJHMHBE_SET_BINDROADNAMES_OFFSET UNITYSDK_OFFSET(0x17665640)
#define HBFIBDGJLHE_PEMPEJHMHBE_SET_BINDROADS_OFFSET UNITYSDK_OFFSET(0x17665660)
#define HBFIBDGJLHE_PEMPEJHMHBE_SET_DATAS_OFFSET UNITYSDK_OFFSET(0x17665620)
#define HBFIBDGJLHE_PEMPEJHMHBE_SET_DATAWEIGHT_OFFSET UNITYSDK_OFFSET(0x17665600)
#define HBFIBDGJLHE_PEMPEJHMHBE_SET_FIRERATIO_OFFSET UNITYSDK_OFFSET(0x17665680)
#define HBFIBDGJLHE_PEMPEJHMHBE_SET_MAXDELTATIME_OFFSET UNITYSDK_OFFSET(0x176655E0)
#define HBFIBDGJLHE_PEMPEJHMHBE_SET_MINDELTATIME_OFFSET UNITYSDK_OFFSET(0x176655C0)
#define HBFIBDGJLHE_PEMPEJHMHBE_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x176655A0)
#define HBFIBDGJLHE_PEMPEJHMHBE_SET_WAITSECONDS_OFFSET UNITYSDK_OFFSET(0x176656A0)

inline static constexpr unsigned int HBFIBDGJLHE_PEMPEJHMHBE_TypeDefinitionIndex = 88405;

	class HBFIBDGJLHE_PEMPEJHMHBE : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* _BindRoadNames_k__BackingField; // 0x10
		::HBFIBDGJLHE* _Proxy_k__BackingField; // 0x18
		::Il2CppArray<::System::Object*>* _BindRoads_k__BackingField; // 0x20
		::Il2CppArray<::System::Object*>* _Datas_k__BackingField; // 0x28
		::System::Single _WaitSeconds_k__BackingField; // 0x30
		::System::Single _MinDeltaTime_k__BackingField; // 0x34
		::System::Single _FireRatio_k__BackingField; // 0x38
		::System::Single _DataWeight_k__BackingField; // 0x3C
		::System::Single _MaxDeltaTime_k__BackingField; // 0x40
		::System::Void _ctor(::HBFIBDGJLHE* a1, ::RPG::Client::CityCarFlow::MonoCityCarEmitter* a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE*, ::RPG::Client::CityCarFlow::MonoCityCarEmitter*, ::System::String*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::HBFIBDGJLHE* get_Proxy()
		{
			return ((::HBFIBDGJLHE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_GET_PROXY_OFFSET))(this);
		}

		::System::Void set_Proxy(::HBFIBDGJLHE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_SET_PROXY_OFFSET))(this, a1);
		}

		::System::Single get_MinDeltaTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_GET_MINDELTATIME_OFFSET))(this);
		}

		::System::Void set_MinDeltaTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_SET_MINDELTATIME_OFFSET))(this, a1);
		}

		::System::Single get_MaxDeltaTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_GET_MAXDELTATIME_OFFSET))(this);
		}

		::System::Void set_MaxDeltaTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_SET_MAXDELTATIME_OFFSET))(this, a1);
		}

		::System::Single get_DataWeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_GET_DATAWEIGHT_OFFSET))(this);
		}

		::System::Void set_DataWeight(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_SET_DATAWEIGHT_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::Object*>* get_Datas()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_GET_DATAS_OFFSET))(this);
		}

		::System::Void set_Datas(::Il2CppArray<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_SET_DATAS_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::String*>* get_BindRoadNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_GET_BINDROADNAMES_OFFSET))(this);
		}

		::System::Void set_BindRoadNames(::Il2CppArray<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_SET_BINDROADNAMES_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::Object*>* get_BindRoads()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_GET_BINDROADS_OFFSET))(this);
		}

		::System::Void set_BindRoads(::Il2CppArray<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_SET_BINDROADS_OFFSET))(this, a1);
		}

		::System::Single get_FireRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_GET_FIRERATIO_OFFSET))(this);
		}

		::System::Void set_FireRatio(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_SET_FIRERATIO_OFFSET))(this, a1);
		}

		::System::Single get_WaitSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_GET_WAITSECONDS_OFFSET))(this);
		}

		::System::Void set_WaitSeconds(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_SET_WAITSECONDS_OFFSET))(this, a1);
		}

		::System::Void JDEKJLHMPLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_JDEKJLHMPLG_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_PAGKOAEOLKA_OFFSET))(this, a1);
		}

		::System::Boolean KDJCDEEONJB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_KDJCDEEONJB_OFFSET))(this);
		}

		::System::Void LMBHJGDFGNN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_LMBHJGDFGNN_OFFSET))(this, a1);
		}

		::System::Single OIAENCEMNHK()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_OIAENCEMNHK_OFFSET))(this);
		}

		::HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL* NLDHKPHENBI()
		{
			return ((::HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_NLDHKPHENBI_OFFSET))(this);
		}

		::HBFIBDGJLHE_FGANPIMCGCI* CHLJIPECLKA()
		{
			return ((::HBFIBDGJLHE_FGANPIMCGCI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_CHLJIPECLKA_OFFSET))(this);
		}

		::HBFIBDGJLHE_FGANPIMCGCI* HEFPBEONHNF(::HBFIBDGJLHE_PAMCCLAJCGK* a1, ::System::Single a2)
		{
			return ((::HBFIBDGJLHE_FGANPIMCGCI*(*)(::PVOID, ::HBFIBDGJLHE_PAMCCLAJCGK*, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_HEFPBEONHNF_OFFSET))(this, a1, a2);
		}

		::HBFIBDGJLHE_PAMCCLAJCGK* OGOHDLIKPLE(::HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL* a1)
		{
			return ((::HBFIBDGJLHE_PAMCCLAJCGK*(*)(::PVOID, ::HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_PEMPEJHMHBE_OGOHDLIKPLE_OFFSET))(this, a1);
		}

	};
