#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APDMIIEDMLI_CBCAJHAHHNI;

#define APDMIIEDMLI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1767D770)
#define APDMIIEDMLI_CTOR_OFFSET UNITYSDK_OFFSET(0x1767D760)

inline static constexpr unsigned int APDMIIEDMLI_TypeDefinitionIndex = 62358;

	class APDMIIEDMLI : public ::System::Object
	{
	public:
		static ::APDMIIEDMLI_CBCAJHAHHNI** StaticGet_IBLOPKIDEBE()
		{
			return (::APDMIIEDMLI_CBCAJHAHHNI**)UnitySDK::FromName("", "APDMIIEDMLI")->GetStaticField(0x3E20);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APDMIIEDMLI_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + APDMIIEDMLI_CCTOR_OFFSET))();
		}

	};
