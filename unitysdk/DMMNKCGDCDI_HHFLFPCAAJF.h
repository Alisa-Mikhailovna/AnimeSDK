#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCILMJOBEAD.h"
#include "unitysdk/JJDFGMMMCMI.h"
namespace RPG::Client { class GridFightPrayQuest; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DMMNKCGDCDI_HHFLFPCAAJF_CTOR_OFFSET UNITYSDK_OFFSET(0x11CCA360)
#define DMMNKCGDCDI_HHFLFPCAAJF_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0x11CCA1C0)
#define DMMNKCGDCDI_HHFLFPCAAJF_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0x11CC9C10)
#define DMMNKCGDCDI_HHFLFPCAAJF_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0x11CCA250)
#define DMMNKCGDCDI_HHFLFPCAAJF_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0x11CC9C60)

inline static constexpr unsigned int DMMNKCGDCDI_HHFLFPCAAJF_TypeDefinitionIndex = 67955;

	class DMMNKCGDCDI_HHFLFPCAAJF : public ::BCILMJOBEAD
	{
	public:
		::RPG::Client::GridFightPrayQuest* FIBOEKFNHNO; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMNKCGDCDI_HHFLFPCAAJF_CTOR_OFFSET))(this);
		}

		::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JJDFGMMMCMI))((::PBYTE)hIl2Cpp + DMMNKCGDCDI_HHFLFPCAAJF_ISCONCERNEDWITH_OFFSET))(this, a1);
		}

		::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::System::Collections::Generic::IList_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::JJDFGMMMCMI, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + DMMNKCGDCDI_HHFLFPCAAJF_UPDATEBEFORE_OFFSET))(this, a1, a2);
		}

		::System::Void UpdateAfter(::JJDFGMMMCMI a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJDFGMMMCMI))((::PBYTE)hIl2Cpp + DMMNKCGDCDI_HHFLFPCAAJF_UPDATEAFTER_OFFSET))(this, a1);
		}

		::System::Void FDAFLPCLCEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMNKCGDCDI_HHFLFPCAAJF_FDAFLPCLCEJ_OFFSET))(this);
		}

	};
