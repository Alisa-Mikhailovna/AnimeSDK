#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NEIMLKNMDBM;
namespace System { class Object; }

#define NEIMLKNMDBM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D1E7A0)
#define NEIMLKNMDBM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20D1E7D0)
#define NEIMLKNMDBM___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20D1E7E0)

inline static constexpr unsigned int NEIMLKNMDBM___c_TypeDefinitionIndex = 30434;

	class NEIMLKNMDBM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x49A60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEIMLKNMDBM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEIMLKNMDBM___C_CTOR_OFFSET))(this);
		}

		::NEIMLKNMDBM* __cctor_b__38_0()
		{
			return ((::NEIMLKNMDBM*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEIMLKNMDBM___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
