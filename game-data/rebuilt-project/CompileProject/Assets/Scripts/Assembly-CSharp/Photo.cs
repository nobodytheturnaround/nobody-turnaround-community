using System;
using UnityEngine;
using UnityEngine.UI;

public class Photo : MonoBehaviour
{
	public Image photo;

	[HideInInspector]
	public string url;

	internal int width;

	internal int height;

	protected int realWidth;

	protected int realHeight;

	internal Sprite sprite;

	public Action<Sprite> onPhotoLoaded;

	public void SetSize(int width, int height)
	{
		// AUTOGEN Photo.SetSize
		this.width = width;
		this.height = height;
		return;
		// END-AUTOGEN
	}

	public void SetRealSize(int realWidth, int realHeight)
	{
		// AUTOGEN Photo.SetRealSize
		this.realWidth = realWidth;
		this.realHeight = realHeight;
		return;
		// END-AUTOGEN
	}

	public virtual void Load()
	{
	}

	public virtual void MyPictureCallback(Texture2D texture)
	{
	}

	protected void SetPhoto(Sprite sprite)
	{
	}

	protected virtual void OnPhotoLoaded(Sprite sprite)
	{
	}

	public Photo()
	{
	}
}
