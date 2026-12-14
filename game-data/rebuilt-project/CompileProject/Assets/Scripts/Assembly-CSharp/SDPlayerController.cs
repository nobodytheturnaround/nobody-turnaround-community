using UnityEngine;

public class SDPlayerController
{
	public Animator animator;

	internal GameObject PlayerPrefab;

	internal Animator targetAnima;

	public void Init(GameObject _prefab, Animator _targetAnima)
	{
		// AUTOGEN SDPlayerController.Init
		UnityEngine.Animator pUVar1 = default;
		this.PlayerPrefab = _prefab;
		pUVar1 = _prefab.GetComponent<UnityEngine.Animator>();
		this.animator = pUVar1;
		this.targetAnima = _targetAnima;
		return;
		// END-AUTOGEN
	}

	public void ShowTime()
	{
	}

	public void MissTime()
	{
	}

	public SDPlayerController()
	{
	}
}
