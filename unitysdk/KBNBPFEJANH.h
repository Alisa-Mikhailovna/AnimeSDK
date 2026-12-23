#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KBNBPFEJANH_JAGMFAJLGHI;
namespace RPG::Client { class NetPacket; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBNBPFEJANH_CGFNEMEMMEF_OFFSET UNITYSDK_OFFSET(0xC28FF70)
#define KBNBPFEJANH_CMLCFDNFJOO_OFFSET UNITYSDK_OFFSET(0xC28FEA0)
#define KBNBPFEJANH_CTOR_OFFSET UNITYSDK_OFFSET(0xC290740)
#define KBNBPFEJANH_FDKIFOPHFPK_OFFSET UNITYSDK_OFFSET(0xC2905B0)
#define KBNBPFEJANH_FDOFCNLNLHI_OFFSET UNITYSDK_OFFSET(0xC290070)
#define KBNBPFEJANH_FKGFOCOEEHC_OFFSET UNITYSDK_OFFSET(0xC290700)
#define KBNBPFEJANH_FOCLEJHLDCI_OFFSET UNITYSDK_OFFSET(0xC290020)
#define KBNBPFEJANH_HBEALPOHNIH_OFFSET UNITYSDK_OFFSET(0xC290260)
#define KBNBPFEJANH_JEAFCOMBONE_OFFSET UNITYSDK_OFFSET(0xC2902E0)

inline static constexpr unsigned int KBNBPFEJANH_TypeDefinitionIndex = 72542;

	class KBNBPFEJANH : public ::System::Object
	{
	public:
		::KBNBPFEJANH_JAGMFAJLGHI* MNLJPLKJFGF; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* DGJIGNNCIHK; // 0x18
		::System::UInt64 EMFIABBAGKP; // 0x20
		::System::Boolean LHNCNNPNEFH; // 0x28
		::System::Boolean MOKNCFJICIC; // 0x29
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNBPFEJANH_CTOR_OFFSET))(this);
		}

		::System::Void CMLCFDNFJOO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNBPFEJANH_CMLCFDNFJOO_OFFSET))(this);
		}

		::System::Void FOCLEJHLDCI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNBPFEJANH_FOCLEJHLDCI_OFFSET))(this);
		}

		::System::Void FDOFCNLNLHI(::RPG::Client::NetPacket* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::NetPacket*))((::PBYTE)hIl2Cpp + KBNBPFEJANH_FDOFCNLNLHI_OFFSET))(this, a1);
		}

		::System::Void JEAFCOMBONE(::RPG::Client::NetPacket* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::NetPacket*))((::PBYTE)hIl2Cpp + KBNBPFEJANH_JEAFCOMBONE_OFFSET))(this, a1);
		}

		::System::Void FDKIFOPHFPK(::RPG::Client::NetPacket* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::NetPacket*))((::PBYTE)hIl2Cpp + KBNBPFEJANH_FDKIFOPHFPK_OFFSET))(this, a1);
		}

		::System::Void FKGFOCOEEHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNBPFEJANH_FKGFOCOEEHC_OFFSET))(this);
		}

		::System::Single HBEALPOHNIH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNBPFEJANH_HBEALPOHNIH_OFFSET))(this);
		}

		::System::UInt64 CGFNEMEMMEF()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNBPFEJANH_CGFNEMEMMEF_OFFSET))(this);
		}

	};
