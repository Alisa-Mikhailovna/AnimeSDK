#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define EHIOLMFKBNL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16E9EDB0)
#define EHIOLMFKBNL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x16E9EDF0)
#define EHIOLMFKBNL___C__COLLECTCHENLINGSINRECTANGLE_B__18_0_OFFSET UNITYSDK_OFFSET(0x16E9EE00)

inline static constexpr unsigned int EHIOLMFKBNL___c_TypeDefinitionIndex = 82561;

	class EHIOLMFKBNL___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::AOPFJGOELGI*>** StaticGet___9__18_0()
		{
			return (::System::Comparison_1<::AOPFJGOELGI*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x786E0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x786E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHIOLMFKBNL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHIOLMFKBNL___C_CTOR_OFFSET))(this);
		}

		::System::Int32 _CollectChenlingsInRectangle_b__18_0(::AOPFJGOELGI* a1, ::AOPFJGOELGI* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::AOPFJGOELGI*, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL___C__COLLECTCHENLINGSINRECTANGLE_B__18_0_OFFSET))(this, a1, a2);
		}

	};
