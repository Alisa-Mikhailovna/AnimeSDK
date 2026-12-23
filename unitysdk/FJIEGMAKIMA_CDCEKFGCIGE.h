#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FJIEGMAKIMA;
class FJIEGMAKIMA_IADPBMOFNLC;
class FJIEGMAKIMA_LALBKJKPHLP;
namespace RPG::GameCore { class TrainPartyPerformance; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FJIEGMAKIMA_CDCEKFGCIGE_BOLMCNBIAAO_OFFSET UNITYSDK_OFFSET(0x172246C0)
#define FJIEGMAKIMA_CDCEKFGCIGE_CPMMMOCPGCB_OFFSET UNITYSDK_OFFSET(0x17224120)
#define FJIEGMAKIMA_CDCEKFGCIGE_CTOR_OFFSET UNITYSDK_OFFSET(0x17221660)
#define FJIEGMAKIMA_CDCEKFGCIGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1721E6B0)
#define FJIEGMAKIMA_CDCEKFGCIGE_ECNBMNNFHGN_OFFSET UNITYSDK_OFFSET(0x172230F0)
#define FJIEGMAKIMA_CDCEKFGCIGE_HEEMIIBNCBJ_OFFSET UNITYSDK_OFFSET(0x17223950)
#define FJIEGMAKIMA_CDCEKFGCIGE_IFCPBMAFDFP_OFFSET UNITYSDK_OFFSET(0x172241B0)
#define FJIEGMAKIMA_CDCEKFGCIGE_NPDJOGOINON_OFFSET UNITYSDK_OFFSET(0x17223380)
#define FJIEGMAKIMA_CDCEKFGCIGE_PIECNBDOBIM_1_OFFSET UNITYSDK_OFFSET(0x17224310)
#define FJIEGMAKIMA_CDCEKFGCIGE_PIECNBDOBIM_OFFSET UNITYSDK_OFFSET(0x17223A00)

inline static constexpr unsigned int FJIEGMAKIMA_CDCEKFGCIGE_TypeDefinitionIndex = 62667;

	class FJIEGMAKIMA_CDCEKFGCIGE : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* EMPNOGKHOIP; // 0x10
		::FJIEGMAKIMA* CPIIOIPAAKK; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* CJINCEFNHMJ; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* NMMHJPOOPEB; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Il2CppArray<::System::Object*>*>* IFLJFKMJIMO; // 0x30
		// static const ::System::Object AOIJCJPPKJE; // 0x0
		::System::Void _ctor(::FJIEGMAKIMA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FJIEGMAKIMA*))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_CDCEKFGCIGE_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_CDCEKFGCIGE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean ECNBMNNFHGN(::FJIEGMAKIMA_LALBKJKPHLP* a1, ::RPG::GameCore::TrainPartyPerformance* a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::FJIEGMAKIMA_LALBKJKPHLP*, ::RPG::GameCore::TrainPartyPerformance*, ::System::String*))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_CDCEKFGCIGE_ECNBMNNFHGN_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean NPDJOGOINON(::FJIEGMAKIMA_LALBKJKPHLP* a1, ::System::String* a2, ::FJIEGMAKIMA_IADPBMOFNLC* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::FJIEGMAKIMA_LALBKJKPHLP*, ::System::String*, ::FJIEGMAKIMA_IADPBMOFNLC*))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_CDCEKFGCIGE_NPDJOGOINON_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HEEMIIBNCBJ(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_CDCEKFGCIGE_HEEMIIBNCBJ_OFFSET))(this, a1);
		}

		::System::Boolean PIECNBDOBIM(::System::UInt32 a1, ::RPG::GameCore::TrainPartyPerformance* a2, ::System::Object* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::RPG::GameCore::TrainPartyPerformance*, ::System::Object*))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_CDCEKFGCIGE_PIECNBDOBIM_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean PIECNBDOBIM_1(::System::UInt32 a1, ::RPG::GameCore::TrainPartyPerformance* a2, ::System::Object* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::RPG::GameCore::TrainPartyPerformance*, ::System::Object*))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_CDCEKFGCIGE_PIECNBDOBIM_1_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean BOLMCNBIAAO(::FJIEGMAKIMA_LALBKJKPHLP* a1, ::RPG::GameCore::TrainPartyPerformance* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::FJIEGMAKIMA_LALBKJKPHLP*, ::RPG::GameCore::TrainPartyPerformance*))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_CDCEKFGCIGE_BOLMCNBIAAO_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* CPMMMOCPGCB()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_CDCEKFGCIGE_CPMMMOCPGCB_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* IFCPBMAFDFP(::System::Int32 a1)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_CDCEKFGCIGE_IFCPBMAFDFP_OFFSET))(this, a1);
		}

	};
