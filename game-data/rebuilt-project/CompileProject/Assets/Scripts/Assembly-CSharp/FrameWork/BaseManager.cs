namespace FrameWork
{
	public abstract class BaseManager
	{
		public void Initialize() { OnInitialize(); }
		public void Update() { OnUpdate(); }
		public void Dispose() { OnDispose(); }
		public void Reset() { OnReset(); }

		protected virtual void OnUpdate() { }
		protected virtual void OnInitialize() { }
		protected virtual void OnDispose() { }
		protected virtual void OnReset() { }

		protected BaseManager()
		{
		}
	}
}
