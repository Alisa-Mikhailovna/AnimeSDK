#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PBNOGIFIKBC;
namespace RPG::Client::Promises { class IPromise; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_EARLYACCESSCONTENT___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE060890)
#define RPG_CLIENT_EARLYACCESSCONTENT___C_CTOR_OFFSET UNITYSDK_OFFSET(0xE0608C0)
#define RPG_CLIENT_EARLYACCESSCONTENT___C__GETALLFLOORIDS_B__27_0_OFFSET UNITYSDK_OFFSET(0xE0608D0)
#define RPG_CLIENT_EARLYACCESSCONTENT___C___PREPAREFLOORDATA_B__40_0_OFFSET UNITYSDK_OFFSET(0xE060930)

namespace RPG::Client
{
	inline static constexpr unsigned int EarlyAccessContent___c_TypeDefinitionIndex = 66268;

	class EarlyAccessContent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x404B0);
		}

		static ::System::Converter_2<::PBNOGIFIKBC*, ::System::UInt32>** StaticGet___9__27_0()
		{
			return (::System::Converter_2<::PBNOGIFIKBC*, ::System::UInt32>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x404B8);
		}

		static ::System::Func_2<::PBNOGIFIKBC*, ::RPG::Client::Promises::IPromise*>** StaticGet___9__40_0()
		{
			return (::System::Func_2<::PBNOGIFIKBC*, ::RPG::Client::Promises::IPromise*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x404C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSCONTENT___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSCONTENT___C_CTOR_OFFSET))(this);
		}

		::System::UInt32 _GetAllFloorIDs_b__27_0(::PBNOGIFIKBC* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::PBNOGIFIKBC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSCONTENT___C__GETALLFLOORIDS_B__27_0_OFFSET))(this, a1);
		}

		::RPG::Client::Promises::IPromise* __PrepareFloorData_b__40_0(::PBNOGIFIKBC* a1)
		{
			return ((::RPG::Client::Promises::IPromise*(*)(::PVOID, ::PBNOGIFIKBC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSCONTENT___C___PREPAREFLOORDATA_B__40_0_OFFSET))(this, a1);
		}

	};
}
