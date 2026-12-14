using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.UI;

public class ImageAsyncLoad : MonoBehaviour
{

	public string SpriteName;

	internal Image image;

	internal AsyncOperationHandle<Sprite> handle;

	internal void Awake()
	{
		// AUTOGEN ImageAsyncLoad.Awake
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.UI.Image>();
		this.image = pUVar1;
		return;
		// END-AUTOGEN
	}

	internal void OnEnable()
	{
	}

	internal void LoadSprite()
	{
	}

	internal void OnDestroy()
	{
	}

	public ImageAsyncLoad()
	{
	}

	internal void _003CLoadSprite_003Eb__5_0(Sprite s)
	{
	}
}
