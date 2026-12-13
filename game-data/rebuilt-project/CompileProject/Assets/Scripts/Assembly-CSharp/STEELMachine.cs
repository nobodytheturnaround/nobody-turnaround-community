using UnityEngine;

public class STEELMachine : MonoBehaviour
{
	public Animator MachineAnimator;

	public ParticleSystem MachineEff;

	internal void Start()
	{
		// AUTOGEN STEELMachine.Start
		UnityEngine.Animator pUVar1 = default;
		UnityEngine.ParticleSystem pUVar2 = default;
		pUVar1 = this.MachineAnimator;
		if (pUVar1 != null) {
			pUVar1.enabled = false;
			pUVar2 = this.MachineEff;
			if (pUVar2 != null) {
				pUVar2.Stop();
				return;
			}
		}
		// END-AUTOGEN
	}

	public void OnPlayAnimator()
	{
	}

	public void OnStopAnimator()
	{
		// AUTOGEN STEELMachine.OnStopAnimator
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.MachineAnimator;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public void OnPlayEffect()
	{
		// AUTOGEN STEELMachine.OnPlayEffect
		UnityEngine.ParticleSystem pUVar1 = default;
		pUVar1 = this.MachineEff;
		pUVar1.Play();
		return;
		// END-AUTOGEN
	}

	public void OnStopEffect()
	{
		// AUTOGEN STEELMachine.OnStopEffect
		UnityEngine.ParticleSystem pUVar1 = default;
		pUVar1 = this.MachineEff;
		pUVar1.Stop();
		return;
		// END-AUTOGEN
	}

	public STEELMachine()
	{
	}
}
