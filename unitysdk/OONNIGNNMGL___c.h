#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OONNIGNNMGL;
namespace System { class Object; }

#define OONNIGNNMGL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2006BDF0)
#define OONNIGNNMGL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2006BE30)
#define OONNIGNNMGL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2006BE40)

inline static constexpr unsigned int OONNIGNNMGL___c_TypeDefinitionIndex = 29584;

	class OONNIGNNMGL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xC890);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OONNIGNNMGL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OONNIGNNMGL___C_CTOR_OFFSET))(this);
		}

		::OONNIGNNMGL* __cctor_b__28_0()
		{
			return ((::OONNIGNNMGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OONNIGNNMGL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
