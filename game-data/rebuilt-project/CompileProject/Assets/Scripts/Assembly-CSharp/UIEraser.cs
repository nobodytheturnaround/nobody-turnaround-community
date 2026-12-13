using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class UIEraser : MonoBehaviour, IPointerDownHandler, IEventSystemHandler, IPointerUpHandler
{
	public Image image;

	public int brushScale;

	public ScratchcardPanel scratchpanel;

	internal Texture2D texRender;

	internal RectTransform mRectTransform;

	internal Canvas canvas;

	public Texture2D cursorTexture;

	internal CursorMode cursorMode;

	internal Vector2 hotSpot;

	public GameObject guaAudioObject;

	internal bool isMove;

	internal float timetemp;

	internal bool isCloseGuaAudio;

	internal Vector2 start;

	internal Vector2 end;

	public void Hide()
	{
	}

	public void Oninit()
	{
	}

	internal void onStart()
	{
	}

	public void OnPointerDown(PointerEventData data)
	{
	}

	public void OnPointerUp(PointerEventData data)
	{
	}

	internal void Update()
	{
	}

	internal void OnDisable()
	{
	}

	internal Vector2 ConvertSceneToUI(Vector3 posi)
	{
		return default;
	}

	internal void OnMouseMove(Vector2 position)
	{
	}

	public void Reset()
	{
	}

	internal void GetDrawRectValue()
	{
	}

	internal void Draw(Rect rect)
	{
	}

	internal bool DrawSphere(Vector2 pos)
	{
		return default;
	}

	public UIEraser()
	{
	}
}
