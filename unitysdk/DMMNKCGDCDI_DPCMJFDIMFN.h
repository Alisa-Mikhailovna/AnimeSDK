#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCILMJOBEAD.h"
#include "unitysdk/JJDFGMMMCMI.h"
namespace RPG::Client { class GridFightPrayQuest; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DMMNKCGDCDI_DPCMJFDIMFN_BPENBBEJENF_OFFSET UNITYSDK_OFFSET(0x11CC9230)
#define DMMNKCGDCDI_DPCMJFDIMFN_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC9BC0)
#define DMMNKCGDCDI_DPCMJFDIMFN_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0x11CC9780)
#define DMMNKCGDCDI_DPCMJFDIMFN_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0x11CC8A80)
#define DMMNKCGDCDI_DPCMJFDIMFN_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0x11CC9800)
#define DMMNKCGDCDI_DPCMJFDIMFN_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0x11CC8AD0)

inline static constexpr unsigned int DMMNKCGDCDI_DPCMJFDIMFN_TypeDefinitionIndex = 67956;

	class DMMNKCGDCDI_DPCMJFDIMFN : public ::BCILMJOBEAD
	{
	public:
		::RPG::Client::GridFightPrayQuest* FIBOEKFNHNO; // 0x18
		::System::Collections::Generic::IList_1<::System::UInt32>* LOMLIJKOGGN; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMNKCGDCDI_DPCMJFDIMFN_CTOR_OFFSET))(this);
		}

		::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JJDFGMMMCMI))((::PBYTE)hIl2Cpp + DMMNKCGDCDI_DPCMJFDIMFN_ISCONCERNEDWITH_OFFSET))(this, a1);
		}

		::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::System::Collections::Generic::IList_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::JJDFGMMMCMI, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + DMMNKCGDCDI_DPCMJFDIMFN_UPDATEBEFORE_OFFSET))(this, a1, a2);
		}

		::System::Void UpdateAfter(::JJDFGMMMCMI a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJDFGMMMCMI))((::PBYTE)hIl2Cpp + DMMNKCGDCDI_DPCMJFDIMFN_UPDATEAFTER_OFFSET))(this, a1);
		}

		::System::Void FDAFLPCLCEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMNKCGDCDI_DPCMJFDIMFN_FDAFLPCLCEJ_OFFSET))(this);
		}

		static ::System::Boolean BPENBBEJENF(::System::Collections::Generic::IList_1<::System::UInt32>* a1, ::System::Collections::Generic::IList_1<::System::UInt32>* a2)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + DMMNKCGDCDI_DPCMJFDIMFN_BPENBBEJENF_OFFSET))(a1, a2);
		}

	};
