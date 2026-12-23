#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPNMGDFKAGG.h"
class CKECKEGKIMJ;
namespace System { class String; }

#define LBLFHMFPDGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC5DBBC0)
#define LBLFHMFPDGL_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xC5DBCD0)
#define LBLFHMFPDGL_GET_PERCENT_OFFSET UNITYSDK_OFFSET(0xC5DBBB0)
#define LBLFHMFPDGL_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xC5DBC70)

inline static constexpr unsigned int LBLFHMFPDGL_TypeDefinitionIndex = 82529;

	class LBLFHMFPDGL : public ::CPNMGDFKAGG
	{
	public:
		::CKECKEGKIMJ* KPBJFIENEKF; // 0x18
		::System::Int32 CHIFIODLPCB; // 0x20
		::System::Single _Percent_k__BackingField; // 0x24
		::System::Void _ctor(::System::String* a1, ::CKECKEGKIMJ* a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::CKECKEGKIMJ*, ::System::Single))((::PBYTE)hIl2Cpp + LBLFHMFPDGL_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Single get_Percent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LBLFHMFPDGL_GET_PERCENT_OFFSET))(this);
		}

		::System::Void MOKNCFJICIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBLFHMFPDGL_MOKNCFJICIC_OFFSET))(this);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBLFHMFPDGL_DHFBDMHFNIK_OFFSET))(this);
		}

	};
