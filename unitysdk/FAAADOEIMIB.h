#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"
class DHCAOJAKHIG;
class GGJFAFONDHN;
class GNFIJNAMOHD;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class ComputeBuffer; }

#define FAAADOEIMIB_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x17046750)
#define FAAADOEIMIB_CCTOR_OFFSET UNITYSDK_OFFSET(0x17047090)
#define FAAADOEIMIB_CTOR_OFFSET UNITYSDK_OFFSET(0x17046FF0)
#define FAAADOEIMIB_FCDOGEAHNFM_OFFSET UNITYSDK_OFFSET(0x17046E70)
#define FAAADOEIMIB_HBDDPBAJJJI_OFFSET UNITYSDK_OFFSET(0x17046F70)
#define FAAADOEIMIB_KHBMJJKJLGO_OFFSET UNITYSDK_OFFSET(0x17046830)
#define FAAADOEIMIB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170465D0)
#define FAAADOEIMIB_NDPNAEDIBOC_OFFSET UNITYSDK_OFFSET(0x17046590)

inline static constexpr unsigned int FAAADOEIMIB_TypeDefinitionIndex = 51473;

	class FAAADOEIMIB : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Vector4>* OLMJIPHFFJG; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector4>* LBGOPGBNMEO; // 0x18
		::UnityEngine::ComputeBuffer* OJMJMDKEAAI; // 0x20
		::DHCAOJAKHIG* PKKKBFMCDBG; // 0x28
		::System::Int32 PPLKDEIGAGM; // 0x30
		::System::Int32 BONGHKFGFLN; // 0x34
		::System::Boolean BBJHDLLJBIL; // 0x38
		::System::Boolean GIPHDPLKAIM; // 0x39
		static ::System::Int32* StaticGet_HPCGFLCLAPC()
		{
			return (::System::Int32*)UnitySDK::FromName("", "FAAADOEIMIB")->GetStaticField(0x65F0);
		}

		static ::System::Int32* StaticGet_CMOGMGOPHJA()
		{
			return (::System::Int32*)UnitySDK::FromName("", "FAAADOEIMIB")->GetStaticField(0x65F4);
		}

		static ::System::Int32* StaticGet_MBMENEBJBOI()
		{
			return (::System::Int32*)UnitySDK::FromName("", "FAAADOEIMIB")->GetStaticField(0x65F8);
		}

		static ::System::Int32* StaticGet_FBAAJMMGCPK()
		{
			return (::System::Int32*)UnitySDK::FromName("", "FAAADOEIMIB")->GetStaticField(0x65FC);
		}

		static ::System::Int32* StaticGet_PJIFBJPFLEE()
		{
			return (::System::Int32*)UnitySDK::FromName("", "FAAADOEIMIB")->GetStaticField(0x6600);
		}

		static ::System::Int32* StaticGet_JCHFCNFHCMM()
		{
			return (::System::Int32*)UnitySDK::FromName("", "FAAADOEIMIB")->GetStaticField(0x6604);
		}

		static ::System::Int32* StaticGet_CEMHPKPOOGB()
		{
			return (::System::Int32*)UnitySDK::FromName("", "FAAADOEIMIB")->GetStaticField(0x6608);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAADOEIMIB_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAAADOEIMIB_CCTOR_OFFSET))();
		}

		::GNFIJNAMOHD* NDPNAEDIBOC()
		{
			return ((::GNFIJNAMOHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAADOEIMIB_NDPNAEDIBOC_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAADOEIMIB_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void ABKBOGIGAEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAADOEIMIB_ABKBOGIGAEH_OFFSET))(this);
		}

		::System::Void KHBMJJKJLGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAADOEIMIB_KHBMJJKJLGO_OFFSET))(this);
		}

		::System::Void FCDOGEAHNFM(::System::Int32 a1, ::GGJFAFONDHN* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::GGJFAFONDHN*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FAAADOEIMIB_FCDOGEAHNFM_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void HBDDPBAJJJI(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAAADOEIMIB_HBDDPBAJJJI_OFFSET))(this, a1);
		}

	};
