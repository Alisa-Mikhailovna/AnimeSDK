#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class CAIHLOPFFLD;
class FGHALHNNIAI_NLPJEMBHIOJ;
class LLAJMFHDHNK;
class MJCJNOKLLHC;
namespace Entitas { template <typename T> class IGroup_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FGHALHNNIAI_CTOR_OFFSET UNITYSDK_OFFSET(0x171A8EB0)
#define FGHALHNNIAI_EPIECKBPHCD_OFFSET UNITYSDK_OFFSET(0x171A9DC0)
#define FGHALHNNIAI_EXECUTE_OFFSET UNITYSDK_OFFSET(0x171A90B0)
#define FGHALHNNIAI_FLDHGJDNJIG_OFFSET UNITYSDK_OFFSET(0x171A9C40)
#define FGHALHNNIAI_GAHKBBCJGEK_OFFSET UNITYSDK_OFFSET(0x171AA560)
#define FGHALHNNIAI_HHLHDIFOJHN_OFFSET UNITYSDK_OFFSET(0x171A95A0)
#define FGHALHNNIAI_HOGOHLAJNKN_OFFSET UNITYSDK_OFFSET(0x171A98B0)
#define FGHALHNNIAI_ICJNPIILHLD_OFFSET UNITYSDK_OFFSET(0x171A92F0)
#define FGHALHNNIAI_IDJNOJCHIHM_OFFSET UNITYSDK_OFFSET(0x171AA1B0)
#define FGHALHNNIAI_ILIFMMFEGAB_OFFSET UNITYSDK_OFFSET(0x171A9350)
#define FGHALHNNIAI_KCKJHGKCBKD_OFFSET UNITYSDK_OFFSET(0x171AA620)
#define FGHALHNNIAI_LAECABBOMAL_OFFSET UNITYSDK_OFFSET(0x171A9B40)
#define FGHALHNNIAI_LBHGCGBOGLJ_OFFSET UNITYSDK_OFFSET(0x171AA300)
#define FGHALHNNIAI_LFBIAGKOEFF_OFFSET UNITYSDK_OFFSET(0x171AA6D0)
#define FGHALHNNIAI_NEGAMIGIMPF_OFFSET UNITYSDK_OFFSET(0x171AA2A0)

inline static constexpr unsigned int FGHALHNNIAI_TypeDefinitionIndex = 82579;

	class FGHALHNNIAI : public ::System::Object
	{
	public:
		::MJCJNOKLLHC* MIPPNCGOJNM; // 0x10
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* EBAJCHEIGIH; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* IKJFMJFBEBE; // 0x28
		::CAIHLOPFFLD* LHKJODAIEAJ; // 0x30
		::Entitas::IGroup_1<::AOPFJGOELGI*>* HJHBFPDELNG; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* MKHGDAFLHJN; // 0x40
		::System::Int32 DMIDAHCJIOA; // 0x48
		::System::Void _ctor(::Entitas::IGroup_1<::AOPFJGOELGI*>* a1, ::MJCJNOKLLHC* a2, ::LLAJMFHDHNK* a3, ::CAIHLOPFFLD* a4)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IGroup_1<::AOPFJGOELGI*>*, ::MJCJNOKLLHC*, ::LLAJMFHDHNK*, ::CAIHLOPFFLD*))((::PBYTE)hIl2Cpp + FGHALHNNIAI_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHALHNNIAI_EXECUTE_OFFSET))(this);
		}

		static ::System::Boolean LAECABBOMAL(::System::Collections::Generic::List_1<::System::Int32>* a1, ::System::Collections::Generic::List_1<::System::Int32>* a2)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FGHALHNNIAI_LAECABBOMAL_OFFSET))(a1, a2);
		}

		static ::System::Boolean ICJNPIILHLD(::MJCJNOKLLHC* a1)
		{
			return ((::System::Boolean(*)(::MJCJNOKLLHC*))((::PBYTE)hIl2Cpp + FGHALHNNIAI_ICJNPIILHLD_OFFSET))(a1);
		}

		::System::Void ILIFMMFEGAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHALHNNIAI_ILIFMMFEGAB_OFFSET))(this);
		}

		::System::Void HHLHDIFOJHN(::MJCJNOKLLHC* a1, ::AOPFJGOELGI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MJCJNOKLLHC*, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + FGHALHNNIAI_HHLHDIFOJHN_OFFSET))(this, a1, a2);
		}

		::System::Boolean EPIECKBPHCD(::MJCJNOKLLHC* a1, ::AOPFJGOELGI* a2, ::System::Object* a3, ::System::Object* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::MJCJNOKLLHC*, ::AOPFJGOELGI*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + FGHALHNNIAI_EPIECKBPHCD_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Collections::Generic::List_1<::System::Int32>* KCKJHGKCBKD()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHALHNNIAI_KCKJHGKCBKD_OFFSET))(this);
		}

		::System::Void NEGAMIGIMPF(::System::Collections::Generic::List_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FGHALHNNIAI_NEGAMIGIMPF_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::Collections::Generic::List_1<::AOPFJGOELGI*>*>* GAHKBBCJGEK(::AOPFJGOELGI* a1, ::MJCJNOKLLHC* a2)
		{
			return ((::Il2CppArray<::System::Collections::Generic::List_1<::AOPFJGOELGI*>*>*(*)(::PVOID, ::AOPFJGOELGI*, ::MJCJNOKLLHC*))((::PBYTE)hIl2Cpp + FGHALHNNIAI_GAHKBBCJGEK_OFFSET))(this, a1, a2);
		}

		::System::Void HOGOHLAJNKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHALHNNIAI_HOGOHLAJNKN_OFFSET))(this);
		}

		::System::Void IDJNOJCHIHM(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGHALHNNIAI_IDJNOJCHIHM_OFFSET))(this, a1);
		}

		static ::System::Void LBHGCGBOGLJ(::FGHALHNNIAI_NLPJEMBHIOJ* a1)
		{
			return ((::System::Void(*)(::FGHALHNNIAI_NLPJEMBHIOJ*))((::PBYTE)hIl2Cpp + FGHALHNNIAI_LBHGCGBOGLJ_OFFSET))(a1);
		}

		static ::System::Void FLDHGJDNJIG(::FGHALHNNIAI_NLPJEMBHIOJ* a1)
		{
			return ((::System::Void(*)(::FGHALHNNIAI_NLPJEMBHIOJ*))((::PBYTE)hIl2Cpp + FGHALHNNIAI_FLDHGJDNJIG_OFFSET))(a1);
		}

		static ::System::Int32 LFBIAGKOEFF(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FGHALHNNIAI_LFBIAGKOEFF_OFFSET))(a1, a2, a3);
		}

	};
