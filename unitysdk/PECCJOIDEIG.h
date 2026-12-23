#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace RPG::Client { class UIDragRegion; }
namespace System { class Action; }

#define PECCJOIDEIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD188520)
#define PECCJOIDEIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD1888A0)
#define PECCJOIDEIG_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xD188700)
#define PECCJOIDEIG_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xD1887D0)

inline static constexpr unsigned int PECCJOIDEIG_TypeDefinitionIndex = 51841;

	class PECCJOIDEIG : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* OIKMINGBJKF; // 0x10
		::RPG::Client::UIDragRegion* BKNPJHNHIOG; // 0x18
		::System::Action* FMPLACNFOPI; // 0x20
		::System::Action* OPPKDENKEDM; // 0x28
		::System::Void _ctor(::RPG::Client::UIDragRegion* a1, ::R3::ReactiveProperty_1<::System::Boolean>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDragRegion*, ::R3::ReactiveProperty_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + PECCJOIDEIG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void FFKBFPKEPEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PECCJOIDEIG_FFKBFPKEPEN_OFFSET))(this);
		}

		::System::Void NMPLHCJKEOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PECCJOIDEIG_NMPLHCJKEOI_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PECCJOIDEIG_DISPOSE_OFFSET))(this);
		}

	};
