#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPBBBGGNCIF.h"
#include "unitysdk/Sofa/Core/Stagecraft/StagecraftReentryMode.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
class JJNNBBAINJI;
class MFDEMNGBMIH;
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AKJCODBOCLL_CNPCJHEMFFN_OFFSET UNITYSDK_OFFSET(0x20DE7330)
#define AKJCODBOCLL_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE7220)
#define AKJCODBOCLL_GET_REENTRYMODE_OFFSET UNITYSDK_OFFSET(0x20DE7320)
#define AKJCODBOCLL_LKKPFILCEAO_OFFSET UNITYSDK_OFFSET(0x20DE7730)

inline static constexpr unsigned int AKJCODBOCLL_TypeDefinitionIndex = 46015;

	class AKJCODBOCLL : public ::System::Object
	{
	public:
		::MFDEMNGBMIH* AMDDFDJAHCG; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>* DJPHBKDBKJH; // 0x18
		::System::Func_4<::System::Object*, ::FPBBBGGNCIF, ::System::Action_1<::System::Object*>*, ::System::IDisposable*>* JGHDBJLBEEG; // 0x20
		::Sofa::Core::Stagecraft::StagecraftReentryMode _ReentryMode_k__BackingField; // 0x28
		::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>* a1, ::System::Func_4<::System::Object*, ::FPBBBGGNCIF, ::System::Action_1<::System::Object*>*, ::System::IDisposable*>* a2, ::Sofa::Core::Stagecraft::StagecraftReentryMode a3, ::MFDEMNGBMIH* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>*, ::System::Func_4<::System::Object*, ::FPBBBGGNCIF, ::System::Action_1<::System::Object*>*, ::System::IDisposable*>*, ::Sofa::Core::Stagecraft::StagecraftReentryMode, ::MFDEMNGBMIH*))((::PBYTE)hIl2Cpp + AKJCODBOCLL_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::Sofa::Core::Stagecraft::StagecraftReentryMode get_ReentryMode()
		{
			return ((::Sofa::Core::Stagecraft::StagecraftReentryMode(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJCODBOCLL_GET_REENTRYMODE_OFFSET))(this);
		}

		::System::IDisposable* CNPCJHEMFFN(::System::Object* a1, ::FPBBBGGNCIF a2, ::System::Action_1<::System::Object*>* a3)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::Object*, ::FPBBBGGNCIF, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AKJCODBOCLL_CNPCJHEMFFN_OFFSET))(this, a1, a2, a3);
		}

		::DEIPGFGBEMG* LKKPFILCEAO(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + AKJCODBOCLL_LKKPFILCEAO_OFFSET))(this, a1);
		}

	};
