#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KPLKBOJIIGP;
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define CACBHMAJHCM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD520110)
#define CACBHMAJHCM___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD520150)
#define CACBHMAJHCM___C___GETORDEREDPOSTS_B__10_0_OFFSET UNITYSDK_OFFSET(0xD520160)

inline static constexpr unsigned int CACBHMAJHCM___c_TypeDefinitionIndex = 88150;

	class CACBHMAJHCM___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::KPLKBOJIIGP*>** StaticGet___9__10_0()
		{
			return (::System::Comparison_1<::KPLKBOJIIGP*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D240);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D248);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CACBHMAJHCM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CACBHMAJHCM___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __GetOrderedPosts_b__10_0(::KPLKBOJIIGP* a1, ::KPLKBOJIIGP* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::KPLKBOJIIGP*, ::KPLKBOJIIGP*))((::PBYTE)hIl2Cpp + CACBHMAJHCM___C___GETORDEREDPOSTS_B__10_0_OFFSET))(this, a1, a2);
		}

	};
