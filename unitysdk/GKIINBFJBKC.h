#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DAPPLLICPIN.h"
#include "unitysdk/HMKBAPPEAHP.h"
class ABDBBKOLMJI;
class AOPFJGOELGI;
class CILLDIMPAIN;
class ENGCILFEIDN;
class GKIINBFJBKC_FCKJDKCJJFB;
class KIOKAGKGBNA;
namespace Entitas { template <typename T> class IGroup_1; }
namespace RPG::GameCore { class BangbooVsChenlingWaveConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GKIINBFJBKC_AOPNNEOIAOP_OFFSET UNITYSDK_OFFSET(0x17535CA0)
#define GKIINBFJBKC_BHKNBHNBMII_OFFSET UNITYSDK_OFFSET(0x17535E00)
#define GKIINBFJBKC_CCGMELPJCPO_OFFSET UNITYSDK_OFFSET(0x17536DD0)
#define GKIINBFJBKC_CILBLFOLBGJ_OFFSET UNITYSDK_OFFSET(0x17535EA0)
#define GKIINBFJBKC_CTOR_OFFSET UNITYSDK_OFFSET(0x175363B0)
#define GKIINBFJBKC_ECBADFCFKKE_OFFSET UNITYSDK_OFFSET(0x17536060)
#define GKIINBFJBKC_JEPOABKGFOL_OFFSET UNITYSDK_OFFSET(0x17536280)
#define GKIINBFJBKC_KIBPGBKHGCI_OFFSET UNITYSDK_OFFSET(0x17536150)
#define GKIINBFJBKC_KKBLMMFCEOA_OFFSET UNITYSDK_OFFSET(0x17536550)
#define GKIINBFJBKC_MBPIELDDAJM_OFFSET UNITYSDK_OFFSET(0x175360B0)
#define GKIINBFJBKC_OMEBKJBKNNL_OFFSET UNITYSDK_OFFSET(0x17535C50)

inline static constexpr unsigned int GKIINBFJBKC_TypeDefinitionIndex = 82777;

	class GKIINBFJBKC : public ::System::Object
	{
	public:
		::GKIINBFJBKC_FCKJDKCJJFB* IIPEDCJJIMN; // 0x10
		::Entitas::IGroup_1<::AOPFJGOELGI*>* HJHBFPDELNG; // 0x18
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>* BBKBODEJBGP; // 0x20
		::CILLDIMPAIN* FKINCGODJEP; // 0x28
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x30
		::System::Boolean DIDLPDEFLEA; // 0x38
		::System::Void _ctor(::CILLDIMPAIN* a1, ::KIOKAGKGBNA* a2, ::ENGCILFEIDN* a3)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::KIOKAGKGBNA*, ::ENGCILFEIDN*))((::PBYTE)hIl2Cpp + GKIINBFJBKC_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Int32 OMEBKJBKNNL()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIINBFJBKC_OMEBKJBKNNL_OFFSET))(this);
		}

		::System::Int32 AOPNNEOIAOP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIINBFJBKC_AOPNNEOIAOP_OFFSET))(this);
		}

		::System::Single CILBLFOLBGJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIINBFJBKC_CILBLFOLBGJ_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Single>* ECBADFCFKKE()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIINBFJBKC_ECBADFCFKKE_OFFSET))(this);
		}

		::HMKBAPPEAHP MBPIELDDAJM()
		{
			return ((::HMKBAPPEAHP(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIINBFJBKC_MBPIELDDAJM_OFFSET))(this);
		}

		::ABDBBKOLMJI* BHKNBHNBMII()
		{
			return ((::ABDBBKOLMJI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIINBFJBKC_BHKNBHNBMII_OFFSET))(this);
		}

		::System::Boolean JEPOABKGFOL(::DAPPLLICPIN a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DAPPLLICPIN))((::PBYTE)hIl2Cpp + GKIINBFJBKC_JEPOABKGFOL_OFFSET))(this, a1);
		}

		::System::UInt32 KIBPGBKHGCI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIINBFJBKC_KIBPGBKHGCI_OFFSET))(this);
		}

		::System::Void KKBLMMFCEOA(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GKIINBFJBKC_KKBLMMFCEOA_OFFSET))(this, a1, a2);
		}

		static ::System::Boolean CCGMELPJCPO(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>* a1)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>*))((::PBYTE)hIl2Cpp + GKIINBFJBKC_CCGMELPJCPO_OFFSET))(a1);
		}

	};
