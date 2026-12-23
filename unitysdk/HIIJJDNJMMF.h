#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKJAGOGKIGA.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class BLGLCHAIDCK;
class FCOEMCEDLNL;
class HIIJJDNJMMF;
class PLHBGIAIELH;

#define HIIJJDNJMMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF12270)
#define HIIJJDNJMMF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF12110)

inline static constexpr unsigned int HIIJJDNJMMF_TypeDefinitionIndex = 16778;

	class HIIJJDNJMMF : public ::RPG::GameCore::JsonConfig
	{
	public:
		::PLHBGIAIELH* EKIJFPIPCKF; // 0x10
		::Il2CppArray<::MKJAGOGKIGA>* IFCAGONLJCL; // 0x18
		::Il2CppArray<::BLGLCHAIDCK*>* DFOPCECFMEG; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIJJDNJMMF_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HIIJJDNJMMF* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HIIJJDNJMMF*))((::PBYTE)hIl2Cpp + HIIJJDNJMMF_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
