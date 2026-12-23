#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class CIEKNKNAHMB;
class DEOCAEACKGG;
class EHIOLMFKBNL;
class IMDADFJCGIB;
class KKOGDKBBACD;
class KPDDLJENLMC;
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class ISet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GJOPCAAPOGB_CTOR_OFFSET UNITYSDK_OFFSET(0x17517B90)
#define GJOPCAAPOGB_GPPPACGNEJH_OFFSET UNITYSDK_OFFSET(0x175185C0)
#define GJOPCAAPOGB_HAKHCANCCKK_OFFSET UNITYSDK_OFFSET(0x175188C0)
#define GJOPCAAPOGB_HKECHLFFDIN_OFFSET UNITYSDK_OFFSET(0x17518430)
#define GJOPCAAPOGB_HMJABMPPLAP_OFFSET UNITYSDK_OFFSET(0x17517D10)
#define GJOPCAAPOGB_KDMMEKFGJKI_OFFSET UNITYSDK_OFFSET(0x17518980)
#define GJOPCAAPOGB_KJDOBKJCNFD_OFFSET UNITYSDK_OFFSET(0x175198C0)
#define GJOPCAAPOGB_LNAELNMBAKH_OFFSET UNITYSDK_OFFSET(0x17519040)

inline static constexpr unsigned int GJOPCAAPOGB_TypeDefinitionIndex = 82594;

	class GJOPCAAPOGB : public ::System::Object
	{
	public:
		::CIEKNKNAHMB* IKDHAMAGMHI; // 0x10
		::System::Func_1<::System::Int32>* OJEINPDJNCG; // 0x18
		::EHIOLMFKBNL* EDKNMEKFLFN; // 0x20
		::KKOGDKBBACD* BEFFDNIJFCO; // 0x28
		::KPDDLJENLMC* FEDBAGKFNMJ; // 0x30
		::System::Void _ctor(::CIEKNKNAHMB* a1, ::EHIOLMFKBNL* a2, ::KPDDLJENLMC* a3, ::KKOGDKBBACD* a4, ::System::Func_1<::System::Int32>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::CIEKNKNAHMB*, ::EHIOLMFKBNL*, ::KPDDLJENLMC*, ::KKOGDKBBACD*, ::System::Func_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GJOPCAAPOGB_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode HMJABMPPLAP(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::DEOCAEACKGG* a4, ::System::Boolean a5, ::System::Collections::Generic::ISet_1<::System::Int32>* a6)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::DEOCAEACKGG*, ::System::Boolean, ::System::Collections::Generic::ISet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GJOPCAAPOGB_HMJABMPPLAP_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Boolean KDMMEKFGJKI(::DEOCAEACKGG* a1, ::IMDADFJCGIB* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::DEOCAEACKGG*, ::IMDADFJCGIB*))((::PBYTE)hIl2Cpp + GJOPCAAPOGB_KDMMEKFGJKI_OFFSET))(this, a1, a2);
		}

		::System::Void KJDOBKJCNFD(::IMDADFJCGIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMDADFJCGIB*))((::PBYTE)hIl2Cpp + GJOPCAAPOGB_KJDOBKJCNFD_OFFSET))(this, a1);
		}

		::System::Boolean GPPPACGNEJH(::System::Collections::Generic::List_1<::AOPFJGOELGI*>* a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::AOPFJGOELGI*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GJOPCAAPOGB_GPPPACGNEJH_OFFSET))(this, a1, a2);
		}

		::System::Boolean HKECHLFFDIN(::System::Collections::Generic::List_1<::AOPFJGOELGI*>* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::AOPFJGOELGI*>*))((::PBYTE)hIl2Cpp + GJOPCAAPOGB_HKECHLFFDIN_OFFSET))(this, a1);
		}

		::System::Boolean HAKHCANCCKK(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + GJOPCAAPOGB_HAKHCANCCKK_OFFSET))(this, a1);
		}

		::System::Boolean LNAELNMBAKH(::DEOCAEACKGG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DEOCAEACKGG*))((::PBYTE)hIl2Cpp + GJOPCAAPOGB_LNAELNMBAKH_OFFSET))(this, a1);
		}

	};
