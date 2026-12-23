#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define FMNGJIJCIMM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x172CAD70)
#define FMNGJIJCIMM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x172CADB0)
#define FMNGJIJCIMM___C__COLLECTCHILDREN_B__3_0_OFFSET UNITYSDK_OFFSET(0x172CADC0)

inline static constexpr unsigned int FMNGJIJCIMM___c_TypeDefinitionIndex = 86153;

	class FMNGJIJCIMM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x433D0);
		}

		static ::System::Comparison_1<::OKIBCDEFAAM*>** StaticGet___9__3_0()
		{
			return (::System::Comparison_1<::OKIBCDEFAAM*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x433D8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMNGJIJCIMM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNGJIJCIMM___C_CTOR_OFFSET))(this);
		}

		::System::Int32 _CollectChildren_b__3_0(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + FMNGJIJCIMM___C__COLLECTCHILDREN_B__3_0_OFFSET))(this, a1, a2);
		}

	};
