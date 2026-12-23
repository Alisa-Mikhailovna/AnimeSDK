#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace RPG::Client { class UIController; }

#define DFPCJBCEOLM_CNDGDNMOKIM_OFFSET UNITYSDK_OFFSET(0xFE33190)
#define DFPCJBCEOLM_CTOR_OFFSET UNITYSDK_OFFSET(0xFE33020)
#define DFPCJBCEOLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE33370)
#define DFPCJBCEOLM_FKLNPGOEGCM_OFFSET UNITYSDK_OFFSET(0xFE33110)
#define DFPCJBCEOLM_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xFE33150)
#define DFPCJBCEOLM_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0xFE33280)

inline static constexpr unsigned int DFPCJBCEOLM_TypeDefinitionIndex = 51630;

	class DFPCJBCEOLM : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* FMNEEONAMNO; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* CLAAEKNOKPI; // 0x18
		::System::Boolean GFAMGLFOMGI; // 0x20
		::System::Void _ctor(::RPG::Client::UIController* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + DFPCJBCEOLM_CTOR_OFFSET))(this, a1);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* FKLNPGOEGCM()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPCJBCEOLM_FKLNPGOEGCM_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* JKEONEEPIHH()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPCJBCEOLM_JKEONEEPIHH_OFFSET))(this);
		}

		::System::Void CNDGDNMOKIM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DFPCJBCEOLM_CNDGDNMOKIM_OFFSET))(this, a1);
		}

		::System::Void NJOBMENFBFJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DFPCJBCEOLM_NJOBMENFBFJ_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPCJBCEOLM_DISPOSE_OFFSET))(this);
		}

	};
