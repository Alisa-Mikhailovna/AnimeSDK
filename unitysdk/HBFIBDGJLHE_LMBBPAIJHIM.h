#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class HBFIBDGJLHE_FGANPIMCGCI;
class HBFIBDGJLHE_JAMHCKJKPMN;
class HBFIBDGJLHE_PAMCCLAJCGK;
namespace System { class Random; }
namespace System { class String; }

#define HBFIBDGJLHE_LMBBPAIJHIM_AGCGPIKMDJP_OFFSET UNITYSDK_OFFSET(0x17663F30)
#define HBFIBDGJLHE_LMBBPAIJHIM_BJOCBPFKJDP_OFFSET UNITYSDK_OFFSET(0x17662B80)
#define HBFIBDGJLHE_LMBBPAIJHIM_CCTOR_OFFSET UNITYSDK_OFFSET(0x176641F0)
#define HBFIBDGJLHE_LMBBPAIJHIM_CTOR_OFFSET UNITYSDK_OFFSET(0x176627C0)
#define HBFIBDGJLHE_LMBBPAIJHIM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17662930)
#define HBFIBDGJLHE_LMBBPAIJHIM_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0x17663780)
#define HBFIBDGJLHE_LMBBPAIJHIM_GET_EVENTCASTER_OFFSET UNITYSDK_OFFSET(0x176637A0)
#define HBFIBDGJLHE_LMBBPAIJHIM_GET_EVENTINDEX_OFFSET UNITYSDK_OFFSET(0x176637C0)
#define HBFIBDGJLHE_LMBBPAIJHIM_GET_GROUP_OFFSET UNITYSDK_OFFSET(0x176636F0)
#define HBFIBDGJLHE_LMBBPAIJHIM_GET_ORIGIN_OFFSET UNITYSDK_OFFSET(0x17663730)
#define HBFIBDGJLHE_LMBBPAIJHIM_GET_RADIUSSQR_OFFSET UNITYSDK_OFFSET(0x17663760)
#define HBFIBDGJLHE_LMBBPAIJHIM_GET_ROAD_OFFSET UNITYSDK_OFFSET(0x17663710)
#define HBFIBDGJLHE_LMBBPAIJHIM_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0x176637E0)
#define HBFIBDGJLHE_LMBBPAIJHIM_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x17662C30)
#define HBFIBDGJLHE_LMBBPAIJHIM_HGBKDIMPBAL_OFFSET UNITYSDK_OFFSET(0x17663FD0)
#define HBFIBDGJLHE_LMBBPAIJHIM_IOBJFEJFLJP_OFFSET UNITYSDK_OFFSET(0x17662F70)
#define HBFIBDGJLHE_LMBBPAIJHIM_LOCOLMHKJFD_OFFSET UNITYSDK_OFFSET(0x17663D20)
#define HBFIBDGJLHE_LMBBPAIJHIM_MKGKHOJCDDO_OFFSET UNITYSDK_OFFSET(0x17662A40)
#define HBFIBDGJLHE_LMBBPAIJHIM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x176633F0)
#define HBFIBDGJLHE_LMBBPAIJHIM_PHDANIIPEIJ_OFFSET UNITYSDK_OFFSET(0x176640B0)
#define HBFIBDGJLHE_LMBBPAIJHIM_SET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0x17663790)
#define HBFIBDGJLHE_LMBBPAIJHIM_SET_EVENTCASTER_OFFSET UNITYSDK_OFFSET(0x176637B0)
#define HBFIBDGJLHE_LMBBPAIJHIM_SET_EVENTINDEX_OFFSET UNITYSDK_OFFSET(0x176637D0)
#define HBFIBDGJLHE_LMBBPAIJHIM_SET_GROUP_OFFSET UNITYSDK_OFFSET(0x17663700)
#define HBFIBDGJLHE_LMBBPAIJHIM_SET_ORIGIN_OFFSET UNITYSDK_OFFSET(0x17663750)
#define HBFIBDGJLHE_LMBBPAIJHIM_SET_RADIUSSQR_OFFSET UNITYSDK_OFFSET(0x17663770)
#define HBFIBDGJLHE_LMBBPAIJHIM_SET_ROAD_OFFSET UNITYSDK_OFFSET(0x17663720)

