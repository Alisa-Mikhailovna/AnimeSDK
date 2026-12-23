#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ECBFFNKFPDA;
class HGKIKKOLLFA;
class HGKIKKOLLFA_HENANHJCBBF;
class HGKIKKOLLFA_JGOHBOCJMCM;
class PMGOFCCJEDE;
class POCFKFBIABM;

#define HGKIKKOLLFA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17768B60)
#define HGKIKKOLLFA_CCTOR_OFFSET UNITYSDK_OFFSET(0x17769480)
#define HGKIKKOLLFA_CTOR_OFFSET UNITYSDK_OFFSET(0x17768BE0)
#define HGKIKKOLLFA_HNAOIKLILCL_OFFSET UNITYSDK_OFFSET(0x17768BF0)
#define HGKIKKOLLFA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17768FA0)
#define HGKIKKOLLFA_LBGDGIOCPFK_OFFSET UNITYSDK_OFFSET(0x17769110)
#define HGKIKKOLLFA_ODDLBLFDJJM_OFFSET UNITYSDK_OFFSET(0x17769220)
#define HGKIKKOLLFA_PGCPDNGPMLJ_OFFSET UNITYSDK_OFFSET(0x17769350)

inline static constexpr unsigned int HGKIKKOLLFA_TypeDefinitionIndex = 74702;

	class HGKIKKOLLFA : public ::System::Object
	{
	public:
		::POCFKFBIABM* ECEOOJALIMG; // 0x10
		::POCFKFBIABM* DLNIGFGLPLJ; // 0x18
		static ::HGKIKKOLLFA_JGOHBOCJMCM** StaticGet_AFBAELBOIMK()
		{
			return (::HGKIKKOLLFA_JGOHBOCJMCM**)UnitySDK::FromName("", "HGKIKKOLLFA")->GetStaticField(0x77D20);
		}

		static ::HGKIKKOLLFA_HENANHJCBBF** StaticGet_LJCLINDGLLH()
		{
			return (::HGKIKKOLLFA_HENANHJCBBF**)UnitySDK::FromName("", "HGKIKKOLLFA")->GetStaticField(0x77D28);
		}

		static ::Il2CppArray<::POCFKFBIABM*>** StaticGet_APLPBDOFFOA()
		{
			return (::Il2CppArray<::POCFKFBIABM*>**)UnitySDK::FromName("", "HGKIKKOLLFA")->GetStaticField(0x77D30);
		}

		static ::ECBFFNKFPDA** StaticGet_CEFLOIEBOKD()
		{
			return (::ECBFFNKFPDA**)UnitySDK::FromName("", "HGKIKKOLLFA")->GetStaticField(0x77D38);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGKIKKOLLFA_CCTOR_OFFSET))();
		}

		static ::HGKIKKOLLFA* BPLPBPMEODA()
		{
			return ((::HGKIKKOLLFA*(*)())((::PBYTE)hIl2Cpp + HGKIKKOLLFA_BPLPBPMEODA_OFFSET))();
		}

		::System::Void HNAOIKLILCL(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_HNAOIKLILCL_OFFSET))(this, a1, a2);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void LBGDGIOCPFK(::PMGOFCCJEDE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PMGOFCCJEDE*))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_LBGDGIOCPFK_OFFSET))(this, a1);
		}

		::System::Boolean ODDLBLFDJJM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_ODDLBLFDJJM_OFFSET))(this);
		}

		::System::Single PGCPDNGPMLJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_PGCPDNGPMLJ_OFFSET))(this);
		}

	};
