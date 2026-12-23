#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/Sofa/Core/Stagecraft/StagecraftReentryMode.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
class JJNNBBAINJI;
class MFDEMNGBMIH;
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OMPGDLHFFCD_CTOR_OFFSET UNITYSDK_OFFSET(0x20E30910)
#define OMPGDLHFFCD_GET_CONSUMEWHEN_OFFSET UNITYSDK_OFFSET(0x20E30A20)
#define OMPGDLHFFCD_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x20E30A10)
#define OMPGDLHFFCD_GET_REENTRYMODE_OFFSET UNITYSDK_OFFSET(0x20E30A30)
#define OMPGDLHFFCD_LKKPFILCEAO_OFFSET UNITYSDK_OFFSET(0x20E30A40)

inline static constexpr unsigned int OMPGDLHFFCD_TypeDefinitionIndex = 46014;

	class OMPGDLHFFCD : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::System::Boolean>* _ConsumeWhen_k__BackingField; // 0x10
		::System::Type* _MessageType_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>* DJPHBKDBKJH; // 0x20
		::MFDEMNGBMIH* AMDDFDJAHCG; // 0x28
		::Sofa::Core::Stagecraft::StagecraftReentryMode _ReentryMode_k__BackingField; // 0x30
		::System::Void _ctor(::System::Type* a1, ::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>* a2, ::System::Func_2<::BDLLMBMMMJG, ::System::Boolean>* a3, ::Sofa::Core::Stagecraft::StagecraftReentryMode a4, ::MFDEMNGBMIH* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>*, ::System::Func_2<::BDLLMBMMMJG, ::System::Boolean>*, ::Sofa::Core::Stagecraft::StagecraftReentryMode, ::MFDEMNGBMIH*))((::PBYTE)hIl2Cpp + OMPGDLHFFCD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Type* get_MessageType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPGDLHFFCD_GET_MESSAGETYPE_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::System::Boolean>* get_ConsumeWhen()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPGDLHFFCD_GET_CONSUMEWHEN_OFFSET))(this);
		}

		::Sofa::Core::Stagecraft::StagecraftReentryMode get_ReentryMode()
		{
			return ((::Sofa::Core::Stagecraft::StagecraftReentryMode(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPGDLHFFCD_GET_REENTRYMODE_OFFSET))(this);
		}

		::DEIPGFGBEMG* LKKPFILCEAO(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + OMPGDLHFFCD_LKKPFILCEAO_OFFSET))(this, a1);
		}

	};
