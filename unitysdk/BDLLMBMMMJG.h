#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPBBBGGNCIF.h"
class BOJOBHMEEIH;
class DKLCIIBDMEA;
class JHOEALGPJGB;
class KPCIBMMKBEG;
class OCGNLGGKMID;
class OMJJEHEKIAF;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BDLLMBMMMJG_AGOADKCBJMO_OFFSET UNITYSDK_OFFSET(0x3EEF3C0)
#define BDLLMBMMMJG_CTOR_OFFSET UNITYSDK_OFFSET(0x3EEF260)
#define BDLLMBMMMJG_FOEGMPIAPDG_OFFSET UNITYSDK_OFFSET(0x3124640)
#define BDLLMBMMMJG_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xB300)
#define BDLLMBMMMJG_GET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0x1D40)
#define BDLLMBMMMJG_GET_RUNTIMECONTEXT_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define BDLLMBMMMJG_GET_SESSION_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define BDLLMBMMMJG_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define BDLLMBMMMJG_GLMJNKCPKGJ_1_OFFSET UNITYSDK_OFFSET(0x3124910)
#define BDLLMBMMMJG_GLMJNKCPKGJ_OFFSET UNITYSDK_OFFSET(0x3124890)
#define BDLLMBMMMJG_KBALNGOMJPI_OFFSET UNITYSDK_OFFSET(0x3EEF270)
#define BDLLMBMMMJG_KDOKMBPCFAO_OFFSET UNITYSDK_OFFSET(0x31247A0)
#define BDLLMBMMMJG_LOEIBPGLAJP_OFFSET UNITYSDK_OFFSET(0x3EEF350)

inline static constexpr unsigned int BDLLMBMMMJG_TypeDefinitionIndex = 45910;

	struct alignas(8) BDLLMBMMMJG
	{
		::System::Object* _ViewModel_k__BackingField; // 0x10
		::System::Object* _Payload_k__BackingField; // 0x18
		::OMJJEHEKIAF* _RuntimeContext_k__BackingField; // 0x20
		::DKLCIIBDMEA* _Session_k__BackingField; // 0x28
		::System::Object* _Owner_k__BackingField; // 0x30
		::System::Void _ctor(::System::Object* a1, ::System::Object* a2, ::OMJJEHEKIAF* a3, ::DKLCIIBDMEA* a4, ::System::Object* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::OMJJEHEKIAF*, ::DKLCIIBDMEA*, ::System::Object*))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Object* get_ViewModel()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_GET_VIEWMODEL_OFFSET))(this);
		}

		::System::Object* get_Payload()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_GET_PAYLOAD_OFFSET))(this);
		}

		::OMJJEHEKIAF* get_RuntimeContext()
		{
			return ((::OMJJEHEKIAF*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_GET_RUNTIMECONTEXT_OFFSET))(this);
		}

		::BOJOBHMEEIH* FOEGMPIAPDG()
		{
			return ((::BOJOBHMEEIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_FOEGMPIAPDG_OFFSET))(this);
		}

		::FPBBBGGNCIF KBALNGOMJPI()
		{
			return ((::FPBBBGGNCIF(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_KBALNGOMJPI_OFFSET))(this);
		}

		::DKLCIIBDMEA* get_Session()
		{
			return ((::DKLCIIBDMEA*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_GET_SESSION_OFFSET))(this);
		}

		::OCGNLGGKMID* KDOKMBPCFAO()
		{
			return ((::OCGNLGGKMID*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_KDOKMBPCFAO_OFFSET))(this);
		}

		::System::Object* get_Owner()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_GET_OWNER_OFFSET))(this);
		}

		::JHOEALGPJGB* LOEIBPGLAJP()
		{
			return ((::JHOEALGPJGB*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_LOEIBPGLAJP_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>* GLMJNKCPKGJ(::System::String* a1, ::System::Object* a2)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>*(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_GLMJNKCPKGJ_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>* GLMJNKCPKGJ_1(::System::String* a1, ::System::Collections::Generic::IEnumerable_1<::System::Object*>* a2)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_GLMJNKCPKGJ_1_OFFSET))(this, a1, a2);
		}

		/*
		::BDLLMBMMMJG AGOADKCBJMO(::System::Object* a1, ::System::Object* a2)
		{
			return ((::BDLLMBMMMJG(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + BDLLMBMMMJG_AGOADKCBJMO_OFFSET))(this, a1, a2);
		}
		*/

	};
