#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HBFIBDGJLHE;
class HBFIBDGJLHE_LPPILDICBDG;
namespace System { class Object; }

#define HBFIBDGJLHE_EGBCIGABDHI_BMOAOMAMPDD_1_OFFSET UNITYSDK_OFFSET(0x1765CBD0)
#define HBFIBDGJLHE_EGBCIGABDHI_BMOAOMAMPDD_OFFSET UNITYSDK_OFFSET(0x1765CA40)
#define HBFIBDGJLHE_EGBCIGABDHI_CTOR_OFFSET UNITYSDK_OFFSET(0x17657040)
#define HBFIBDGJLHE_EGBCIGABDHI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17658DE0)
#define HBFIBDGJLHE_EGBCIGABDHI_GET_INTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x1765C980)
#define HBFIBDGJLHE_EGBCIGABDHI_GET_ISCLOSEINTERSECTION_OFFSET UNITYSDK_OFFSET(0x1765C9A0)
#define HBFIBDGJLHE_EGBCIGABDHI_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x1765C960)
#define HBFIBDGJLHE_EGBCIGABDHI_NAHACLBAHKB_OFFSET UNITYSDK_OFFSET(0x1765C9C0)
#define HBFIBDGJLHE_EGBCIGABDHI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1765B4D0)
#define HBFIBDGJLHE_EGBCIGABDHI_SET_INTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x1765C990)
#define HBFIBDGJLHE_EGBCIGABDHI_SET_ISCLOSEINTERSECTION_OFFSET UNITYSDK_OFFSET(0x1765C9B0)
#define HBFIBDGJLHE_EGBCIGABDHI_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x1765C970)

inline static constexpr unsigned int HBFIBDGJLHE_EGBCIGABDHI_TypeDefinitionIndex = 88410;

	class HBFIBDGJLHE_EGBCIGABDHI : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* _Intersections_k__BackingField; // 0x10
		::HBFIBDGJLHE* _Proxy_k__BackingField; // 0x18
		::System::Boolean _IsCloseIntersection_k__BackingField; // 0x20
		::System::Void _ctor(::HBFIBDGJLHE* a1, ::Il2CppArray<::System::Object*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_EGBCIGABDHI_CTOR_OFFSET))(this, a1, a2);
		}

		::HBFIBDGJLHE* get_Proxy()
		{
			return ((::HBFIBDGJLHE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_EGBCIGABDHI_GET_PROXY_OFFSET))(this);
		}

		::System::Void set_Proxy(::HBFIBDGJLHE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_EGBCIGABDHI_SET_PROXY_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::Object*>* get_Intersections()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_EGBCIGABDHI_GET_INTERSECTIONS_OFFSET))(this);
		}

		::System::Void set_Intersections(::Il2CppArray<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_EGBCIGABDHI_SET_INTERSECTIONS_OFFSET))(this, a1);
		}

		::System::Boolean get_IsCloseIntersection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_EGBCIGABDHI_GET_ISCLOSEINTERSECTION_OFFSET))(this);
		}

		::System::Void set_IsCloseIntersection(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_EGBCIGABDHI_SET_ISCLOSEINTERSECTION_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_EGBCIGABDHI_DISPOSE_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_EGBCIGABDHI_PAGKOAEOLKA_OFFSET))(this, a1);
		}

		::System::Void NAHACLBAHKB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_EGBCIGABDHI_NAHACLBAHKB_OFFSET))(this, a1);
		}

		::System::Boolean BMOAOMAMPDD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_EGBCIGABDHI_BMOAOMAMPDD_OFFSET))(this);
		}

		static ::System::Boolean BMOAOMAMPDD_1(::HBFIBDGJLHE_LPPILDICBDG* a1)
		{
			return ((::System::Boolean(*)(::HBFIBDGJLHE_LPPILDICBDG*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_EGBCIGABDHI_BMOAOMAMPDD_1_OFFSET))(a1);
		}

	};
