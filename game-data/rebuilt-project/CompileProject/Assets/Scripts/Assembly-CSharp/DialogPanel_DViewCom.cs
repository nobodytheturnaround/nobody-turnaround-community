using UnityEngine;
using UnityEngine.UI;

public class DialogPanel_DViewCom : MonoBehaviour
{
	internal Transform m_UHead_Transform;

	internal Image m_UHead_Image;

	internal Transform m_UText_Transform;

	internal Text m_UText_Text;

	internal Transform m_UOptions_Transform;

	internal Transform m_UBtn1_Transform;

	internal Button m_UBtn1_Button;

	internal Image m_UBtn1_Image;

	internal Transform m_UBtn2_Transform;

	internal Button m_UBtn2_Button;

	internal Image m_UBtn2_Image;

	internal Transform m_UBtn3_Transform;

	internal Button m_UBtn3_Button;

	internal Image m_UBtn3_Image;

	internal Transform m_UBtn4_Transform;

	internal Button m_UBtn4_Button;

	internal Image m_UBtn4_Image;

	internal Transform uiTransform;

	public Transform UHead_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UHead_Image
	{
		get
		{
			// AUTOGEN DialogPanel_DViewCom.get_UHead_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UHead_Image;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Bg/UHead");
				this.m_UHead_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UHead_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UText_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UText_Text
	{
		get
		{
			// AUTOGEN DialogPanel_DViewCom.get_UText_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UText_Text;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Bg/UText");
				this.m_UText_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UText_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UOptions_Transform
	{
		get
		{
			return null;
		}
	}

	public Transform UBtn1_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UBtn1_Button
	{
		get
		{
			// AUTOGEN DialogPanel_DViewCom.get_UBtn1_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBtn1_Button;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Bg/UOptions/UBtn1");
				this.m_UBtn1_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UBtn1_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UBtn1_Image
	{
		get
		{
			// AUTOGEN DialogPanel_DViewCom.get_UBtn1_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBtn1_Image;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Bg/UOptions/UBtn1");
				this.m_UBtn1_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UBtn1_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UBtn2_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UBtn2_Button
	{
		get
		{
			// AUTOGEN DialogPanel_DViewCom.get_UBtn2_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBtn2_Button;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Bg/UOptions/UBtn2");
				this.m_UBtn2_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UBtn2_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UBtn2_Image
	{
		get
		{
			// AUTOGEN DialogPanel_DViewCom.get_UBtn2_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBtn2_Image;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Bg/UOptions/UBtn2");
				this.m_UBtn2_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UBtn2_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UBtn3_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UBtn3_Button
	{
		get
		{
			// AUTOGEN DialogPanel_DViewCom.get_UBtn3_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBtn3_Button;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Bg/UOptions/UBtn3");
				this.m_UBtn3_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UBtn3_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UBtn3_Image
	{
		get
		{
			// AUTOGEN DialogPanel_DViewCom.get_UBtn3_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBtn3_Image;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Bg/UOptions/UBtn3");
				this.m_UBtn3_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UBtn3_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UBtn4_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UBtn4_Button
	{
		get
		{
			// AUTOGEN DialogPanel_DViewCom.get_UBtn4_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBtn4_Button;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Bg/UOptions/UBtn4");
				this.m_UBtn4_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UBtn4_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UBtn4_Image
	{
		get
		{
			// AUTOGEN DialogPanel_DViewCom.get_UBtn4_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBtn4_Image;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Bg/UOptions/UBtn4");
				this.m_UBtn4_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UBtn4_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
	}

	public DialogPanel_DViewCom()
	{
	}
}
