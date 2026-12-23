#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/Core/ReactiveBinding/ReactiveBindingPendingQueueKind.h"
#include "unitysdk/JCELFDFBOMI.h"
#include "unitysdk/MODNDLELMFB.h"
class AECKNEMFNKO;
class PMINGAJBIDL;

#define LPBHFJLFHOE_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x20E25960)
#define LPBHFJLFHOE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E253C0)
#define LPBHFJLFHOE_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0x20E25910)
#define LPBHFJLFHOE_GET_BUCKET_OFFSET UNITYSDK_OFFSET(0x20E254F0)
#define LPBHFJLFHOE_GET_ENQUEUEORDER_OFFSET UNITYSDK_OFFSET(0x20E254D0)
#define LPBHFJLFHOE_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x20E25490)
#define LPBHFJLFHOE_GET_NEXTPENDING_OFFSET UNITYSDK_OFFSET(0x20E25510)
#define LPBHFJLFHOE_GET_PENDINGQUEUE_OFFSET UNITYSDK_OFFSET(0x20E25550)
#define LPBHFJLFHOE_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x20E25400)
#define LPBHFJLFHOE_GET_PREVPENDING_OFFSET UNITYSDK_OFFSET(0x20E25530)
#define LPBHFJLFHOE_GET_REGISTRATIONORDER_OFFSET UNITYSDK_OFFSET(0x20E254B0)
#define LPBHFJLFHOE_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0x20E25700)
#define LPBHFJLFHOE_IIPEDCJJIMN_OFFSET UNITYSDK_OFFSET(0x20E257B0)
#define LPBHFJLFHOE_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0x20E259A0)
#define LPBHFJLFHOE_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0x20E25570)
#define LPBHFJLFHOE_LCEGFNDIMON_OFFSET UNITYSDK_OFFSET(0x20E25440)
#define LPBHFJLFHOE_LLOFKNAKJJA_OFFSET UNITYSDK_OFFSET(0x20E256A0)
#define LPBHFJLFHOE_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0x20E25A10)
#define LPBHFJLFHOE_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x20E255D0)
#define LPBHFJLFHOE_SET_BUCKET_OFFSET UNITYSDK_OFFSET(0x20E25500)
#define LPBHFJLFHOE_SET_ENQUEUEORDER_OFFSET UNITYSDK_OFFSET(0x20E254E0)
#define LPBHFJLFHOE_SET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x20E254A0)
#define LPBHFJLFHOE_SET_NEXTPENDING_OFFSET UNITYSDK_OFFSET(0x20E25520)
#define LPBHFJLFHOE_SET_PENDINGQUEUE_OFFSET UNITYSDK_OFFSET(0x20E25560)
#define LPBHFJLFHOE_SET_PREVPENDING_OFFSET UNITYSDK_OFFSET(0x20E25540)
#define LPBHFJLFHOE_SET_REGISTRATIONORDER_OFFSET UNITYSDK_OFFSET(0x20E254C0)

inline static constexpr unsigned int LPBHFJLFHOE_TypeDefinitionIndex = 46068;

	class LPBHFJLFHOE
	{
	public:
		::PMINGAJBIDL* _Bucket_k__BackingField; // 0x40
		::AECKNEMFNKO* _PrevPending_k__BackingField; // 0x48
		::AECKNEMFNKO* _NextPending_k__BackingField; // 0x50
		::System::UInt32 _EnqueueOrder_k__BackingField; // 0x58
		::System::UInt32 _RegistrationOrder_k__BackingField; // 0x5C
		::System::Boolean GOFKAELMOPB; // 0x60
		::System::Boolean _IsDisposed_k__BackingField; // 0x61
		::System::Byte _padding0[0x2];
		::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind _PendingQueue_k__BackingField; // 0x64
		::System::Void _ctor(::JCELFDFBOMI a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCELFDFBOMI))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_CTOR_OFFSET))(this, a1);
		}

		::MODNDLELMFB get_Phase()
		{
			return ((::MODNDLELMFB(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_GET_PHASE_OFFSET))(this);
		}

		::System::Boolean LCEGFNDIMON()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_LCEGFNDIMON_OFFSET))(this);
		}

		::System::Boolean get_IsDisposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_GET_ISDISPOSED_OFFSET))(this);
		}

		::System::Void set_IsDisposed(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_SET_ISDISPOSED_OFFSET))(this, a1);
		}

		::System::UInt32 get_RegistrationOrder()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_GET_REGISTRATIONORDER_OFFSET))(this);
		}

		::System::Void set_RegistrationOrder(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_SET_REGISTRATIONORDER_OFFSET))(this, a1);
		}

		::System::UInt32 get_EnqueueOrder()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_GET_ENQUEUEORDER_OFFSET))(this);
		}

		::System::Void set_EnqueueOrder(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_SET_ENQUEUEORDER_OFFSET))(this, a1);
		}

		::PMINGAJBIDL* get_Bucket()
		{
			return ((::PMINGAJBIDL*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_GET_BUCKET_OFFSET))(this);
		}

		::System::Void set_Bucket(::PMINGAJBIDL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PMINGAJBIDL*))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_SET_BUCKET_OFFSET))(this, a1);
		}

		::AECKNEMFNKO* get_NextPending()
		{
			return ((::AECKNEMFNKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_GET_NEXTPENDING_OFFSET))(this);
		}

		::System::Void set_NextPending(::AECKNEMFNKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AECKNEMFNKO*))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_SET_NEXTPENDING_OFFSET))(this, a1);
		}

		::AECKNEMFNKO* get_PrevPending()
		{
			return ((::AECKNEMFNKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_GET_PREVPENDING_OFFSET))(this);
		}

		::System::Void set_PrevPending(::AECKNEMFNKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AECKNEMFNKO*))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_SET_PREVPENDING_OFFSET))(this, a1);
		}

		::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind get_PendingQueue()
		{
			return ((::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_GET_PENDINGQUEUE_OFFSET))(this);
		}

		::System::Void set_PendingQueue(::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind a1)
		{
			return ((::System::Void(*)(::PVOID, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_SET_PENDINGQUEUE_OFFSET))(this, a1);
		}

		::System::Void KHNCMBEFIKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_KHNCMBEFIKI_OFFSET))(this);
		}

		::System::Void OHMHJFANEIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_OHMHJFANEIF_OFFSET))(this);
		}

		::System::Void IECIAPPANHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_IECIAPPANHI_OFFSET))(this);
		}

		::System::Void DCPLHPFGNHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_DCPLHPFGNHB_OFFSET))(this);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_BOEEIOMJGKG_OFFSET))(this);
		}

		::System::Void JFHPJFPBPMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_JFHPJFPBPMO_OFFSET))(this);
		}

		::System::Void MEAPBCFCFEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_MEAPBCFCFEO_OFFSET))(this);
		}

		::System::Void IIPEDCJJIMN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_IIPEDCJJIMN_OFFSET))(this);
		}

		::System::Void LLOFKNAKJJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBHFJLFHOE_LLOFKNAKJJA_OFFSET))(this);
		}

	};
