#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ELJDJAOHEAD_HDOJKNBMIEK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F31F50)

inline static constexpr unsigned int ELJDJAOHEAD_HDOJKNBMIEK_TypeDefinitionIndex = 60803;

	class ELJDJAOHEAD_HDOJKNBMIEK : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* LCAPAJEHGAI; // 0x10
		::System::Single JBAEAEBCALB; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJDJAOHEAD_HDOJKNBMIEK_CTOR_OFFSET))(this);
		}

	};
