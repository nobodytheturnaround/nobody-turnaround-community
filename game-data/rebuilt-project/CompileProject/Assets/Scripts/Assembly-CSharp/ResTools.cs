using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.Video;

public class ResTools
{














	internal static ResTools _instance;

	public List<AsyncOperationHandle<Sprite>> CatchSpriteHandleList;

	public List<AsyncOperationHandle<RenderTexture>> CatchRenderTextureHandleList;

	public List<AsyncOperationHandle<AudioClip>> CatchAudioClipHandleList;

	public List<AsyncOperationHandle<object>> CatchAssetData;

	public static ResTools Instance
	{
		get
		{
			return null;
		}
	}

	public void Release()
	{
	}

	public void ReleaseAudio()
	{
	}

	public void ReleaseRenderTexture()
	{
	}

	public ETTask<AsyncOperationHandle<RenderTexture>> LoadRenderTexture(string name, Action<RenderTexture> action = default)
	{
		return null;
	}

	public ETTask<AsyncOperationHandle<Sprite>> LoadSprite(string name, Action<Sprite> action = default)
	{
		return null;
	}

	public ETTask<AudioClip> LoadAudio(string name, Action<AudioClip> action = default)
	{
		return null;
	}

	public ETTask<AsyncOperationHandle<VideoClip>> LoadVideoClipHandle(string name)
	{
		return null;
	}

	public void ReleaseVideoHandler(AsyncOperationHandle<VideoClip> handler)
	{
	}

	public void ReleaseAudioHandler(AsyncOperationHandle<AudioClip> handler)
	{
	}

	public ETTask<AsyncOperationHandle<AudioClip>> LoadAudioReturnHandle(string name)
	{
		return null;
	}

	public ETTask<GameObject> LoadPrefab(string name)
	{
		return null;
	}

	public async ETTask<AsyncOperationHandle<GameObject>> InstantiatePrefabTest(string name, Transform parent = default, Vector3 pos = default)
	{
		AsyncOperationHandle<GameObject> h = UnityEngine.AddressableAssets.Addressables.InstantiateAsync(name, pos, Quaternion.identity, parent);
		await h.Task;
		if (h.Status != AsyncOperationStatus.Succeeded)
			UnityEngine.Debug.LogError("InstantiatePrefabTest failed: " + name);
		return h;
	}

	public ETTask<T> LoadAssetData<T>(string name) where T : ScriptableObject
	{
		return null;
	}

	public ETTask<AsyncOperationHandle<T>> LoadAssetDataAsync<T>(string name) where T : ScriptableObject
	{
		return null;
	}

	public void ReleaseHandler(AsyncOperationHandle<GameObject> handler)
	{
	}

	public void ReleaseSprite(Sprite s)
	{
	}

	public void ReleaseAudioClip(AudioClip clip)
	{
	}

	public void ReleasePrefab(GameObject go)
	{
	}

	public void ReleaseInstantiate(GameObject go)
	{
		// AUTOGEN ResTools.ReleaseInstantiate
		UnityEngine.AddressableAssets.Addressables.ReleaseInstance(go);
		return;
		// END-AUTOGEN
	}

	public ETTask<T> LoadAsset<T>(string resName, ResType type) where T : UnityEngine.Object
	{
		return null;
	}

	public ResTools()
	{
	}
}
