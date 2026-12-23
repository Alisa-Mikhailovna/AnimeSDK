#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
class JJNNBBAINJI;
class MFDEMNGBMIH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IAAJBKMJHKN_CTOR_OFFSET UNITYSDK_OFFSET(0x20E0BFE0)
#define IAAJBKMJHKN_GET_CUENAME_OFFSET UNITYSDK_OFFSET(0x20E0C0A0)
#define IAAJBKMJHKN_LKKPFILCEAO_OFFSET UNITYSDK_OFFSET(0x20DFE370)

inline static constexpr unsigned int IAAJBKMJHKN_TypeDefinitionIndex = 46017;

	class IAAJBKMJHKN : public ::System::Object
	{
	public:
		::MFDEMNGBMIH* AMDDFDJAHCG; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>* DJPHBKDBKJH; // 0x18
		::System::String* _CueName_k__BackingField; // 0x20
		::System::Void _ctor(::System::String* a1, ::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>* a2, ::MFDEMNGBMIH* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>*, ::MFDEMNGBMIH*))((::PBYTE)hIl2Cpp + IAAJBKMJHKN_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::String* get_CueName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAAJBKMJHKN_GET_CUENAME_OFFSET))(this);
		}

		::DEIPGFGBEMG* LKKPFILCEAO(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + IAAJBKMJHKN_LKKPFILCEAO_OFFSET))(this, a1);
		}

	};
