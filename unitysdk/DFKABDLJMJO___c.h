#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DFKABDLJMJO;
namespace System { class Object; }

#define DFKABDLJMJO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2034C9E0)
#define DFKABDLJMJO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2034CA20)
#define DFKABDLJMJO___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2034CA30)

inline static constexpr unsigned int DFKABDLJMJO___c_TypeDefinitionIndex = 32704;

	class DFKABDLJMJO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1A1F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFKABDLJMJO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKABDLJMJO___C_CTOR_OFFSET))(this);
		}

		::DFKABDLJMJO* __cctor_b__28_0()
		{
			return ((::DFKABDLJMJO*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKABDLJMJO___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
