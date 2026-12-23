#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OGOFAMDCBOC;
class OGOFAMDCBOC_POFJODFKDAO;

#define OGOFAMDCBOC_ANHMIBGHMNO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF3F790)
#define OGOFAMDCBOC_ANHMIBGHMNO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF40560)

inline static constexpr unsigned int OGOFAMDCBOC_ANHMIBGHMNO_TypeDefinitionIndex = 80926;

	class OGOFAMDCBOC_ANHMIBGHMNO : public ::System::Object
	{
	public:
		::OGOFAMDCBOC_POFJODFKDAO* FEICCPBBIHG; // 0x10
		::OGOFAMDCBOC* CFKHNPGEAJA; // 0x18
		::System::Void _ctor(::OGOFAMDCBOC* a1, ::OGOFAMDCBOC_POFJODFKDAO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::OGOFAMDCBOC*, ::OGOFAMDCBOC_POFJODFKDAO*))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_ANHMIBGHMNO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_ANHMIBGHMNO_DISPOSE_OFFSET))(this);
		}

	};
