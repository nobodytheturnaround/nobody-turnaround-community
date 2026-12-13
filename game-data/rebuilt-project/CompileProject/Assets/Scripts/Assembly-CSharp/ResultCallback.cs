using ET;

public class ResultCallback<K> where K : struct, IWaitType
{
	internal ETTask<K> tcs;

	public bool IsDisposed { get { return tcs == null; } }

	public ETTask<K> Task { get { return tcs; } }

	public ResultCallback()
	{
		tcs = ETTask<K>.Create(true);
	}

	public void SetResult(K k)
	{
		ETTask<K> t = tcs;
		tcs = null;
		if (t != null) t.SetResult(k);
	}

	public void Destroy()
	{
		tcs = null;
	}
}
