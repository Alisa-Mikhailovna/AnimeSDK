#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBAMBIMMJKB.h"
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class CustomButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class MonoInControlTip; }
namespace System { class String; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class HorizontalLayoutGroup; }

#define IAINCJNENGI_CTOR_OFFSET UNITYSDK_OFFSET(0x178FCC70)
#define IAINCJNENGI_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0x178FCC20)
#define IAINCJNENGI_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0x178FC960)

inline static constexpr unsigned int IAINCJNENGI_TypeDefinitionIndex = 76025;

	class IAINCJNENGI : public ::LBAMBIMMJKB
	{
	public:
		::UnityEngine::Transform* CENHBNBOCBG; // 0x18
		::RPG::Client::LocalizedText* PFEMEDIOFBI; // 0x20
		::RPG::Client::CustomButton* MIAMIOELBPE; // 0x28
		::RPG::Client::CustomButton* GJINCGEJDAG; // 0x30
		::RPG::Client::LocalizedText* CEEAKEPIOKL; // 0x38
		::UnityEngine::Transform* PPKIBOIKHLK; // 0x40
		::UnityEngine::Transform* LLMJAEJMJMC; // 0x48
		::UnityEngine::UI::HorizontalLayoutGroup* HGBFOFJKODN; // 0x50
		::RPG::Client::CustomButton* ODBHKKIJNEK; // 0x58
		::UnityEngine::Transform* BCPCCBKJNMH; // 0x60
		::RPG::Client::LocalizedText* GDGCKHKFGKB; // 0x68
		::RPG::Client::LocalizedText* LKMGLADGDHP; // 0x70
		::RPG::Client::AnimatorButton* GLKHFCPKIJC; // 0x78
		::RPG::Client::CustomButton* NJCHEPJPNHF; // 0x80
		::RPG::Client::CustomButton* FPNIIGOJKGG; // 0x88
		::UnityEngine::Transform* BEDANEIMMDL; // 0x90
		::RPG::Client::LocalizedText* CADMEMOFOEM; // 0x98
		::UnityEngine::Transform* NABMKCEBNOL; // 0xA0
		::UnityEngine::Transform* CPJOAFMIGMD; // 0xA8
		::RPG::Client::MonoInControlTip* JFMAOKDHGDP; // 0xB0
		::RPG::Client::LocalizedText* LIEPKHCEILC; // 0xB8
		::RPG::Client::LocalizedText* HDDAJHCLMGF; // 0xC0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAINCJNENGI_CTOR_OFFSET))(this);
		}

		::System::Void JCKGONAAIPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAINCJNENGI_JCKGONAAIPB_OFFSET))(this);
		}

		::System::String* IAMCNOAAALI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAINCJNENGI_IAMCNOAAALI_OFFSET))(this);
		}

	};
