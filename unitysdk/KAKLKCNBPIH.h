#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIMDJOBJCNE.h"
class JCBMNCANHAP;
namespace RPG::GameCore { class CharacterInputData; }
namespace System { class String; }

#define KAKLKCNBPIH_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xC1FD060)
#define KAKLKCNBPIH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FD4B0)
#define KAKLKCNBPIH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1FCFC0)
#define KAKLKCNBPIH_DLFDHOJLEBG_OFFSET UNITYSDK_OFFSET(0xC1FD440)
#define KAKLKCNBPIH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC1FD230)
#define KAKLKCNBPIH_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC1FD020)
#define KAKLKCNBPIH_MILDAIHIGAI_OFFSET UNITYSDK_OFFSET(0xC1FD4A0)
#define KAKLKCNBPIH_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0xC1FD0A0)
#define KAKLKCNBPIH_NGIDAKDKANM_OFFSET UNITYSDK_OFFSET(0xC1FD490)

inline static constexpr unsigned int KAKLKCNBPIH_TypeDefinitionIndex = 62734;

	class KAKLKCNBPIH : public ::FIMDJOBJCNE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKLKCNBPIH_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKLKCNBPIH_DISPOSE_OFFSET))(this);
		}

		::System::Void KIGBILLGNOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKLKCNBPIH_KIGBILLGNOH_OFFSET))(this);
		}

		::System::Void CHAHBFGGIDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKLKCNBPIH_CHAHBFGGIDL_OFFSET))(this);
		}

		::System::Void MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharacterInputData*, ::System::Single))((::PBYTE)hIl2Cpp + KAKLKCNBPIH_MOCPCLHLAHK_OFFSET))(this, a1, a2);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KAKLKCNBPIH_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void DLFDHOJLEBG(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KAKLKCNBPIH_DLFDHOJLEBG_OFFSET))(this, a1);
		}

		::System::Boolean NGIDAKDKANM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKLKCNBPIH_NGIDAKDKANM_OFFSET))(this);
		}

		::JCBMNCANHAP* MILDAIHIGAI()
		{
			return ((::JCBMNCANHAP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKLKCNBPIH_MILDAIHIGAI_OFFSET))(this);
		}

	};
