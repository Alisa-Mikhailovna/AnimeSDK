#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LBJLBMOOJGM;
namespace System { class Object; }

#define KLEGPKKGFMN_OLPPBNKJJOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC472FB0)
#define KLEGPKKGFMN_OLPPBNKJJOL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4738A0)
#define KLEGPKKGFMN_OLPPBNKJJOL_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0xC4737F0)
#define KLEGPKKGFMN_OLPPBNKJJOL_HICFBGJFAFH_OFFSET UNITYSDK_OFFSET(0xC473560)
#define KLEGPKKGFMN_OLPPBNKJJOL_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xC4737A0)
#define KLEGPKKGFMN_OLPPBNKJJOL_PPCHOKBEHJJ_OFFSET UNITYSDK_OFFSET(0xC473850)

inline static constexpr unsigned int KLEGPKKGFMN_OLPPBNKJJOL_TypeDefinitionIndex = 63680;

	class KLEGPKKGFMN_OLPPBNKJJOL : public ::System::Object
	{
	public:
		::System::Object* AIKAPJELHNK; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEGPKKGFMN_OLPPBNKJJOL_CTOR_OFFSET))(this);
		}

		::System::Object* MNGGAOFNGIP(::LBJLBMOOJGM* a1)
		{
			return ((::System::Object*(*)(::PVOID, ::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + KLEGPKKGFMN_OLPPBNKJJOL_MNGGAOFNGIP_OFFSET))(this, a1);
		}

		::System::Void FHAPPCADGCE(::System::Object* a1, ::LBJLBMOOJGM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + KLEGPKKGFMN_OLPPBNKJJOL_FHAPPCADGCE_OFFSET))(this, a1, a2);
		}

		::System::Void PPCHOKBEHJJ(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + KLEGPKKGFMN_OLPPBNKJJOL_PPCHOKBEHJJ_OFFSET))(this, a1);
		}

		::System::Void HICFBGJFAFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEGPKKGFMN_OLPPBNKJJOL_HICFBGJFAFH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEGPKKGFMN_OLPPBNKJJOL_DISPOSE_OFFSET))(this);
		}

	};
