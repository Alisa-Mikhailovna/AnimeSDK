#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HMGNLPFEPIJ;

#define FEAONECJIOC___C__DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17124D30)
#define FEAONECJIOC___C__DISPLAYCLASS1_0__CREATESHOWOPTIONS_B__0_OFFSET UNITYSDK_OFFSET(0x17124ED0)

inline static constexpr unsigned int FEAONECJIOC___c__DisplayClass1_0_TypeDefinitionIndex = 88336;

	class FEAONECJIOC___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::HMGNLPFEPIJ* viewModel; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAONECJIOC___C__DISPLAYCLASS1_0_CTOR_OFFSET))(this);
		}

		::System::Void _CreateShowOptions_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAONECJIOC___C__DISPLAYCLASS1_0__CREATESHOWOPTIONS_B__0_OFFSET))(this);
		}

	};
