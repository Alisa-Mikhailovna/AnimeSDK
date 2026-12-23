#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMNHOAGPGNI;
class NGPOJOFKFGI_FKNGPOBALOD;
namespace System { class Object; }

#define NGPOJOFKFGI_FKNGPOBALOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE29620)
#define NGPOJOFKFGI_FKNGPOBALOD_HGFKHEEIEHO_OFFSET UNITYSDK_OFFSET(0x1FE299F0)
#define NGPOJOFKFGI_FKNGPOBALOD_JDDEPEEHLNE_OFFSET UNITYSDK_OFFSET(0x1FE299B0)
#define NGPOJOFKFGI_FKNGPOBALOD_LHHCNMMCAOG_OFFSET UNITYSDK_OFFSET(0x1FE29910)
#define NGPOJOFKFGI_FKNGPOBALOD_PHACOHCMNOA_OFFSET UNITYSDK_OFFSET(0x1FE29630)

inline static constexpr unsigned int NGPOJOFKFGI_FKNGPOBALOD_TypeDefinitionIndex = 6211;

	class NGPOJOFKFGI_FKNGPOBALOD : public ::System::Object
	{
	public:
		::NGPOJOFKFGI_FKNGPOBALOD* JCIBLIIKJEL; // 0x10
		::NGPOJOFKFGI_FKNGPOBALOD* IEPHIACNJPC; // 0x18
		::System::Int32 GAFENHHEBPG; // 0x20
		::System::Int32 FCFKGLPCPOP; // 0x24
		::System::Int32 KIGGGJGOIGD; // 0x28
		::System::Int32 IJMIFGGPKEB; // 0x2C
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NGPOJOFKFGI_FKNGPOBALOD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 JDDEPEEHLNE(::System::Int32 a1, ::AMNHOAGPGNI* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::AMNHOAGPGNI*))((::PBYTE)hIl2Cpp + NGPOJOFKFGI_FKNGPOBALOD_JDDEPEEHLNE_OFFSET))(this, a1, a2);
		}

		::System::Void PHACOHCMNOA(::NGPOJOFKFGI_FKNGPOBALOD* a1, ::NGPOJOFKFGI_FKNGPOBALOD* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NGPOJOFKFGI_FKNGPOBALOD*, ::NGPOJOFKFGI_FKNGPOBALOD*))((::PBYTE)hIl2Cpp + NGPOJOFKFGI_FKNGPOBALOD_PHACOHCMNOA_OFFSET))(this, a1, a2);
		}

		::System::Void HGFKHEEIEHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPOJOFKFGI_FKNGPOBALOD_HGFKHEEIEHO_OFFSET))(this);
		}

		::System::Void LHHCNMMCAOG(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NGPOJOFKFGI_FKNGPOBALOD_LHHCNMMCAOG_OFFSET))(this, a1);
		}

	};
