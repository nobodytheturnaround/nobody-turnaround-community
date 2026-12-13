using System;
using UnityEngine;
using UnityEngine.UI;

public class Photo : MonoBehaviour
{
	public Image photo;

	[HideInInspector]
	public string url;

	private int width;

	private int height;

	protected int realWidth;

	protected int realHeight;

	private Sprite sprite;

	public Action<Sprite> onPhotoLoaded;

	public void SetSize(int width, int height)
	{
	}

	public void SetRealSize(int realWidth, int realHeight)
	{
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
