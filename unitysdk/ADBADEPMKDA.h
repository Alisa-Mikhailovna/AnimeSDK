#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CEOCAFCLENL;
class CGGGLFEJBHP;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ADBADEPMKDA_BKBNOANEJJF_OFFSET UNITYSDK_OFFSET(0xBAE6C60)
#define ADBADEPMKDA_CTOR_OFFSET UNITYSDK_OFFSET(0xBAE7210)
#define ADBADEPMKDA_DHFKCLJFKOH_OFFSET UNITYSDK_OFFSET(0xBAE71B0)
#define ADBADEPMKDA_ECNLKHENNEA_OFFSET UNITYSDK_OFFSET(0xBAE7110)
#define ADBADEPMKDA_EEHIOEDDIIK_OFFSET UNITYSDK_OFFSET(0xBAE7950)
#define ADBADEPMKDA_FCMPFLGGDNC_OFFSET UNITYSDK_OFFSET(0xBAE6E90)
#define ADBADEPMKDA_GET_COMPLETEDLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0xBAE6BF0)
#define ADBADEPMKDA_GET_CURRENTLEVELINDEX_OFFSET UNITYSDK_OFFSET(0xBAE6BD0)
#define ADBADEPMKDA_GET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xBAE70F0)
#define ADBADEPMKDA_GET_HOLEID_OFFSET UNITYSDK_OFFSET(0xBAE6BC0)
#define ADBADEPMKDA_GMKNKPHJOAM_OFFSET UNITYSDK_OFFSET(0xBAE8500)
#define ADBADEPMKDA_HFCHGKJGELD_OFFSET UNITYSDK_OFFSET(0xBAE8630)
#define ADBADEPMKDA_IINEHEENJHN_OFFSET UNITYSDK_OFFSET(0xBAE6C10)
#define ADBADEPMKDA_LGLPOFBLMJF_OFFSET UNITYSDK_OFFSET(0xBAE7BA0)
#define ADBADEPMKDA_LLHLOLOBEBC_OFFSET UNITYSDK_OFFSET(0xBAE6CF0)
#define ADBADEPMKDA_NFAJCEBNPDL_OFFSET UNITYSDK_OFFSET(0xBAE6D50)
#define ADBADEPMKDA_PGCCDJKDGCC_OFFSET UNITYSDK_OFFSET(0xBAE8990)
#define ADBADEPMKDA_POEFKIPCGNG_OFFSET UNITYSDK_OFFSET(0xBAE79A0)
#define ADBADEPMKDA_SET_COMPLETEDLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0xBAE6C00)
#define ADBADEPMKDA_SET_CURRENTLEVELINDEX_OFFSET UNITYSDK_OFFSET(0xBAE6BE0)
#define ADBADEPMKDA_SET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xBAE7100)

inline static constexpr unsigned int ADBADEPMKDA_TypeDefinitionIndex = 87735;

	class ADBADEPMKDA : public ::System::Object
	{
	public:
		::CGGGLFEJBHP* GKDPNBFKAMJ; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* OMBGMJMJJNP; // 0x18
		::CEOCAFCLENL* _CurrentLevel_k__BackingField; // 0x20
		::System::UInt32 _HoleID_k__BackingField; // 0x28
		::System::Int32 _CompletedLevelCount_k__BackingField; // 0x2C
		::System::Int32 _CurrentLevelIndex_k__BackingField; // 0x30
		::System::Void _ctor(::System::UInt32 a1, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a2, ::CGGGLFEJBHP* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::CGGGLFEJBHP*))((::PBYTE)hIl2Cpp + ADBADEPMKDA_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 get_HoleID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_GET_HOLEID_OFFSET))(this);
		}

		::System::Int32 get_CurrentLevelIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_GET_CURRENTLEVELINDEX_OFFSET))(this);
		}

		::System::Void set_CurrentLevelIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADBADEPMKDA_SET_CURRENTLEVELINDEX_OFFSET))(this, a1);
		}

		::System::Int32 get_CompletedLevelCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_GET_COMPLETEDLEVELCOUNT_OFFSET))(this);
		}

		::System::Void set_CompletedLevelCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADBADEPMKDA_SET_COMPLETEDLEVELCOUNT_OFFSET))(this, a1);
		}

		::System::Int32 IINEHEENJHN()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_IINEHEENJHN_OFFSET))(this);
		}

		::System::Int32 BKBNOANEJJF()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_BKBNOANEJJF_OFFSET))(this);
		}

		::System::Int32 NFAJCEBNPDL()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_NFAJCEBNPDL_OFFSET))(this);
		}

		::System::UInt32 FCMPFLGGDNC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_FCMPFLGGDNC_OFFSET))(this);
		}

		::CEOCAFCLENL* get_CurrentLevel()
		{
			return ((::CEOCAFCLENL*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_GET_CURRENTLEVEL_OFFSET))(this);
		}

		::System::Void set_CurrentLevel(::CEOCAFCLENL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CEOCAFCLENL*))((::PBYTE)hIl2Cpp + ADBADEPMKDA_SET_CURRENTLEVEL_OFFSET))(this, a1);
		}

		::System::Boolean LLHLOLOBEBC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_LLHLOLOBEBC_OFFSET))(this);
		}

		::System::Boolean ECNLKHENNEA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_ECNLKHENNEA_OFFSET))(this);
		}

		::System::Boolean DHFKCLJFKOH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_DHFKCLJFKOH_OFFSET))(this);
		}

		::System::Boolean EEHIOEDDIIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_EEHIOEDDIIK_OFFSET))(this);
		}

		::System::Boolean POEFKIPCGNG(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADBADEPMKDA_POEFKIPCGNG_OFFSET))(this, a1);
		}

		::System::Boolean GMKNKPHJOAM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBADEPMKDA_GMKNKPHJOAM_OFFSET))(this);
		}

		::System::Boolean HFCHGKJGELD(::CEOCAFCLENL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CEOCAFCLENL*))((::PBYTE)hIl2Cpp + ADBADEPMKDA_HFCHGKJGELD_OFFSET))(this, a1);
		}

		::System::Boolean PGCCDJKDGCC(::CEOCAFCLENL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CEOCAFCLENL*))((::PBYTE)hIl2Cpp + ADBADEPMKDA_PGCCDJKDGCC_OFFSET))(this, a1);
		}

		::System::Boolean LGLPOFBLMJF(::CEOCAFCLENL* a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::CEOCAFCLENL*, ::System::Int32))((::PBYTE)hIl2Cpp + ADBADEPMKDA_LGLPOFBLMJF_OFFSET))(this, a1, a2);
		}

	};
