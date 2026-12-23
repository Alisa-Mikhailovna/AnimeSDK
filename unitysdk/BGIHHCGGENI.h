#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKDOFNEOOLP.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::LittleGame::BangbooVsChenling { template <typename T> class BangbooVsChenlingSignal_1; }
namespace RPG::GameCore { class BangbooVsChenlingEmotionConfig; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BGIHHCGGENI_CTOR_OFFSET UNITYSDK_OFFSET(0xC2232F0)
#define BGIHHCGGENI_DGKAEKOHOAM_OFFSET UNITYSDK_OFFSET(0xC223920)
#define BGIHHCGGENI_ILDBODDFMAG_OFFSET UNITYSDK_OFFSET(0xC223B60)
#define BGIHHCGGENI_JBNLLGCELIO_OFFSET UNITYSDK_OFFSET(0xC223AE0)
#define BGIHHCGGENI_JCBDOOKKDEC_OFFSET UNITYSDK_OFFSET(0xC223BF0)
#define BGIHHCGGENI_JIEFKGLKIDN_OFFSET UNITYSDK_OFFSET(0xC223280)
#define BGIHHCGGENI_JJBMOGJMCCI_OFFSET UNITYSDK_OFFSET(0xC223D60)
#define BGIHHCGGENI_JKDOABPHOOG_OFFSET UNITYSDK_OFFSET(0xC223660)
#define BGIHHCGGENI_LEFJNGPHFMG_OFFSET UNITYSDK_OFFSET(0xC223600)
#define BGIHHCGGENI_LKNOGNHGAKE_OFFSET UNITYSDK_OFFSET(0xC223700)
#define BGIHHCGGENI_MIDOFAODHMA_OFFSET UNITYSDK_OFFSET(0xC224160)
#define BGIHHCGGENI_PJOCAENMLFH_OFFSET UNITYSDK_OFFSET(0xC223270)
#define BGIHHCGGENI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC2240B0)

inline static constexpr unsigned int BGIHHCGGENI_TypeDefinitionIndex = 82503;

	class BGIHHCGGENI : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::GKDOFNEOOLP, ::System::Object*>* KLEMNGNEIAF; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* DEOOGIDCOJO; // 0x18
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingSignal_1<::System::Nullable_1<::System::UInt32>>* MAAKOGFGAFB; // 0x20
		::System::Int64 ACLPEIKKBEB; // 0x28
		::System::Nullable_1<::System::UInt32> FNGBMOELJLF; // 0x30
		::System::Nullable_1<::System::UInt32> DPOKOPFNLKH; // 0x38
		// static const ::System::Object NHKBGGAODFN; // 0x0
		::System::Void _ctor(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingEmotionConfig*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingEmotionConfig*>*))((::PBYTE)hIl2Cpp + BGIHHCGGENI_CTOR_OFFSET))(this, a1);
		}

		::System::Nullable_1<::System::UInt32> PJOCAENMLFH()
		{
			return ((::System::Nullable_1<::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIHHCGGENI_PJOCAENMLFH_OFFSET))(this);
		}

		::System::IDisposable* JIEFKGLKIDN(::System::Object* a1, ::System::Action_1<::System::Nullable_1<::System::UInt32>>* a2)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::Object*, ::System::Action_1<::System::Nullable_1<::System::UInt32>>*))((::PBYTE)hIl2Cpp + BGIHHCGGENI_JIEFKGLKIDN_OFFSET))(this, a1, a2);
		}

		::System::Void JKDOABPHOOG(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BGIHHCGGENI_JKDOABPHOOG_OFFSET))(this, a1);
		}

		::System::Boolean DGKAEKOHOAM(::GKDOFNEOOLP a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::GKDOFNEOOLP, ::System::String*))((::PBYTE)hIl2Cpp + BGIHHCGGENI_DGKAEKOHOAM_OFFSET))(this, a1, a2);
		}

		::System::Boolean ILDBODDFMAG(::GKDOFNEOOLP a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GKDOFNEOOLP))((::PBYTE)hIl2Cpp + BGIHHCGGENI_ILDBODDFMAG_OFFSET))(this, a1);
		}

		::System::Boolean JCBDOOKKDEC(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGIHHCGGENI_JCBDOOKKDEC_OFFSET))(this, a1);
		}

		::System::Void JJBMOGJMCCI(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGIHHCGGENI_JJBMOGJMCCI_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIHHCGGENI_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Int64 JBNLLGCELIO()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIHHCGGENI_JBNLLGCELIO_OFFSET))(this);
		}

		::System::Void MIDOFAODHMA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIHHCGGENI_MIDOFAODHMA_OFFSET))(this);
		}

		::System::Void LKNOGNHGAKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIHHCGGENI_LKNOGNHGAKE_OFFSET))(this);
		}

		static ::System::UInt32 LEFJNGPHFMG(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BGIHHCGGENI_LEFJNGPHFMG_OFFSET))(a1);
		}

	};
