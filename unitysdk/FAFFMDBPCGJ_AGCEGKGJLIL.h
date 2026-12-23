#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FAFFMDBPCGJ_NLBBIIFEBIE;
class FiveDimRenderingItem;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FAFFMDBPCGJ_AGCEGKGJLIL_AMCPODIGFJL_OFFSET UNITYSDK_OFFSET(0x17061500)
#define FAFFMDBPCGJ_AGCEGKGJLIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1705B1B0)
#define FAFFMDBPCGJ_AGCEGKGJLIL_DEPHPLPMEPN_OFFSET UNITYSDK_OFFSET(0x17062480)
#define FAFFMDBPCGJ_AGCEGKGJLIL_EHOOBPECFLE_OFFSET UNITYSDK_OFFSET(0x17061E30)
#define FAFFMDBPCGJ_AGCEGKGJLIL_GDBKPMPDJOF_OFFSET UNITYSDK_OFFSET(0x17060D00)
#define FAFFMDBPCGJ_AGCEGKGJLIL_GET_CURRENTSCOPEID_OFFSET UNITYSDK_OFFSET(0x17067310)
#define FAFFMDBPCGJ_AGCEGKGJLIL_GET_DIRTYVERSION_OFFSET UNITYSDK_OFFSET(0x17067330)
#define FAFFMDBPCGJ_AGCEGKGJLIL_GET_FORCEREWRITEFORCURRENTUPDATE_OFFSET UNITYSDK_OFFSET(0x17067370)
#define FAFFMDBPCGJ_AGCEGKGJLIL_GET_ISREFRESHREQUESTED_OFFSET UNITYSDK_OFFSET(0x17067350)
#define FAFFMDBPCGJ_AGCEGKGJLIL_HFLKAJMAHFH_OFFSET UNITYSDK_OFFSET(0x170643D0)
#define FAFFMDBPCGJ_AGCEGKGJLIL_HGAAIJIJBAK_OFFSET UNITYSDK_OFFSET(0x1705B5C0)
#define FAFFMDBPCGJ_AGCEGKGJLIL_HOPJMFJMOBD_OFFSET UNITYSDK_OFFSET(0x17060AC0)
#define FAFFMDBPCGJ_AGCEGKGJLIL_LKENKBOMECB_OFFSET UNITYSDK_OFFSET(0x17062CE0)
#define FAFFMDBPCGJ_AGCEGKGJLIL_MDBMPCGLPDK_OFFSET UNITYSDK_OFFSET(0x17061370)
#define FAFFMDBPCGJ_AGCEGKGJLIL_NAGADEEMABM_OFFSET UNITYSDK_OFFSET(0x1705C5E0)
#define FAFFMDBPCGJ_AGCEGKGJLIL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1705BC00)
#define FAFFMDBPCGJ_AGCEGKGJLIL_SET_CURRENTSCOPEID_OFFSET UNITYSDK_OFFSET(0x17067320)
#define FAFFMDBPCGJ_AGCEGKGJLIL_SET_DIRTYVERSION_OFFSET UNITYSDK_OFFSET(0x17067340)
#define FAFFMDBPCGJ_AGCEGKGJLIL_SET_FORCEREWRITEFORCURRENTUPDATE_OFFSET UNITYSDK_OFFSET(0x17067380)
#define FAFFMDBPCGJ_AGCEGKGJLIL_SET_ISREFRESHREQUESTED_OFFSET UNITYSDK_OFFSET(0x17067360)

inline static constexpr unsigned int FAFFMDBPCGJ_AGCEGKGJLIL_TypeDefinitionIndex = 80311;

	class FAFFMDBPCGJ_AGCEGKGJLIL : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* OCBJOFHBOEM; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Int32>* EEKAAHDMCEA; // 0x18
		::System::Collections::Generic::Dictionary_2<::FiveDimRenderingItem*, ::System::Object*>* LFDBJPPAODO; // 0x20
		::System::Boolean _IsRefreshRequested_k__BackingField; // 0x28
		::System::Boolean _ForceRewriteForCurrentUpdate_k__BackingField; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 _CurrentScopeID_k__BackingField; // 0x2C
		::System::UInt32 _DirtyVersion_k__BackingField; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_CTOR_OFFSET))(this);
		}

		::System::Int32 get_CurrentScopeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_GET_CURRENTSCOPEID_OFFSET))(this);
		}

		::System::Void set_CurrentScopeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_SET_CURRENTSCOPEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_DirtyVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_GET_DIRTYVERSION_OFFSET))(this);
		}

		::System::Void set_DirtyVersion(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_SET_DIRTYVERSION_OFFSET))(this, a1);
		}

		::System::Boolean get_IsRefreshRequested()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_GET_ISREFRESHREQUESTED_OFFSET))(this);
		}

		::System::Void set_IsRefreshRequested(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_SET_ISREFRESHREQUESTED_OFFSET))(this, a1);
		}

		::System::Boolean get_ForceRewriteForCurrentUpdate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_GET_FORCEREWRITEFORCURRENTUPDATE_OFFSET))(this);
		}

		::System::Void set_ForceRewriteForCurrentUpdate(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_SET_FORCEREWRITEFORCURRENTUPDATE_OFFSET))(this, a1);
		}

		::System::Void HOPJMFJMOBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_HOPJMFJMOBD_OFFSET))(this);
		}

		::System::Void GDBKPMPDJOF(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_GDBKPMPDJOF_OFFSET))(this, a1);
		}

		::System::Boolean AMCPODIGFJL(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_AMCPODIGFJL_OFFSET))(this, a1);
		}

		::System::Void DEPHPLPMEPN(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_DEPHPLPMEPN_OFFSET))(this, a1);
		}

		::System::Void LKENKBOMECB(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_LKENKBOMECB_OFFSET))(this, a1);
		}

		::System::Boolean EHOOBPECFLE(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_EHOOBPECFLE_OFFSET))(this, a1);
		}

		::System::Void HGAAIJIJBAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_HGAAIJIJBAK_OFFSET))(this);
		}

		::FAFFMDBPCGJ_NLBBIIFEBIE* HFLKAJMAHFH(::FiveDimRenderingItem* a1)
		{
			return ((::FAFFMDBPCGJ_NLBBIIFEBIE*(*)(::PVOID, ::FiveDimRenderingItem*))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_HFLKAJMAHFH_OFFSET))(this, a1);
		}

		::System::Void MDBMPCGLPDK(::FiveDimRenderingItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FiveDimRenderingItem*))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_MDBMPCGLPDK_OFFSET))(this, a1);
		}

		::System::Void NAGADEEMABM(::FiveDimRenderingItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FiveDimRenderingItem*))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_NAGADEEMABM_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_AGCEGKGJLIL_PJPFIHFAHGO_OFFSET))(this);
		}

	};
