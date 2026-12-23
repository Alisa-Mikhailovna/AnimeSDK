#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class GJFDKDCFPID;
namespace System { class String; }

#define CKNKCJGMLGK_AKBIPPMHFMC_OFFSET UNITYSDK_OFFSET(0xEAB3730)
#define CKNKCJGMLGK_CHEBPMBBDLD_OFFSET UNITYSDK_OFFSET(0xEAB3820)
#define CKNKCJGMLGK_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0xEAB3900)
#define CKNKCJGMLGK_HDKJLJFKGFM_OFFSET UNITYSDK_OFFSET(0xEAB39B0)

inline static constexpr unsigned int CKNKCJGMLGK_TypeDefinitionIndex = 80987;

	class CKNKCJGMLGK : public ::System::Object
	{
	public:
		static ::System::Boolean AKBIPPMHFMC(::GJFDKDCFPID* a1, ::System::String* a2, ::RPG::GameCore::FixPoint a3)
		{
			return ((::System::Boolean(*)(::GJFDKDCFPID*, ::System::String*, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + CKNKCJGMLGK_AKBIPPMHFMC_OFFSET))(a1, a2, a3);
		}

		static ::System::Void FHAPPCADGCE(::GJFDKDCFPID* a1, ::System::String* a2, ::RPG::GameCore::FixPoint a3)
		{
			return ((::System::Void(*)(::GJFDKDCFPID*, ::System::String*, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + CKNKCJGMLGK_FHAPPCADGCE_OFFSET))(a1, a2, a3);
		}

		static ::Cysharp::Threading::Tasks::UniTask HDKJLJFKGFM(::GJFDKDCFPID* a1, ::System::String* a2, ::RPG::GameCore::FixPoint a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::GJFDKDCFPID*, ::System::String*, ::RPG::GameCore::FixPoint, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CKNKCJGMLGK_HDKJLJFKGFM_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void CHEBPMBBDLD(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + CKNKCJGMLGK_CHEBPMBBDLD_OFFSET))(a1);
		}

	};
