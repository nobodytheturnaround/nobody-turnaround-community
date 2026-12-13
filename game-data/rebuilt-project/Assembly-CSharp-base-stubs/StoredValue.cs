using System;

public class StoredValue<T>
{
	public Action onValueChanged;

	public string key;

	public T defaultValue;

	public StoredValue(string key, T defaultValue)
	{
	}

	public void ChangeValue(T delta)
	{
	}

	public void SetValue(T value)
	{
	}

	public T GetValue()
	{
		return default;
	}
}
