// ==== UIMainMenu$$Awake @ 180993840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMainMenu__Awake(UIMainMenu_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5138 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54344 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5138 = '\x01';
  }
  pUVar1 = (__this->fields).btnAIVsAI;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    pUVar2 = (pUVar1->fields).m_OnClick;
    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_UIMainMenu_<Awake>b__7_0__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_UIMainMenu_<Awake>b__7_0__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(UIMainMenu_o **)(lVar4 + 0x20) = __this;
    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
      pUVar1 = (__this->fields).btnPlayerVsAI;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar2 = (pUVar1->fields).m_OnClick;
        lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar3 = Method_UIMainMenu_<Awake>b__7_1__;
        *(undefined8 *)(lVar4 + 0x10) = *Method_UIMainMenu_<Awake>b__7_1__;
        *(undefined8 **)(lVar4 + 0x28) = puVar3;
        *(UIMainMenu_o **)(lVar4 + 0x20) = __this;
        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
          pUVar1 = (__this->fields).btnPlayerVSPlayer;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_UIMainMenu_<Awake>b__7_2__;
            *(undefined8 *)(lVar4 + 0x10) = *Method_UIMainMenu_<Awake>b__7_2__;
            *(undefined8 **)(lVar4 + 0x28) = puVar3;
            *(UIMainMenu_o **)(lVar4 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
              pUVar1 = (__this->fields).btnFreeTable;
              if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar2 = (pUVar1->fields).m_OnClick;
                lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar3 = Method_UIMainMenu_<Awake>b__7_3__;
                *(undefined8 *)(lVar4 + 0x10) = *Method_UIMainMenu_<Awake>b__7_3__;
                *(undefined8 **)(lVar4 + 0x28) = puVar3;
                *(UIMainMenu_o **)(lVar4 + 0x20) = __this;
                if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                  pUVar1 = (__this->fields).btnControls;
                  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar2 = (pUVar1->fields).m_OnClick;
                    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar3 = Method_UIMainMenu_<Awake>b__7_4__;
                    *(undefined8 *)(lVar4 + 0x10) = *Method_UIMainMenu_<Awake>b__7_4__;
                    *(undefined8 **)(lVar4 + 0x28) = puVar3;
                    *(UIMainMenu_o **)(lVar4 + 0x20) = __this;
                    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                      return;
                    }
                  }
                }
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


// ==== UIMainMenu$$������������� @ 180993a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMainMenu_______________(UIMainMenu_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(lVar3,0);
    pUVar1 = (__this->fields).pnlSelectGameType;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180993ada. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIMainMenu$$<Awake>b__7_0 @ 180993b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMainMenu__<Awake>b__7_0(UIMainMenu_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c508a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5434c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c508a = '\x01';
  }
  TurnController_TypeInfo->static_fields->gameMode = 1;
  UIMainMenu_______________(__this,(MethodInfo *)0x0);
  return;
}


// ==== UIMainMenu$$<Awake>b__7_1 @ 180993bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMainMenu__<Awake>b__7_1(UIMainMenu_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c509d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c509d = '\x01';
  }
  TurnController_TypeInfo->static_fields->gameMode = 0;
  UIMainMenu_______________(__this,(MethodInfo *)0x0);
  return;
}


// ==== UIMainMenu$$<Awake>b__7_2 @ 180993c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMainMenu__<Awake>b__7_2(UIMainMenu_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50d1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5435c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50d1 = '\x01';
  }
  TurnController_TypeInfo->static_fields->gameMode = 3;
  UIMainMenu_______________(__this,(MethodInfo *)0x0);
  return;
}


// ==== UIMainMenu$$<Awake>b__7_3 @ 180993ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMainMenu__<Awake>b__7_3(UIMainMenu_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c508e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c508e = '\x01';
  }
  TurnController_TypeInfo->static_fields->gameMode = 2;
  UIMainMenu_______________(__this,(MethodInfo *)0x0);
  return;
}


// ==== UIMainMenu$$<Awake>b__7_4 @ 180993d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMainMenu__<Awake>b__7_4(UIMainMenu_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).pnlControls;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180993dad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,1);
  return;
}


