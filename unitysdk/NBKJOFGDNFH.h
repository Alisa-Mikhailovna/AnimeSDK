#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBDCKDJPOLE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OFDFPOOOKBD.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NBKJOFGDNFH_AOFLNMECDHD_OFFSET UNITYSDK_OFFSET(0xCB46910)
#define NBKJOFGDNFH_CPLEBLJAMII_OFFSET UNITYSDK_OFFSET(0xCB46300)
#define NBKJOFGDNFH_CTOR_OFFSET UNITYSDK_OFFSET(0xCB46DE0)
#define NBKJOFGDNFH_FMGPIHMMGPC_OFFSET UNITYSDK_OFFSET(0xCB465B0)
#define NBKJOFGDNFH_FOPDLEDFDMA_OFFSET UNITYSDK_OFFSET(0xCB466E0)
#define NBKJOFGDNFH_ONCCKMCMBIN_OFFSET UNITYSDK_OFFSET(0xCB46500)

inline static constexpr unsigned int NBKJOFGDNFH_TypeDefinitionIndex = 82509;

	class NBKJOFGDNFH : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int64, ::OBDCKDJPOLE>* ECAGJPEIBHK; // 0x10
		::System::Int64 FJCLFGNNBPH; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKJOFGDNFH_CTOR_OFFSET))(this);
		}

		::OFDFPOOOKBD CPLEBLJAMII(::RPG::GameCore::FixPoint a1, ::System::Action_1<::OBDCKDJPOLE>* a2)
		{
			return ((::OFDFPOOOKBD(*)(::PVOID, ::RPG::GameCore::FixPoint, ::System::Action_1<::OBDCKDJPOLE>*))((::PBYTE)hIl2Cpp + NBKJOFGDNFH_CPLEBLJAMII_OFFSET))(this, a1, a2);
		}

		::System::Boolean ONCCKMCMBIN(::OFDFPOOOKBD a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OFDFPOOOKBD))((::PBYTE)hIl2Cpp + NBKJOFGDNFH_ONCCKMCMBIN_OFFSET))(this, a1);
		}

		::System::Boolean FMGPIHMMGPC(::OFDFPOOOKBD a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::OFDFPOOOKBD, ::System::Boolean))((::PBYTE)hIl2Cpp + NBKJOFGDNFH_FMGPIHMMGPC_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint FOPDLEDFDMA()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKJOFGDNFH_FOPDLEDFDMA_OFFSET))(this);
		}

		::Il2CppArray<::OBDCKDJPOLE>* AOFLNMECDHD(::RPG::GameCore::FixPoint a1)
		{
			return ((::Il2CppArray<::OBDCKDJPOLE>*(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + NBKJOFGDNFH_AOFLNMECDHD_OFFSET))(this, a1);
		}

	};
