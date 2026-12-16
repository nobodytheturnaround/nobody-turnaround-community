using System.Collections.Generic;
using UnityEngine;

public class Forwardbody : MonoBehaviour
{
	[SerializeField]
	internal List<ForwardbodyCom> fcoms;

	[SerializeField]
	internal List<ForwardbodyCom> updates;

	internal List<ForwardbodyCom> stopcoms;

	internal bool IsStop;

	internal void Awake()
	{
		// AUTOGEN Forwardbody.Awake
		System.Collections.Generic.List<ForwardbodyCom> pSVar1 = default;
		pSVar1 = new System.Collections.Generic.List<ForwardbodyCom>();
		this.fcoms = pSVar1;
		pSVar1 = new System.Collections.Generic.List<ForwardbodyCom>();
		this.updates = pSVar1;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN Forwardbody.Update
		this.PosContains();
		this.Loading();
		return;
		// END-AUTOGEN
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	internal void Loading()
	{
	}

	internal void PosContains()
	{
	}

	public void UpdateArrStop()
	{
	}

	public void AddCom(ForwardbodyCom com)
	{
		// AUTOGEN Forwardbody.AddCom
		bool cVar2 = default;
		System.Collections.Generic.List<ForwardbodyCom> pSVar1 = default;
		pSVar1 = this.fcoms;
		if (pSVar1 == null) {
			throw new System.NullReferenceException();
		}
		cVar2 = Cv.B(pSVar1.Contains(com));
		if (!cVar2) {
			pSVar1 = this.fcoms;
			if (pSVar1 == null) {
				throw new System.NullReferenceException();
			}
			pSVar1.Add(com);
		}
		return;
		// END-AUTOGEN
	}

	public void DeleteCom(ForwardbodyCom com)
	{
	}

	public void ResetCom()
	{
	}

	public Forwardbody()
	{
	}
}
