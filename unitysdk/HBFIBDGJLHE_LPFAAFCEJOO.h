#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBFIBDGJLHE_EIntersectionConnectState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class HBFIBDGJLHE;
class HBFIBDGJLHE_FGANPIMCGCI;
class HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD;
class HBFIBDGJLHE_LPPILDICBDG;
class HBFIBDGJLHE_PAMCCLAJCGK;
namespace BansheeGz::BGSpline::Components { class BGCcMath; }
namespace RPG::Client::CityCarFlow { class MonoCityCarFlowIntersection; }
namespace RPG::Client::CityCarFlow { class MonoCityCarFlowIntersection_Lane; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HBFIBDGJLHE_LPFAAFCEJOO_ACBFDHFCPBP_OFFSET UNITYSDK_OFFSET(0x17652CE0)
#define HBFIBDGJLHE_LPFAAFCEJOO_BKKKECLIGCO_OFFSET UNITYSDK_OFFSET(0x17652190)
#define HBFIBDGJLHE_LPFAAFCEJOO_CTOR_OFFSET UNITYSDK_OFFSET(0x17656ED0)
#define HBFIBDGJLHE_LPFAAFCEJOO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17658F50)
#define HBFIBDGJLHE_LPFAAFCEJOO_ENKGNEHAODP_OFFSET UNITYSDK_OFFSET(0x17664690)
#define HBFIBDGJLHE_LPFAAFCEJOO_ENMOIEPGJOF_OFFSET UNITYSDK_OFFSET(0x17664620)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_CARS_OFFSET UNITYSDK_OFFSET(0x17664420)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_CONNECTIONSTATE_OFFSET UNITYSDK_OFFSET(0x17664440)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_CONNECTROADINFO_OFFSET UNITYSDK_OFFSET(0x176643E0)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x17664280)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_ISFORCECLOSE_OFFSET UNITYSDK_OFFSET(0x17664460)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_MATH_OFFSET UNITYSDK_OFFSET(0x17664220)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17664210)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x17664260)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_PARENTROADS_OFFSET UNITYSDK_OFFSET(0x176643C0)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_POSITIVE_OFFSET UNITYSDK_OFFSET(0x17664240)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x17664400)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_SPEEDMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x176642A0)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x17664340)
#define HBFIBDGJLHE_LPFAAFCEJOO_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x176642C0)
#define HBFIBDGJLHE_LPFAAFCEJOO_HGPOBJFNAKB_OFFSET UNITYSDK_OFFSET(0x1765D070)
#define HBFIBDGJLHE_LPFAAFCEJOO_IHBLGGDOAPG_OFFSET UNITYSDK_OFFSET(0x17654100)
#define HBFIBDGJLHE_LPFAAFCEJOO_IKKNECEBBDK_OFFSET UNITYSDK_OFFSET(0x17664CF0)
#define HBFIBDGJLHE_LPFAAFCEJOO_IMBEPGDNPFB_OFFSET UNITYSDK_OFFSET(0x176646E0)
#define HBFIBDGJLHE_LPFAAFCEJOO_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0x17658090)
#define HBFIBDGJLHE_LPFAAFCEJOO_JDPGOCMDFLD_OFFSET UNITYSDK_OFFSET(0x1765C7C0)
#define HBFIBDGJLHE_LPFAAFCEJOO_KDMGGJDJKEO_OFFSET UNITYSDK_OFFSET(0x17664590)
#define HBFIBDGJLHE_LPFAAFCEJOO_KOOAEJJPFLA_OFFSET UNITYSDK_OFFSET(0x17664490)
#define HBFIBDGJLHE_LPFAAFCEJOO_LBGMEHCBDDL_OFFSET UNITYSDK_OFFSET(0x1765D010)
#define HBFIBDGJLHE_LPFAAFCEJOO_NHNPPPHPJKD_OFFSET UNITYSDK_OFFSET(0x17664510)
#define HBFIBDGJLHE_LPFAAFCEJOO_SET_CARS_OFFSET UNITYSDK_OFFSET(0x17664430)
#define HBFIBDGJLHE_LPFAAFCEJOO_SET_CONNECTIONSTATE_OFFSET UNITYSDK_OFFSET(0x17664450)
#define HBFIBDGJLHE_LPFAAFCEJOO_SET_CONNECTROADINFO_OFFSET UNITYSDK_OFFSET(0x176643F0)
#define HBFIBDGJLHE_LPFAAFCEJOO_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x17664290)
#define HBFIBDGJLHE_LPFAAFCEJOO_SET_ISFORCECLOSE_OFFSET UNITYSDK_OFFSET(0x17664470)
#define HBFIBDGJLHE_LPFAAFCEJOO_SET_MATH_OFFSET UNITYSDK_OFFSET(0x17664230)
#define HBFIBDGJLHE_LPFAAFCEJOO_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0x17664270)
#define HBFIBDGJLHE_LPFAAFCEJOO_SET_PARENTROADS_OFFSET UNITYSDK_OFFSET(0x176643D0)
#define HBFIBDGJLHE_LPFAAFCEJOO_SET_POSITIVE_OFFSET UNITYSDK_OFFSET(0x17664250)
#define HBFIBDGJLHE_LPFAAFCEJOO_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x17664410)
#define HBFIBDGJLHE_LPFAAFCEJOO_SET_SPEEDMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x176642B0)

inline static constexpr unsigned int HBFIBDGJLHE_LPFAAFCEJOO_TypeDefinitionIndex = 88414;

