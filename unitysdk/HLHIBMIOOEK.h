#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class Object; }

#define HLHIBMIOOEK_CTOR_OFFSET UNITYSDK_OFFSET(0x17836680)
#define HLHIBMIOOEK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17836850)
#define HLHIBMIOOEK_MFNBDDBJGNE_OFFSET UNITYSDK_OFFSET(0x17836760)
#define HLHIBMIOOEK_NOJJJDJGKCP_OFFSET UNITYSDK_OFFSET(0x17836720)

inline static constexpr unsigned int HLHIBMIOOEK_TypeDefinitionIndex = 51629;

	class HLHIBMIOOEK : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* FAIAHBLPOMD; // 0x10
		::System::Boolean GFAMGLFOMGI; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHIBMIOOEK_CTOR_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* NOJJJDJGKCP()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHIBMIOOEK_NOJJJDJGKCP_OFFSET))(this);
		}

		::System::Void MFNBDDBJGNE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HLHIBMIOOEK_MFNBDDBJGNE_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHIBMIOOEK_DISPOSE_OFFSET))(this);
		}

	};