inline static constexpr unsigned int HBFIBDGJLHE_LMBBPAIJHIM_TypeDefinitionIndex = 88419;

	class HBFIBDGJLHE_LMBBPAIJHIM : public ::System::Object
	{
	public:
		::HBFIBDGJLHE_PAMCCLAJCGK* _Road_k__BackingField; // 0x10
		::HBFIBDGJLHE_FGANPIMCGCI* _EventCaster_k__BackingField; // 0x18
		::System::String* _UniqueName_k__BackingField; // 0x20
		::HBFIBDGJLHE_JAMHCKJKPMN* _Group_k__BackingField; // 0x28
		::System::Random* AMHBPICEDKN; // 0x30
		::System::Int32 _EventIndex_k__BackingField; // 0x38
		::System::Boolean LPLGNKPEKIB; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Single IMBICGNOBAG; // 0x40
		::System::Single _RadiusSqr_k__BackingField; // 0x44
		::UnityEngine::Vector3 _Origin_k__BackingField; // 0x48
		::System::Single NEDBKGOLFPM; // 0x54
		::System::Single _Cooldown_k__BackingField; // 0x58
		static ::System::Int32* StaticGet_EHOFGLNOLOE()
		{
			return (::System::Int32*)UnitySDK::FromName("", "LMBBPAIJHIM")->GetStaticField(0x160C0);
		}

		static ::System::Single* StaticGet_LMHJHINLNPO()
		{
			return (::System::Single*)UnitySDK::FromName("", "LMBBPAIJHIM")->GetStaticField(0x160C4);
		}

		// static const ::System::Object BHEFPOBOLBJ; // 0x0
		::System::Void _ctor(::HBFIBDGJLHE_JAMHCKJKPMN* a1, ::HBFIBDGJLHE_PAMCCLAJCGK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_JAMHCKJKPMN*, ::HBFIBDGJLHE_PAMCCLAJCGK*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_CCTOR_OFFSET))();
		}

		::HBFIBDGJLHE_JAMHCKJKPMN* get_Group()
		{
			return ((::HBFIBDGJLHE_JAMHCKJKPMN*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_GET_GROUP_OFFSET))(this);
		}

		::System::Void set_Group(::HBFIBDGJLHE_JAMHCKJKPMN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_JAMHCKJKPMN*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_SET_GROUP_OFFSET))(this, a1);
		}

		::HBFIBDGJLHE_PAMCCLAJCGK* get_Road()
		{
			return ((::HBFIBDGJLHE_PAMCCLAJCGK*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_GET_ROAD_OFFSET))(this);
		}

		::System::Void set_Road(::HBFIBDGJLHE_PAMCCLAJCGK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_PAMCCLAJCGK*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_SET_ROAD_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_Origin()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_GET_ORIGIN_OFFSET))(this);
		}

		::System::Void set_Origin(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_SET_ORIGIN_OFFSET))(this, a1);
		}

		::System::Single get_RadiusSqr()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_GET_RADIUSSQR_OFFSET))(this);
		}

		::System::Void set_RadiusSqr(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_SET_RADIUSSQR_OFFSET))(this, a1);
		}

		::System::Single get_Cooldown()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_GET_COOLDOWN_OFFSET))(this);
		}

		::System::Void set_Cooldown(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_SET_COOLDOWN_OFFSET))(this, a1);
		}

		::HBFIBDGJLHE_FGANPIMCGCI* get_EventCaster()
		{
			return ((::HBFIBDGJLHE_FGANPIMCGCI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_GET_EVENTCASTER_OFFSET))(this);
		}

		::System::Void set_EventCaster(::HBFIBDGJLHE_FGANPIMCGCI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_FGANPIMCGCI*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_SET_EVENTCASTER_OFFSET))(this, a1);
		}

		::System::Int32 get_EventIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_GET_EVENTINDEX_OFFSET))(this);
		}

		::System::Void set_EventIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_SET_EVENTINDEX_OFFSET))(this, a1);
		}

		::System::String* get_UniqueName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_GET_UNIQUENAME_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_DISPOSE_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_PAGKOAEOLKA_OFFSET))(this, a1);
		}

		::System::Boolean MKGKHOJCDDO(::UnityEngine::Vector3 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_MKGKHOJCDDO_OFFSET))(this, a1);
		}

		::System::Boolean LOCOLMHKJFD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_LOCOLMHKJFD_OFFSET))(this);
		}

		::System::Boolean AGCGPIKMDJP(::UnityEngine::Vector3 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_AGCGPIKMDJP_OFFSET))(this, a1);
		}

		::System::Single BJOCBPFKJDP(::UnityEngine::Vector3 a1)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_BJOCBPFKJDP_OFFSET))(this, a1);
		}

		::System::Void IOBJFEJFLJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_IOBJFEJFLJP_OFFSET))(this);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_HFKFNFKIEON_OFFSET))(this);
		}

		::HBFIBDGJLHE_FGANPIMCGCI* HGBKDIMPBAL()
		{
			return ((::HBFIBDGJLHE_FGANPIMCGCI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_HGBKDIMPBAL_OFFSET))(this);
		}

		::System::Int32 PHDANIIPEIJ()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_LMBBPAIJHIM_PHDANIIPEIJ_OFFSET))(this);
		}

	};
