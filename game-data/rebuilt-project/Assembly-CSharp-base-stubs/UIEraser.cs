using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class UIEraser : MonoBehaviour, IPointerDownHandler, IEventSystemHandler, IPointerUpHandler
{
	public Image image;

	public int brushScale;

	public ScratchcardPanel scratchpanel;

	private Texture2D texRender;

	private RectTransform mRectTransform;

	private Canvas canvas;

	public Texture2D cursorTexture;

	private CursorMode cursorMode;

	private Vector2 hotSpot;

	public GameObject guaAudioObject;

	private bool isMove;

	private float timetemp;

	private bool isCloseGuaAudio;

	private Vector2 start;

	private Vector2 end;

	public void Hide()
	{
	}

	public void Oninit()
	{
	}

	private void onStart()
	{
	}

	public void OnPointerDown(PointerEventData data)
	{
	}

	public void OnPointerUp(PointerEventData data)
	{
	}

	private void Update()
	{
	}

	private void OnDisable()
	{
	}

	private Vector2 ConvertSceneToUI(Vector3 posi)
	{
		return default;
	}

	private void OnMouseMove(Vector2 position)
	{
	}

	public void Reset()
	{
	}

	private void GetDrawRectValue()
	{
	}

	private void Draw(Rect rect)
	{
	}

	private bool DrawSphere(Vector2 pos)
	{
		return default;
	}

	public UIEraser()
	{
	}
}
