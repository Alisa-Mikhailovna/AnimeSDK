#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AGLKBENGOIA;
class FCOEMCEDLNL;

#define AGLKBENGOIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECD14E0)
#define AGLKBENGOIA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECD1340)

inline static constexpr unsigned int AGLKBENGOIA_TypeDefinitionIndex = 11324;

	class AGLKBENGOIA : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* JAJMHNDBFAF; // 0x10
		::System::UInt32 IMDPJFEGIDF; // 0x18
		::System::UInt32 PKMBNEBAGFG; // 0x1C
		::System::UInt32 BDGPDCKLFNF; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLKBENGOIA_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AGLKBENGOIA* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::AGLKBENGOIA*))((::PBYTE)hIl2Cpp + AGLKBENGOIA_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
