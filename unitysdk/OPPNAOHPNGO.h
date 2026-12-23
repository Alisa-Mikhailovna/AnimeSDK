#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHPMNMMGLHI.h"
class BJDOCGAJBOK;
class GNNAEMBFINJ;
class HCOGFOGPKHI;
class HMFFHLKHOMJ;
namespace RPG::Client::Promises { template <typename T> class IPromise_1; }
namespace System { class Object; }

#define OPPNAOHPNGO_AKNBPNDKNDB_OFFSET UNITYSDK_OFFSET(0xD0C2BF0)
#define OPPNAOHPNGO_APFIJHBLLBD_OFFSET UNITYSDK_OFFSET(0xD0C2610)
#define OPPNAOHPNGO_BNHLOEBOEII_OFFSET UNITYSDK_OFFSET(0xD0C2AE0)
#define OPPNAOHPNGO_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C23D0)
#define OPPNAOHPNGO_IKJHJCPCJAO_OFFSET UNITYSDK_OFFSET(0xD0C2430)
#define OPPNAOHPNGO_KAOIHHCJFDO_OFFSET UNITYSDK_OFFSET(0xD0C2520)
#define OPPNAOHPNGO_MHDDKHBMIPC_OFFSET UNITYSDK_OFFSET(0xD0C28A0)
#define OPPNAOHPNGO_MKEAFHKEKND_OFFSET UNITYSDK_OFFSET(0xD0C2B60)
#define OPPNAOHPNGO_START_OFFSET UNITYSDK_OFFSET(0xD0C23E0)
#define OPPNAOHPNGO_STOP_OFFSET UNITYSDK_OFFSET(0xD0C25C0)
#define OPPNAOHPNGO__SENDTEAMTOWERSGETDATACSREQ_B__3_0_OFFSET UNITYSDK_OFFSET(0xD0C2C50)

inline static constexpr unsigned int OPPNAOHPNGO_TypeDefinitionIndex = 83728;

	class OPPNAOHPNGO : public ::BHPMNMMGLHI
	{
	public:
		::HCOGFOGPKHI* IHPMLDMEHFO; // 0x20
		::BJDOCGAJBOK* GAPPADJGFCG; // 0x28
		::System::Void _ctor(::HCOGFOGPKHI* a1, ::BJDOCGAJBOK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::HCOGFOGPKHI*, ::BJDOCGAJBOK*))((::PBYTE)hIl2Cpp + OPPNAOHPNGO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPNAOHPNGO_START_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPNAOHPNGO_STOP_OFFSET))(this);
		}

		::System::Void APFIJHBLLBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPNAOHPNGO_APFIJHBLLBD_OFFSET))(this);
		}

		::RPG::Client::Promises::IPromise_1<::HMFFHLKHOMJ*>* MHDDKHBMIPC(::HMFFHLKHOMJ* a1, ::System::UInt64 a2)
		{
			return ((::RPG::Client::Promises::IPromise_1<::HMFFHLKHOMJ*>*(*)(::PVOID, ::HMFFHLKHOMJ*, ::System::UInt64))((::PBYTE)hIl2Cpp + OPPNAOHPNGO_MHDDKHBMIPC_OFFSET))(this, a1, a2);
		}

		::System::Void IKJHJCPCJAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPNAOHPNGO_IKJHJCPCJAO_OFFSET))(this);
		}

		::System::Void KAOIHHCJFDO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPNAOHPNGO_KAOIHHCJFDO_OFFSET))(this);
		}

		::System::Void BNHLOEBOEII(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + OPPNAOHPNGO_BNHLOEBOEII_OFFSET))(this, a1, a2);
		}

		::System::Void MKEAFHKEKND(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + OPPNAOHPNGO_MKEAFHKEKND_OFFSET))(this, a1, a2);
		}

		::System::Void AKNBPNDKNDB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPPNAOHPNGO_AKNBPNDKNDB_OFFSET))(this, a1);
		}

		::System::Void _SendTeamTowersGetDataCsReq_b__3_0(::GNNAEMBFINJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GNNAEMBFINJ*))((::PBYTE)hIl2Cpp + OPPNAOHPNGO__SENDTEAMTOWERSGETDATACSREQ_B__3_0_OFFSET))(this, a1);
		}

	};