	class HBFIBDGJLHE_LPFAAFCEJOO : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* _ParentRoads_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* _Cars_k__BackingField; // 0x18
		::BansheeGz::BGSpline::Components::BGCcMath* _Math_k__BackingField; // 0x20
		::HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD* _ConnectRoadInfo_k__BackingField; // 0x28
		::System::String* _Name_k__BackingField; // 0x30
		::HBFIBDGJLHE* _Proxy_k__BackingField; // 0x38
		::System::Single _Distance_k__BackingField; // 0x40
		::System::Single _Offset_k__BackingField; // 0x44
		::System::Boolean _Positive_k__BackingField; // 0x48
		::System::Boolean _IsForceClose_k__BackingField; // 0x49
		::System::Byte _padding0[0x2];
		::HBFIBDGJLHE_EIntersectionConnectState _ConnectionState_k__BackingField; // 0x4C
		::System::Single _SpeedMultiplier_k__BackingField; // 0x50
		::System::Void _ctor(::HBFIBDGJLHE* a1, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection* a2, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection_Lane* a3)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE*, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection*, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection_Lane*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_NAME_OFFSET))(this);
		}

		::BansheeGz::BGSpline::Components::BGCcMath* get_Math()
		{
			return ((::BansheeGz::BGSpline::Components::BGCcMath*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_MATH_OFFSET))(this);
		}

		::System::Void set_Math(::BansheeGz::BGSpline::Components::BGCcMath* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BansheeGz::BGSpline::Components::BGCcMath*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_SET_MATH_OFFSET))(this, a1);
		}

		::System::Boolean get_Positive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_POSITIVE_OFFSET))(this);
		}

		::System::Void set_Positive(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_SET_POSITIVE_OFFSET))(this, a1);
		}

		::System::Single get_Offset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_OFFSET_OFFSET))(this);
		}

		::System::Void set_Offset(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_SET_OFFSET_OFFSET))(this, a1);
		}

		::System::Single get_Distance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_DISTANCE_OFFSET))(this);
		}

		::System::Void set_Distance(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_SET_DISTANCE_OFFSET))(this, a1);
		}

		::System::Single get_SpeedMultiplier()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_SPEEDMULTIPLIER_OFFSET))(this);
		}

		::System::Void set_SpeedMultiplier(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_SET_SPEEDMULTIPLIER_OFFSET))(this, a1);
		}

		::System::Single get_Width()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_WIDTH_OFFSET))(this);
		}

		::System::Single get_Weight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_WEIGHT_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* get_ParentRoads()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_PARENTROADS_OFFSET))(this);
		}

		::System::Void set_ParentRoads(::Il2CppArray<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_SET_PARENTROADS_OFFSET))(this, a1);
		}

		::HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD* get_ConnectRoadInfo()
		{
			return ((::HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_CONNECTROADINFO_OFFSET))(this);
		}

		::System::Void set_ConnectRoadInfo(::HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_SET_CONNECTROADINFO_OFFSET))(this, a1);
		}

		::HBFIBDGJLHE_PAMCCLAJCGK* IHBLGGDOAPG()
		{
			return ((::HBFIBDGJLHE_PAMCCLAJCGK*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_IHBLGGDOAPG_OFFSET))(this);
		}

		::HBFIBDGJLHE* get_Proxy()
		{
			return ((::HBFIBDGJLHE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_PROXY_OFFSET))(this);
		}

		::System::Void set_Proxy(::HBFIBDGJLHE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_SET_PROXY_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_Cars()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_CARS_OFFSET))(this);
		}

		::System::Void set_Cars(::System::Collections::Generic::List_1<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_SET_CARS_OFFSET))(this, a1);
		}

		::System::Boolean BKKKECLIGCO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_BKKKECLIGCO_OFFSET))(this);
		}

		::System::Boolean ACBFDHFCPBP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_ACBFDHFCPBP_OFFSET))(this);
		}

		::HBFIBDGJLHE_EIntersectionConnectState get_ConnectionState()
		{
			return ((::HBFIBDGJLHE_EIntersectionConnectState(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_CONNECTIONSTATE_OFFSET))(this);
		}

		::System::Void set_ConnectionState(::HBFIBDGJLHE_EIntersectionConnectState a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_EIntersectionConnectState))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_SET_CONNECTIONSTATE_OFFSET))(this, a1);
		}

		::System::Boolean get_IsForceClose()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_GET_ISFORCECLOSE_OFFSET))(this);
		}

		::System::Void set_IsForceClose(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_SET_ISFORCECLOSE_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_DISPOSE_OFFSET))(this);
		}

		::System::Void JDEKJLHMPLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_JDEKJLHMPLG_OFFSET))(this);
		}

		::HBFIBDGJLHE_FGANPIMCGCI* KOOAEJJPFLA(::System::Int32 a1)
		{
			return ((::HBFIBDGJLHE_FGANPIMCGCI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_KOOAEJJPFLA_OFFSET))(this, a1);
		}

		::System::Int32 JDPGOCMDFLD()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_JDPGOCMDFLD_OFFSET))(this);
		}

		::System::Void NHNPPPHPJKD(::HBFIBDGJLHE_FGANPIMCGCI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_FGANPIMCGCI*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_NHNPPPHPJKD_OFFSET))(this, a1);
		}

		::System::Void KDMGGJDJKEO(::HBFIBDGJLHE_FGANPIMCGCI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_FGANPIMCGCI*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_KDMGGJDJKEO_OFFSET))(this, a1);
		}

		::HBFIBDGJLHE_LPPILDICBDG* ENMOIEPGJOF(::System::Int32 a1)
		{
			return ((::HBFIBDGJLHE_LPPILDICBDG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_ENMOIEPGJOF_OFFSET))(this, a1);
		}

		::HBFIBDGJLHE_LPPILDICBDG* LBGMEHCBDDL(::System::Int32 a1)
		{
			return ((::HBFIBDGJLHE_LPPILDICBDG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_LBGMEHCBDDL_OFFSET))(this, a1);
		}

		::System::Int32 ENKGNEHAODP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_ENKGNEHAODP_OFFSET))(this);
		}

		::System::Int32 HGPOBJFNAKB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_HGPOBJFNAKB_OFFSET))(this);
		}

		::System::Void IMBEPGDNPFB(::System::Single a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_IMBEPGDNPFB_OFFSET))(this, a1, a2, a3, a4);
		}

		::HBFIBDGJLHE_LPPILDICBDG* IKKNECEBBDK()
		{
			return ((::HBFIBDGJLHE_LPPILDICBDG*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LPFAAFCEJOO_IKKNECEBBDK_OFFSET))(this);
		}

	};
