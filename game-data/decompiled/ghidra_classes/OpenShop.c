// ==== OpenShop$$OnWillShowPanel @ 18062d140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OpenShop__OnWillShowPanel(OpenShop_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar2;
  undefined8 *puVar3;
  UnityEngine_UI_Button_o *btn;
  OnlineShopPanel_o *pOVar4;
  intptr_t *piVar5;
  longlong lVar6;
  undefined8 uVar7;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e78 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37af0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37af4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e78 = '\x01';
  }
  pUVar1 = (__this->fields).fuzhuangTo;
  if ((pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).onValueChanged, pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0
     )) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).shumaTo;
    if ((pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) &&
       (pUVar2 = (pUVar1->fields).onValueChanged,
       pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
      pUVar1 = (__this->fields).fuzhuangTo;
      if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
        pUVar2 = (pUVar1->fields).onValueChanged;
        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
        puVar3 = Method_OpenShop_<OnWillShowPanel>b__6_0__;
        *(undefined8 *)(lVar6 + 0x10) = *Method_OpenShop_<OnWillShowPanel>b__6_0__;
        *(undefined8 **)(lVar6 + 0x28) = puVar3;
        *(OpenShop_o **)(lVar6 + 0x20) = __this;
        if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
          puVar3 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18)
                     + 0xc0);
          uVar7 = (*(code *)*puVar3)(lVar6,puVar3);
          UnityEngine_Events_UnityEventBase__AddCall(pUVar2,uVar7,0);
          pUVar1 = (__this->fields).shumaTo;
          if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
            pUVar2 = (pUVar1->fields).onValueChanged;
            lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar3 = Method_OpenShop_<OnWillShowPanel>b__6_1__;
            *(undefined8 *)(lVar6 + 0x10) = *Method_OpenShop_<OnWillShowPanel>b__6_1__;
            *(undefined8 **)(lVar6 + 0x28) = puVar3;
            *(OpenShop_o **)(lVar6 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
              puVar3 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0)
              ;
              uVar7 = (*(code *)*puVar3)(lVar6,puVar3);
              UnityEngine_Events_UnityEventBase__AddCall(pUVar2,uVar7,0);
              btn = (__this->fields).openShopBtn;
              action = (UnityEngine_Events_UnityAction_o *)
                       FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar5 = Method_OpenShop_<OnWillShowPanel>b__6_2__;
              (action->fields).super.super.method_ptr = *Method_OpenShop_<OnWillShowPanel>b__6_2__;
              (action->fields).super.super.method = (intptr_t)piVar5;
              (action->fields).super.super.m_target = (Il2CppObject *)__this;
              pOVar4 = (__this->fields).shopPanel;
              if (pOVar4 != (OnlineShopPanel_o *)0x0) {
                Extension__ButtonScaleClick
                          (btn,action,(pOVar4->fields).buttonClickAudio,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OpenShop$$ShowPanel @ 18062d320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OpenShop__ShowPanel(OpenShop_o *__this,OnlineShopPanel_o *_shopPanel,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  (__this->fields).shopPanel = _shopPanel;
  OpenShop__OnWillShowPanel(__this,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00018062d393. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar2,1);
  return;
}


// ==== OpenShop$$<OnWillShowPanel>b__6_2 @ 18062d3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OpenShop__<OnWillShowPanel>b__6_2(OpenShop_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  OnLineShopSystem_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  OnlineShopPanel_o *__this_02;
  HomePage_o *__this_03;
  
  if (DAT_1826c3e54 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ae8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37aec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e54 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).GetOnLineShopSystem, __this_00 != (OnLineShopSystem_o *)0x0)) {
    OnLineShopSystem__OpenOnLineShop(__this_00,(__this->fields).shopType,(MethodInfo *)0x0);
    Examination__HidePanel((Examination_o *)__this,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_AudioManager, __this_01 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_01,STR_UI_shopOpen_26ee830,(MethodInfo *)0x0);
      __this_02 = (__this->fields).shopPanel;
      if (__this_02 != (OnlineShopPanel_o *)0x0) {
        OnlineShopPanel__RefreshTopPage(__this_02,(MethodInfo *)0x0);
        __this_03 = (__this_02->fields)._HomePage;
        if (__this_03 != (HomePage_o *)0x0) {
          HomePage__ShowPanel(__this_03,__this_02,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OpenShop$$.ctor @ 18062d4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OpenShop___ctor(OpenShop_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e39 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37b08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37b0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e39 = '\x01';
  }
  (__this->fields).shopName = string_TypeInfo->static_fields->Empty;
  (__this->fields).shopType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== OpenShop$$<OnWillShowPanel>b__6_0 @ 18062d570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OpenShop__<OnWillShowPanel>b__6_0(OpenShop_o *__this,bool v,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  
  if (DAT_1826c3e4a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37af8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37afc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e4a = '\x01';
  }
  if (!v) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields).shopPanel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      (__this->fields).shopType = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OpenShop$$<OnWillShowPanel>b__6_1 @ 18062d640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OpenShop__<OnWillShowPanel>b__6_1(OpenShop_o *__this,bool v,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  
  if (DAT_1826c3e3b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37b00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37b04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e3b = '\x01';
  }
  if (!v) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields).shopPanel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      (__this->fields).shopType = 2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


