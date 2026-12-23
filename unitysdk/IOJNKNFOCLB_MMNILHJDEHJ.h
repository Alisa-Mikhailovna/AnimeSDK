#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_1_OFFSET UNITYSDK_OFFSET(0x1EC9C1C0)
#define IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_2_OFFSET UNITYSDK_OFFSET(0x1EC9C460)
#define IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_3_OFFSET UNITYSDK_OFFSET(0x1EC9C710)
#define IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET UNITYSDK_OFFSET(0x1EC94400)
#define IOJNKNFOCLB_MMNILHJDEHJ_KOFEIMGPOKF_OFFSET UNITYSDK_OFFSET(0x1EC9C0A0)

inline static constexpr unsigned int IOJNKNFOCLB_MMNILHJDEHJ_TypeDefinitionIndex = 45650;

	class IOJNKNFOCLB_MMNILHJDEHJ : public ::System::Object
	{
	public:
		static ::System::Text::StringBuilder** StaticGet_IDDGLAKAKDI()
		{
			return (::System::Text::StringBuilder**)UnitySDK::FromName("", "MMNILHJDEHJ")->GetStaticField(0x0);
		}

		// static const ::System::Object KCCBMAAKNBH; // 0x0
		static ::System::String* DDCENCNBHDN(::System::String* a1, ::System::Object* a2)
		{
			return ((::System::String*(*)(::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET))(a1, a2);
		}

		static ::System::String* DDCENCNBHDN_1(::System::String* a1, ::System::Object* a2, ::System::Object* a3)
		{
			return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_1_OFFSET))(a1, a2, a3);
		}

		static ::System::String* DDCENCNBHDN_2(::System::String* a1, ::System::Object* a2, ::System::Object* a3, ::System::Object* a4)
		{
			return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_2_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::String* DDCENCNBHDN_3(::System::String* a1, ::Il2CppArray<::System::Object*>* a2)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_3_OFFSET))(a1, a2);
		}

		static ::System::Void KOFEIMGPOKF()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOJNKNFOCLB_MMNILHJDEHJ_KOFEIMGPOKF_OFFSET))();
		}

	};
