#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
class DMJINEGKNKN;
namespace System { class Object; }
namespace System { class String; }

#define DMJOIECOGJN_KAMAJEIOJBP_AKAABHKAPKL_OFFSET UNITYSDK_OFFSET(0x20DFE2E0)
#define DMJOIECOGJN_KAMAJEIOJBP_CIHKELNAJCO_OFFSET UNITYSDK_OFFSET(0x20DFE330)
#define DMJOIECOGJN_KAMAJEIOJBP_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFDA90)
#define DMJOIECOGJN_KAMAJEIOJBP_LKKPFILCEAO_OFFSET UNITYSDK_OFFSET(0x20DF5E30)

inline static constexpr unsigned int DMJOIECOGJN_KAMAJEIOJBP_TypeDefinitionIndex = 46046;

	class DMJOIECOGJN_KAMAJEIOJBP : public ::System::Object
	{
	public:
		::DMJINEGKNKN* HDAKHNOIENL; // 0x10
		::System::Object* DNPOJOFIAHM; // 0x18
		::System::Void _ctor(::System::Object* a1, ::DMJINEGKNKN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::DMJINEGKNKN*))((::PBYTE)hIl2Cpp + DMJOIECOGJN_KAMAJEIOJBP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* AKAABHKAPKL()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_KAMAJEIOJBP_AKAABHKAPKL_OFFSET))(this);
		}

		::System::Object* CIHKELNAJCO()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_KAMAJEIOJBP_CIHKELNAJCO_OFFSET))(this);
		}

		::DEIPGFGBEMG* LKKPFILCEAO(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + DMJOIECOGJN_KAMAJEIOJBP_LKKPFILCEAO_OFFSET))(this, a1);
		}

	};
