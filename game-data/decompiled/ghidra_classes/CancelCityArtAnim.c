// ==== CancelCityArtAnim$$Awake @ 180529600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CancelCityArtAnim__Awake(CancelCityArtAnim_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  UnityEngine_UI_Button_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37c5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee20 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37c5 = '\x01';
  }
  pUVar5 = (UnityEngine_UI_Button_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Button>__);
  (__this->fields).btn = pUVar5;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) {
    if ((pPVar4->fields).isJumpCityArtyAnim != false) {
      return;
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(__this);
    if (lVar7 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
                    /* WARNING: Could not recover jumptable at 0x000180529724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar7,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CancelCityArtAnim$$Start @ 180529770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CancelCityArtAnim__Start(CancelCityArtAnim_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37cf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee30 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37cf = '\x01';
  }
  pUVar1 = (__this->fields).btn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    pUVar2 = (pUVar1->fields).m_OnClick;
    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_CancelCityArtAnim_Cancel__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_CancelCityArtAnim_Cancel__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(CancelCityArtAnim_o **)(lVar4 + 0x20) = __this;
    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CancelCityArtAnim$$Cancel @ 180529830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CancelCityArtAnim__Cancel(CancelCityArtAnim_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  NightEventSystem_o *pNVar3;
  CCancellationToken_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3735 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee28 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3735 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pNVar3 = (pFVar2->fields).nightSystem, pNVar3 != (NightEventSystem_o *)0x0)) &&
     (__this_00 = (pNVar3->fields).ctx, __this_00 != (CCancellationToken_o *)0x0)) {
    if ((__this_00->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0) {
      CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(__this);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x000180529943. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


