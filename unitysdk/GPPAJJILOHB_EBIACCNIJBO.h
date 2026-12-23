#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPPAJJILOHB_EBIACCNIJBO_ShowMatState.h"
#include "unitysdk/System/Object.h"
class GPPAJJILOHB_MGMFIHKACAJ;
namespace RPG::CustomRP { class AvatarEffectInfo_PerRendererEffect; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define GPPAJJILOHB_EBIACCNIJBO_CCTOR_OFFSET UNITYSDK_OFFSET(0x17616790)
#define GPPAJJILOHB_EBIACCNIJBO_CTOR_1_OFFSET UNITYSDK_OFFSET(0x17615940)
#define GPPAJJILOHB_EBIACCNIJBO_CTOR_OFFSET UNITYSDK_OFFSET(0x17615DA0)
#define GPPAJJILOHB_EBIACCNIJBO_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x17615E50)
#define GPPAJJILOHB_EBIACCNIJBO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17614BA0)
#define GPPAJJILOHB_EBIACCNIJBO_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0x176156D0)
#define GPPAJJILOHB_EBIACCNIJBO_NOFHFKNDBAO_OFFSET UNITYSDK_OFFSET(0x17615730)
#define GPPAJJILOHB_EBIACCNIJBO_OOBNBAKOAAA_OFFSET UNITYSDK_OFFSET(0x176159A0)
#define GPPAJJILOHB_EBIACCNIJBO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17615450)

inline static constexpr unsigned int GPPAJJILOHB_EBIACCNIJBO_TypeDefinitionIndex = 63381;

	class GPPAJJILOHB_EBIACCNIJBO : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* ABAJIOEFDFB; // 0x10
		::RPG::CustomRP::AvatarEffectInfo_PerRendererEffect* DFNKOLPGMFI; // 0x18
		::UnityEngine::GameObject* LNOPCAPDCKM; // 0x20
		::System::Single MODIMDALIKJ; // 0x28
		::GPPAJJILOHB_EBIACCNIJBO_ShowMatState KDFJODAIIBB; // 0x2C
		::System::Single IOLLMKEKMOK; // 0x30
		::System::Single FLMBFHONNIM; // 0x34
		::System::Single PBADKCDFOMM; // 0x38
		::System::Single LLEAJIENJKP; // 0x3C
		static ::Il2CppArray<::System::Int32>** StaticGet_DPOBOPKPMHI()
		{
			return (::Il2CppArray<::System::Int32>**)UnitySDK::FromName("", "EBIACCNIJBO")->GetStaticField(0x76380);
		}

		static ::System::Int32* StaticGet_NIBJBLMPNDF()
		{
			return (::System::Int32*)UnitySDK::FromName("", "EBIACCNIJBO")->GetStaticField(0x15F70);
		}

		// static const ::System::String* KBOPDMIDNEI; // 0x0
		::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Material* a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Material*, ::System::Single))((::PBYTE)hIl2Cpp + GPPAJJILOHB_EBIACCNIJBO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _ctor_1(::UnityEngine::Transform* a1, ::UnityEngine::Material* a2, ::GPPAJJILOHB_MGMFIHKACAJ* a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Material*, ::GPPAJJILOHB_MGMFIHKACAJ*))((::PBYTE)hIl2Cpp + GPPAJJILOHB_EBIACCNIJBO_CTOR_1_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPPAJJILOHB_EBIACCNIJBO_CCTOR_OFFSET))();
		}

		::System::Void DIOEAJEHHND(::UnityEngine::Transform* a1, ::UnityEngine::Material* a2, ::GPPAJJILOHB_MGMFIHKACAJ* a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Material*, ::GPPAJJILOHB_MGMFIHKACAJ*))((::PBYTE)hIl2Cpp + GPPAJJILOHB_EBIACCNIJBO_DIOEAJEHHND_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPAJJILOHB_EBIACCNIJBO_DISPOSE_OFFSET))(this);
		}

		::System::Void NOFHFKNDBAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPAJJILOHB_EBIACCNIJBO_NOFHFKNDBAO_OFFSET))(this);
		}

		::System::Void LNGDBLEKGHG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPAJJILOHB_EBIACCNIJBO_LNGDBLEKGHG_OFFSET))(this);
		}

		::System::Void OOBNBAKOAAA(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GPPAJJILOHB_EBIACCNIJBO_OOBNBAKOAAA_OFFSET))(this, a1, a2);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GPPAJJILOHB_EBIACCNIJBO_PAGKOAEOLKA_OFFSET))(this, a1);
		}

	};
