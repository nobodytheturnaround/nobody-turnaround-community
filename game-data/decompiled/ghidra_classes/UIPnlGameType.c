// ==== UIPnlGameType$$Awake @ 180994740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPnlGameType__Awake(UIPnlGameType_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50c3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54474 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50c3 = '\x01';
  }
  pUVar1 = (__this->fields).btnEightBall;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    pUVar2 = (pUVar1->fields).m_OnClick;
    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_UIPnlGameType_<Awake>b__4_0__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_UIPnlGameType_<Awake>b__4_0__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(UIPnlGameType_o **)(lVar4 + 0x20) = __this;
    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
      pUVar1 = (__this->fields).btnNineBall;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar2 = (pUVar1->fields).m_OnClick;
        lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar3 = Method_UIPnlGameType_<Awake>b__4_1__;
        *(undefined8 *)(lVar4 + 0x10) = *Method_UIPnlGameType_<Awake>b__4_1__;
        *(undefined8 **)(lVar4 + 0x28) = puVar3;
        *(UIPnlGameType_o **)(lVar4 + 0x20) = __this;
        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
          pUVar1 = (__this->fields).btnBack;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_UIPnlGameType_<Awake>b__4_2__;
            *(undefined8 *)(lVar4 + 0x10) = *Method_UIPnlGameType_<Awake>b__4_2__;
            *(undefined8 **)(lVar4 + 0x28) = puVar3;
            *(UIPnlGameType_o **)(lVar4 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIPnlGameType$$������������� @ 1809948a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPnlGameType_______________
               (UIPnlGameType_o *__this,System_String_o *sceneName,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50a1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5447c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50a1 = '\x01';
  }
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
  (*DAT_1826ccce0)(lVar2);
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_SceneManagement_SceneManager__LoadScene(sceneName,(MethodInfo *)0x0);
  return;
}


// ==== UIPnlGameType$$<Awake>b__4_0 @ 1809949d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPnlGameType__<Awake>b__4_0(UIPnlGameType_o *__this,MethodInfo *method)

{
  if (DAT_1826c509b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54484 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c509b = '\x01';
  }
  TurnController_TypeInfo->static_fields->gameType = 0;
  UIPnlGameType_______________(__this,STR_8Ball_26edc30,(MethodInfo *)0x0)
  ;
  return;
}


// ==== UIPnlGameType$$<Awake>b__4_1 @ 180994a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPnlGameType__<Awake>b__4_1(UIPnlGameType_o *__this,MethodInfo *method)

{
  if (DAT_1826c5103 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5448c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5103 = '\x01';
  }
  TurnController_TypeInfo->static_fields->gameType = 1;
  UIPnlGameType_______________(__this,STR_9Ball_26ee640,(MethodInfo *)0x0)
  ;
  return;
}


// ==== UIPnlGameType$$<Awake>b__4_2 @ 180994b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPnlGameType__<Awake>b__4_2(UIPnlGameType_o *__this,MethodInfo *method)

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
    pUVar1 = (__this->fields).pnlMainMenu;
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
                    /* WARNING: Could not recover jumptable at 0x000180994baa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


