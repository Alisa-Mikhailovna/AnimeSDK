#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DNFFEFPKDPC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JOGGBGBENHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A9780)

inline static constexpr unsigned int JOGGBGBENHJ_TypeDefinitionIndex = 44858;

	class JOGGBGBENHJ : public ::System::Object
	{
	public:
		::DNFFEFPKDPC* LCINDEDLCLG; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* LJOOHOPBAJJ; // 0x18
		::System::Collections::Generic::List_1<::System::Single>* JANOBFIFPLI; // 0x20
		::System::Int32 NJPFJJCLNFL; // 0x28
		::System::Single NGFAGMJHKJO; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOGGBGBENHJ_CTOR_OFFSET))(this);
		}

	};
