using System;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

internal class Entity : IDisposable
{
	public AsyncOperationHandle<Sprite> handler;

	void System.IDisposable.Dispose()
	{
	}

	public Entity()
	{
	}
}
