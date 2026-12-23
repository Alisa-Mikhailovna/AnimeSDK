#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class CBCONEPNPAN;
class KPLKBOJIIGP;
class NFFAPNKNMBF;
class OGOOIHIJLFC;
namespace R3 { template <typename T> class Observable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ACKGJPJAJCO_ALLCPOFBBCC_OFFSET UNITYSDK_OFFSET(0xBAD5690)
#define ACKGJPJAJCO_BMMOOEACPOA_OFFSET UNITYSDK_OFFSET(0xBAD55C0)
#define ACKGJPJAJCO_CKGJGPKJKGH_OFFSET UNITYSDK_OFFSET(0xBAD52B0)
#define ACKGJPJAJCO_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD4A80)
#define ACKGJPJAJCO_DHPFOHBFINF_OFFSET UNITYSDK_OFFSET(0xBAD4BE0)
#define ACKGJPJAJCO_EKEPKDOCKNA_OFFSET UNITYSDK_OFFSET(0xBAD5760)
#define ACKGJPJAJCO_GEDEKHBNMGC_OFFSET UNITYSDK_OFFSET(0xBAD5420)
#define ACKGJPJAJCO_KEAENCNKNEI_OFFSET UNITYSDK_OFFSET(0xBAD4B70)
#define ACKGJPJAJCO_ONMPNOHPIKA_OFFSET UNITYSDK_OFFSET(0xBAD51C0)
#define ACKGJPJAJCO_OPBBHHGNMOP_OFFSET UNITYSDK_OFFSET(0xBAD5360)
#define ACKGJPJAJCO_POABNPIOGBG_OFFSET UNITYSDK_OFFSET(0xBAD54F0)

inline static constexpr unsigned int ACKGJPJAJCO_TypeDefinitionIndex = 87801;

	class ACKGJPJAJCO : public ::System::Object
	{
	public:
		::OGOOIHIJLFC* PLBEEEOGDFD; // 0x10
		::CBCONEPNPAN* LBNAGLIGKIO; // 0x18
		::NFFAPNKNMBF* MJHHLOPFDNK; // 0x20
		::System::Void _ctor(::CBCONEPNPAN* a1, ::NFFAPNKNMBF* a2, ::OGOOIHIJLFC* a3)
		{
			return ((::System::Void(*)(::PVOID, ::CBCONEPNPAN*, ::NFFAPNKNMBF*, ::OGOOIHIJLFC*))((::PBYTE)hIl2Cpp + ACKGJPJAJCO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean KEAENCNKNEI(::System::UInt32 a1, ::KPLKBOJIIGP* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::KPLKBOJIIGP*))((::PBYTE)hIl2Cpp + ACKGJPJAJCO_KEAENCNKNEI_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::KPLKBOJIIGP*>* DHPFOHBFINF()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::KPLKBOJIIGP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACKGJPJAJCO_DHPFOHBFINF_OFFSET))(this);
		}

		::System::Void ONMPNOHPIKA(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ACKGJPJAJCO_ONMPNOHPIKA_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask CKGJGPKJKGH(::System::UInt32 a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ACKGJPJAJCO_CKGJGPKJKGH_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask OPBBHHGNMOP(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + ACKGJPJAJCO_OPBBHHGNMOP_OFFSET))(this, a1, a2);
		}

		::R3::Observable_1<::System::Boolean>* GEDEKHBNMGC(::System::UInt32 a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ACKGJPJAJCO_GEDEKHBNMGC_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* POABNPIOGBG(::System::UInt32 a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ACKGJPJAJCO_POABNPIOGBG_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* BMMOOEACPOA(::System::UInt32 a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ACKGJPJAJCO_BMMOOEACPOA_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* ALLCPOFBBCC(::System::UInt32 a1)
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ACKGJPJAJCO_ALLCPOFBBCC_OFFSET))(this, a1);
		}

		::R3::Observable_1<::KPLKBOJIIGP*>* EKEPKDOCKNA()
		{
			return ((::R3::Observable_1<::KPLKBOJIIGP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACKGJPJAJCO_EKEPKDOCKNA_OFFSET))(this);
		}

	};
