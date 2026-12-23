#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FOAKMDKBOJJ;

#define OPLCGFKGEIO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0BB330)
#define OPLCGFKGEIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD0BB710)

inline static constexpr unsigned int OPLCGFKGEIO_TypeDefinitionIndex = 56587;

	class OPLCGFKGEIO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCGFKGEIO_CTOR_OFFSET))(this);
		}

		static ::FOAKMDKBOJJ* BPLPBPMEODA()
		{
			return ((::FOAKMDKBOJJ*(*)())((::PBYTE)hIl2Cpp + OPLCGFKGEIO_BPLPBPMEODA_OFFSET))();
		}

	};
