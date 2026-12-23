#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/GridFightUpdateSummarizer.h"
namespace RPG::Client { class GridFightAdditionalTraitRoleChooseTraitEffect; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CPJLJCCPFHD_CTOR_OFFSET UNITYSDK_OFFSET(0xF307270)
#define CPJLJCCPFHD_UPDATEDONE_OFFSET UNITYSDK_OFFSET(0xF307030)
#define CPJLJCCPFHD_UPDATESTART_OFFSET UNITYSDK_OFFSET(0xF306950)

inline static constexpr unsigned int CPJLJCCPFHD_TypeDefinitionIndex = 68336;

	class CPJLJCCPFHD : public ::RPG::Client::GridFightUpdateSummarizer
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::GridFightAdditionalTraitRoleChooseTraitEffect*>* CKKMEHBICLN; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPJLJCCPFHD_CTOR_OFFSET))(this);
		}

		::System::Void UpdateStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPJLJCCPFHD_UPDATESTART_OFFSET))(this);
		}

		::System::Void UpdateDone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPJLJCCPFHD_UPDATEDONE_OFFSET))(this);
		}

	};
