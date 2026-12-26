using UnityEngine.UI;
public static class UIFontExt
{
	static readonly System.Reflection.FieldInfo _fd = typeof(Text).GetField("m_FontData", System.Reflection.BindingFlags.NonPublic | System.Reflection.BindingFlags.Instance);
	public static FontData FontDataRef(this Text t) { return (FontData)_fd.GetValue(t); }
}
