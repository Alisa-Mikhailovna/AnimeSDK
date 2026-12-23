#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class FPBABHMOAII;
class GELIALJDFBL;
namespace RPG::GameCore { class PlayAndWaitSimpleTalk; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }

#define HGMJGAOAAGP_BNAFKHPAJOI_OFFSET UNITYSDK_OFFSET(0x1776FC30)
#define HGMJGAOAAGP_CFKKNKJPJLM_OFFSET UNITYSDK_OFFSET(0x177704E0)
#define HGMJGAOAAGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1776FBD0)
#define HGMJGAOAAGP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1776FBE0)
#define HGMJGAOAAGP_EKCDIDBBEAC_OFFSET UNITYSDK_OFFSET(0x177708A0)
#define HGMJGAOAAGP_GANACOCPDLF_OFFSET UNITYSDK_OFFSET(0x177706A0)
#define HGMJGAOAAGP_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0x17770B40)
#define HGMJGAOAAGP_GNIKDOFOOPE_OFFSET UNITYSDK_OFFSET(0x17770AF0)
#define HGMJGAOAAGP_MCMDNGNOIAC_OFFSET UNITYSDK_OFFSET(0x17770060)
#define HGMJGAOAAGP_NPHDKJCJDCA_OFFSET UNITYSDK_OFFSET(0x17770240)
#define HGMJGAOAAGP_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x17770810)
#define HGMJGAOAAGP_ONSKIP_OFFSET UNITYSDK_OFFSET(0x17770650)
#define HGMJGAOAAGP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1776FD40)
#define HGMJGAOAAGP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x177705A0)
#define HGMJGAOAAGP_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0x1776FCF0)
#define HGMJGAOAAGP_TICK_OFFSET UNITYSDK_OFFSET(0x177705F0)

inline static constexpr unsigned int HGMJGAOAAGP_TypeDefinitionIndex = 54852;

	class HGMJGAOAAGP : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
		::GELIALJDFBL* DMKAOCCJEBG; // 0x20
		::FPBABHMOAII* OFKGLJOAMLD; // 0x28
		::RPG::GameCore::PlayAndWaitSimpleTalk* FBJHEDMOMBF; // 0x30
		::System::Boolean EDBAPCABEMP; // 0x38
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FPBABHMOAII* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::FPBABHMOAII*))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_DISPOSE_OFFSET))(this);
		}

		::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1)
		{
			return ((::GELIALJDFBL*(*)(::PVOID, ::GELIALJDFBL*))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_SETNEXTTASK_OFFSET))(this, a1);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_TICK_OFFSET))(this, a1);
		}

		::System::Void OnSkip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_ONSKIP_OFFSET))(this);
		}

		::System::Void OnFinishImmediatelyInPerformance(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::UInt32>* EKCDIDBBEAC()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_EKCDIDBBEAC_OFFSET))(this);
		}

		::System::Void MCMDNGNOIAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_MCMDNGNOIAC_OFFSET))(this);
		}

		::System::Void NPHDKJCJDCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_NPHDKJCJDCA_OFFSET))(this);
		}

		::System::Void CFKKNKJPJLM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_CFKKNKJPJLM_OFFSET))(this);
		}

		::System::Void BNAFKHPAJOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_BNAFKHPAJOI_OFFSET))(this);
		}

		::System::Void GNIKDOFOOPE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_GNIKDOFOOPE_OFFSET))(this, a1);
		}

		::System::Void GANACOCPDLF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_GANACOCPDLF_OFFSET))(this);
		}

		::System::Boolean get_ForceSkip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMJGAOAAGP_GET_FORCESKIP_OFFSET))(this);
		}

	};
