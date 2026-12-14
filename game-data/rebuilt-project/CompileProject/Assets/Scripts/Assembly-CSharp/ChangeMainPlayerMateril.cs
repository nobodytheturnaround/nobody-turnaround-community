using UnityEngine;

public class ChangeMainPlayerMateril : MonoBehaviour
{
	internal SkinnedMeshRenderer meshrender;

	internal void Awake()
	{
		// AUTOGEN ChangeMainPlayerMateril.Awake
		UnityEngine.SkinnedMeshRenderer pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.SkinnedMeshRenderer>();
		this.meshrender = pUVar1;
		return;
		// END-AUTOGEN
	}

	internal Material[] GetMaterials(string materialname)
	{
		return null;
	}

	internal void OnEnable()
	{
	}

	public ChangeMainPlayerMateril()
	{
	}
}
