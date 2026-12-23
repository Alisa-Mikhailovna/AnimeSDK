#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class IDJJACHHHNE;

#define IDJJACHHHNE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF60CE0)
#define IDJJACHHHNE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF60BF0)

inline static constexpr unsigned int IDJJACHHHNE_TypeDefinitionIndex = 12704;

	class IDJJACHHHNE : public ::System::Object
	{
	public:
		::System::UInt32 BHMANHGHNNC; // 0x10
		::System::UInt32 PDFOKODGIJO; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJJACHHHNE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IDJJACHHHNE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::IDJJACHHHNE*))((::PBYTE)hIl2Cpp + IDJJACHHHNE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
