#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ScrollRect; }

#define DOKFJHDHJJJ_ADBLEDELEFG_OFFSET UNITYSDK_OFFSET(0x13E9F430)
#define DOKFJHDHJJJ_AIIOODOIMHP_OFFSET UNITYSDK_OFFSET(0x13E9F4B0)
#define DOKFJHDHJJJ_BFCIACOOMPH_OFFSET UNITYSDK_OFFSET(0x13E9E970)
#define DOKFJHDHJJJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x13E9FA00)
#define DOKFJHDHJJJ_CPNCFEKBOPA_OFFSET UNITYSDK_OFFSET(0x13E9EE80)
#define DOKFJHDHJJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x13E9DCE0)
#define DOKFJHDHJJJ_DFIBIJFAFFF_OFFSET UNITYSDK_OFFSET(0x13E9DF40)
#define DOKFJHDHJJJ_DINGNCMLCPD_OFFSET UNITYSDK_OFFSET(0x13E9EC50)
#define DOKFJHDHJJJ_GODDIDAKKBI_OFFSET UNITYSDK_OFFSET(0x13E9E030)
#define DOKFJHDHJJJ_IMIKJMCGGML_OFFSET UNITYSDK_OFFSET(0x13E9DF80)
#define DOKFJHDHJJJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x13E9DFD0)
#define DOKFJHDHJJJ_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x13E9E150)
#define DOKFJHDHJJJ_MDCDKNPHBIB_OFFSET UNITYSDK_OFFSET(0x13E9F540)
#define DOKFJHDHJJJ_PFCOIEGLIMO_OFFSET UNITYSDK_OFFSET(0x13E9F370)

inline static constexpr unsigned int DOKFJHDHJJJ_TypeDefinitionIndex = 75854;

	class DOKFJHDHJJJ : public ::System::Object
	{
	public:
		::System::Func_2<::System::Int32, ::UnityEngine::GameObject*>* NELHFBDKJFJ; // 0x10
		::UnityEngine::Transform* NHJIMBADBEN; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Stack_1<::UnityEngine::GameObject*>*>* BEHHICMOFIE; // 0x20
		::UnityEngine::Transform* MJCCOGIFANB; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::GameObject*>* FEKNFHANPFB; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* OJPEHIAABPB; // 0x38
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::Int32>* HBMIEFPCNLK; // 0x40
		::System::Action_1<::UnityEngine::GameObject*>* MCKAFONACMF; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* OGCDJMKECHP; // 0x50
		::UnityEngine::UI::ScrollRect* DNGOBOCIMNC; // 0x58
		::System::Int32 BFEMLDADOGK; // 0x60
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_CDHJKBKDBEC()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)UnitySDK::FromName("", "DOKFJHDHJJJ")->GetStaticField(0x60E40);
		}

		::System::Void _ctor(::UnityEngine::Transform* a1, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::GameObject*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_CCTOR_OFFSET))();
		}

		::UnityEngine::UI::ScrollRect* DFIBIJFAFFF()
		{
			return ((::UnityEngine::UI::ScrollRect*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_DFIBIJFAFFF_OFFSET))(this);
		}

		::System::Int32 IMIKJMCGGML()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_IMIKJMCGGML_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::System::Func_2<::System::Int32, ::UnityEngine::GameObject*>* a1, ::System::Action_1<::UnityEngine::GameObject*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Int32, ::UnityEngine::GameObject*>*, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Void LJBCDJNNBJH(::System::Int32 a1, ::System::Collections::Generic::IReadOnlyCollection_1<::System::Object*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyCollection_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_LJBCDJNNBJH_OFFSET))(this, a1, a2);
		}

		::UnityEngine::GameObject* CPNCFEKBOPA(::System::Int32 a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_CPNCFEKBOPA_OFFSET))(this, a1);
		}

		::System::Boolean PFCOIEGLIMO(::UnityEngine::GameObject* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_PFCOIEGLIMO_OFFSET))(this, a1);
		}

		::System::Boolean ADBLEDELEFG(::UnityEngine::GameObject* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_ADBLEDELEFG_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* AIIOODOIMHP(::System::Int32 a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_AIIOODOIMHP_OFFSET))(this, a1);
		}

		::System::Void MDCDKNPHBIB(::System::Int32 a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_MDCDKNPHBIB_OFFSET))(this, a1, a2);
		}

		::System::Void DINGNCMLCPD(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_DINGNCMLCPD_OFFSET))(this, a1);
		}

		::System::Void GODDIDAKKBI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_GODDIDAKKBI_OFFSET))(this);
		}

		::System::Void BFCIACOOMPH(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DOKFJHDHJJJ_BFCIACOOMPH_OFFSET))(this, a1);
		}

	};
