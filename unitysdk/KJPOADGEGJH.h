#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJPOADGEGJH_RF_IvyComponent.h"
#include "unitysdk/RPG/Client/LittleGameShare/ReplicationFlag.h"
#include "unitysdk/System/Object.h"
class AEDGBKOJEFD;
class LNHACPACCKH;
class PHBGENKFABA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KJPOADGEGJH_CBBNHMMCDDN_OFFSET UNITYSDK_OFFSET(0x1E6DA3E0)
#define KJPOADGEGJH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6DA840)
#define KJPOADGEGJH_DEEFLCGKOLL_OFFSET UNITYSDK_OFFSET(0x1E6DA340)
#define KJPOADGEGJH_EKAOHHGGHGI_OFFSET UNITYSDK_OFFSET(0x1E6DA2A0)
#define KJPOADGEGJH_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E6DA7A0)
#define KJPOADGEGJH_IBDBHKAGCNO_OFFSET UNITYSDK_OFFSET(0x1E6DA040)
#define KJPOADGEGJH_LANJGMPCLLI_OFFSET UNITYSDK_OFFSET(0x1E6DA3A0)
#define KJPOADGEGJH_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E6DA440)
#define KJPOADGEGJH_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E6DA740)
#define KJPOADGEGJH_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E6DA7F0)
#define KJPOADGEGJH_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E6DA5D0)
#define KJPOADGEGJH_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E6DA300)
#define KJPOADGEGJH_OBLICKHNBAC_OFFSET UNITYSDK_OFFSET(0x1E6DA350)
#define KJPOADGEGJH_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E6DA2F0)

inline static constexpr unsigned int KJPOADGEGJH_TypeDefinitionIndex = 38672;

	class KJPOADGEGJH : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::PHBGENKFABA*>* APHILJMKLCC; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* KJMAIJBEKNL; // 0x18
		::KJPOADGEGJH_RF_IvyComponent HFKLFHBEDEM; // 0x20
		::System::Int32 PONLJBOFPAJ; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPOADGEGJH_CTOR_OFFSET))(this);
		}

		::System::Void IBDBHKAGCNO(::PHBGENKFABA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PHBGENKFABA*))((::PBYTE)hIl2Cpp + KJPOADGEGJH_IBDBHKAGCNO_OFFSET))(this, a1);
		}

		::System::Boolean PNJODACLLPH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPOADGEGJH_PNJODACLLPH_OFFSET))(this);
		}

		::System::Void NOJIPMKAGON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPOADGEGJH_NOJIPMKAGON_OFFSET))(this);
		}

		::System::Int32 DEEFLCGKOLL()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPOADGEGJH_DEEFLCGKOLL_OFFSET))(this);
		}

		::System::Void OBLICKHNBAC(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJPOADGEGJH_OBLICKHNBAC_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::Int32>* LANJGMPCLLI()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPOADGEGJH_LANJGMPCLLI_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Int32>* EKAOHHGGHGI()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPOADGEGJH_EKAOHHGGHGI_OFFSET))(this);
		}

		::System::Void CBBNHMMCDDN(::System::Collections::Generic::List_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KJPOADGEGJH_CBBNHMMCDDN_OFFSET))(this, a1);
		}

		::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2)
		{
			return ((::System::Void(*)(::PVOID, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag))((::PBYTE)hIl2Cpp + KJPOADGEGJH_LBIHOLKGMIB_OFFSET))(this, a1, a2);
		}

		::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LNHACPACCKH*))((::PBYTE)hIl2Cpp + KJPOADGEGJH_NJKHGPCDAMI_OFFSET))(this, a1);
		}

		::System::Void NALIIADEEMO(::LNHACPACCKH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LNHACPACCKH*))((::PBYTE)hIl2Cpp + KJPOADGEGJH_NALIIADEEMO_OFFSET))(this, a1);
		}

		::System::Boolean FCHMADJPDOM(::KJPOADGEGJH_RF_IvyComponent a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KJPOADGEGJH_RF_IvyComponent))((::PBYTE)hIl2Cpp + KJPOADGEGJH_FCHMADJPDOM_OFFSET))(this, a1);
		}

		::System::Boolean NBLPPFGNHHO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPOADGEGJH_NBLPPFGNHHO_OFFSET))(this);
		}

	};
