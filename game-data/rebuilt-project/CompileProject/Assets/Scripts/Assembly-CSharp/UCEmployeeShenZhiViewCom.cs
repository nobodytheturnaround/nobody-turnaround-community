using UnityEngine;
using UnityEngine.UI;

public class UCEmployeeShenZhiViewCom : MonoBehaviour
{
	internal Transform m_UTitle_Transform;

	internal Text m_UTitle_Text;

	internal Transform m_UAutobtn_Transform;

	internal Button m_UAutobtn_Button;

	internal Image m_UAutobtn_Image;

	internal Transform m_USalary_Transform;

	internal Text m_USalary_Text;

	internal Transform m_Uwarning_Transform;

	internal Text m_Uwarning_Text;

	internal Transform m_UYesBtn_Transform;

	internal Button m_UYesBtn_Button;

	internal Image m_UYesBtn_Image;

	internal Transform m_UNoBtn_Transform;

	internal Button m_UNoBtn_Button;

	internal Image m_UNoBtn_Image;

	internal Transform uiTransform;

	public Transform UTitle_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UTitle_Text
	{
		get
		{
			// AUTOGEN UCEmployeeShenZhiViewCom.get_UTitle_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UTitle_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UTitle");
				this.m_UTitle_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTitle_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UAutobtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UAutobtn_Button
	{
		get
		{
			// AUTOGEN UCEmployeeShenZhiViewCom.get_UAutobtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UAutobtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Tips/UAutobtn");
				this.m_UAutobtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UAutobtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UAutobtn_Image
	{
		get
		{
			// AUTOGEN UCEmployeeShenZhiViewCom.get_UAutobtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UAutobtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Tips/UAutobtn");
				this.m_UAutobtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UAutobtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform USalary_Transform
	{
		get
		{
			return null;
		}
	}

	public Text USalary_Text
	{
		get
		{
			// AUTOGEN UCEmployeeShenZhiViewCom.get_USalary_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_USalary_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/USalary");
				this.m_USalary_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_USalary_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Uwarning_Transform
	{
		get
		{
			return null;
		}
	}

	public Text Uwarning_Text
	{
		get
		{
			// AUTOGEN UCEmployeeShenZhiViewCom.get_Uwarning_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Uwarning_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Uwarning");
				this.m_Uwarning_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_Uwarning_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UYesBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UYesBtn_Button
	{
		get
		{
			// AUTOGEN UCEmployeeShenZhiViewCom.get_UYesBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UYesBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "ButtonParent/UYesBtn");
				this.m_UYesBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UYesBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UYesBtn_Image
	{
		get
		{
			// AUTOGEN UCEmployeeShenZhiViewCom.get_UYesBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UYesBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "ButtonParent/UYesBtn");
				this.m_UYesBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UYesBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UNoBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UNoBtn_Button
	{
		get
		{
			// AUTOGEN UCEmployeeShenZhiViewCom.get_UNoBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UNoBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "ButtonParent/UNoBtn");
				this.m_UNoBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UNoBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UNoBtn_Image
	{
		get
		{
			// AUTOGEN UCEmployeeShenZhiViewCom.get_UNoBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UNoBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "ButtonParent/UNoBtn");
				this.m_UNoBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UNoBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
	}

	public UCEmployeeShenZhiViewCom()
	{
	}
}
