using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.UI;

public class SpriteLoader
{


	internal Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

	public void LoadSprite(Image img, string spriteName)
	{
	}

	public void UnLoad()
	{
	}

	public SpriteLoader()
	{
	}
}
