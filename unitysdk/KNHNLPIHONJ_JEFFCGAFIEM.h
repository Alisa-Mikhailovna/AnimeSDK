#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNHNLPIHONJ_BlobLabel.h"
#include "unitysdk/System/Object.h"
class KNHNLPIHONJ_JEFFCGAFIEM;

#define KNHNLPIHONJ_JEFFCGAFIEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F1411C0)
#define KNHNLPIHONJ_JEFFCGAFIEM_COMPARE_OFFSET UNITYSDK_OFFSET(0x1F1411A0)
#define KNHNLPIHONJ_JEFFCGAFIEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1411B0)
#define KNHNLPIHONJ_JEFFCGAFIEM_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x1F141170)

inline static constexpr unsigned int KNHNLPIHONJ_JEFFCGAFIEM_TypeDefinitionIndex = 10669;

	class KNHNLPIHONJ_JEFFCGAFIEM : public ::System::Object
	{
	public:
		static ::KNHNLPIHONJ_JEFFCGAFIEM** StaticGet_EMLNOINPICJ()
		{
			return (::KNHNLPIHONJ_JEFFCGAFIEM**)UnitySDK::FromName("", "JEFFCGAFIEM")->GetStaticField(0x3C6D0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHNLPIHONJ_JEFFCGAFIEM_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNHNLPIHONJ_JEFFCGAFIEM_CCTOR_OFFSET))();
		}

		static ::KNHNLPIHONJ_JEFFCGAFIEM* GGBLHEHJBDO()
		{
			return ((::KNHNLPIHONJ_JEFFCGAFIEM*(*)())((::PBYTE)hIl2Cpp + KNHNLPIHONJ_JEFFCGAFIEM_GGBLHEHJBDO_OFFSET))();
		}

		::System::Int32 Compare(::KNHNLPIHONJ_BlobLabel a1, ::KNHNLPIHONJ_BlobLabel a2)
		{
			return ((::System::Int32(*)(::PVOID, ::KNHNLPIHONJ_BlobLabel, ::KNHNLPIHONJ_BlobLabel))((::PBYTE)hIl2Cpp + KNHNLPIHONJ_JEFFCGAFIEM_COMPARE_OFFSET))(this, a1, a2);
		}

	};
