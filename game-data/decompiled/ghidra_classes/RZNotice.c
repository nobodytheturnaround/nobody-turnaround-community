// ==== RZNotice$$OnShow @ 180a291e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNotice__OnShow(RZNotice_o *__this,int32_t i,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  int32_t iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *pcVar9;
  longlong lVar10;
  undefined4 local_res20 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c553a == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c16c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c553a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_DialogPanelOpen_26dbe28,(MethodInfo *)0x0);
    if (__this != (RZNotice_o *)0x0) {
      iVar6 = 2;
      if (i < 3) {
        iVar6 = i;
      }
      (__this->fields).maxTime = iVar6;
      (__this->fields).time = 1;
      pUVar2 = (__this->fields).timeText;
      local_res20[0] = 1;
      uVar7 = FUN_18011de60(int_TypeInfo,local_res20);
      uVar8 = STR__0____26dd698;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694ea0(&local_48,uVar7);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      uVar8 = System_String__FormatHelper(0,uVar8,&local_28,0);
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,uVar8,(pUVar2->klass->vtable)._75_set_text.method);
        RZNotice__Display(__this,(MethodInfo *)0x0);
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        lVar10 = (*DAT_1826cda70)(__this);
        if (lVar10 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar9;
          }
          (*DAT_1826ccce0)(lVar10,1);
          pUVar3 = (__this->fields).subBtn;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar4 = (pUVar3->fields).m_OnClick;
            lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar5 = Method_RZNotice_OnClickSubBtn__;
            *(undefined8 *)(lVar10 + 0x10) = *Method_RZNotice_OnClickSubBtn__;
            *(undefined8 **)(lVar10 + 0x28) = puVar5;
            *(RZNotice_o **)(lVar10 + 0x20) = __this;
            if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar10,0);
              pUVar3 = (__this->fields).addBtn;
              if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar4 = (pUVar3->fields).m_OnClick;
                lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar5 = Method_RZNotice_OnClickAddBtn__;
                *(undefined8 *)(lVar10 + 0x10) = *Method_RZNotice_OnClickAddBtn__;
                *(undefined8 **)(lVar10 + 0x28) = puVar5;
                *(RZNotice_o **)(lVar10 + 0x20) = __this;
                if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar10,0);
                  pUVar3 = (__this->fields).continueBtn;
                  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar4 = (pUVar3->fields).m_OnClick;
                    lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar5 = Method_RZNotice_OnHide__;
                    *(undefined8 *)(lVar10 + 0x10) = *Method_RZNotice_OnHide__;
                    *(undefined8 **)(lVar10 + 0x28) = puVar5;
                    *(RZNotice_o **)(lVar10 + 0x20) = __this;
                    if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar10,0);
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


// ==== RZNotice$$OnClickSubBtn @ 180a294c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNotice__OnClickSubBtn(RZNotice_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields).time;
  *piVar1 = *piVar1 + -1;
  RZNotice__Display(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZNotice$$OnClickAddBtn @ 180a294d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNotice__OnClickAddBtn(RZNotice_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields).time;
  *piVar1 = *piVar1 + 1;
  RZNotice__Display(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZNotice$$Display @ 180a294e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNotice__Display(RZNotice_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  longlong lVar8;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c553f == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c158 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c15c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c553f = '\x01';
  }
  pUVar3 = (__this->fields).timeText;
  local_res8[0] = (__this->fields).time;
  uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar6 = STR__0____26dd698;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694ea0(&local_48,uVar5);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  uVar6 = System_String__FormatHelper(0,uVar6,&local_28,0);
  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
              (pUVar3,uVar6,(pUVar3->klass->vtable)._75_set_text.method);
    pUVar4 = (__this->fields).addBtn;
    if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pUVar4);
      iVar1 = (__this->fields).time;
      iVar2 = (__this->fields).maxTime;
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,iVar1 + 1 <= iVar2);
        pUVar4 = (__this->fields).subBtn;
        if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar7 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar7;
          }
          lVar8 = (*DAT_1826cda70)(pUVar4);
          iVar1 = (__this->fields).time;
          if (lVar8 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
                    /* WARNING: Could not recover jumptable at 0x000180a296e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar8,0 < iVar1 + -1,DAT_1826ccce0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZNotice$$OnHide @ 180a29750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNotice__OnHide(RZNotice_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  RZMTBGameMgr_o *__this_00;
  RZMTBUIDailyWork_o *pRVar3;
  RZMTBDailyWorkData_o *pRVar4;
  RZMTBPlayer_o *pRVar5;
  RZMTBPlayerController_o *__this_01;
  MTBData_o *pMVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  
  if (DAT_1826c5560 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c160 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5560 = '\x01';
  }
  __this_00 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  iVar2 = (__this->fields).time;
  if (__this_00 != (RZMTBGameMgr_o *)0x0) {
    if (DAT_1826c5508 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf08 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5508 = '\x01';
    }
    (__this_00->fields).time = iVar2;
    pRVar3 = (__this_00->fields)._UIManager_k__BackingField;
    if ((pRVar3 != (RZMTBUIDailyWork_o *)0x0) &&
       (pRVar4 = (pRVar3->fields).dailyData, pRVar4 != (RZMTBDailyWorkData_o *)0x0)) {
      fVar1 = (pRVar4->fields).AddTime;
      (__this_00->fields).overtime = true;
      (__this_00->fields).score = 0;
      pMVar6 = RZMTBGameMgr__get_Data(__this_00,(MethodInfo *)0x0);
      if (pMVar6 != (MTBData_o *)0x0) {
        (pMVar6->fields).gameTime = (float)iVar2 * fVar1;
        pRVar3 = (__this_00->fields)._UIManager_k__BackingField;
        if (pRVar3 != (RZMTBUIDailyWork_o *)0x0) {
          RZMTBUIDailyWork__OverTimeInit(pRVar3,(MethodInfo *)0x0);
          pRVar5 = (__this_00->fields).player;
          if ((pRVar5 != (RZMTBPlayer_o *)0x0) &&
             (__this_01 = (pRVar5->fields).PlayerMove, __this_01 != (RZMTBPlayerController_o *)0x0))
          {
            (__this_01->fields).isUpdate = true;
            RZMTBPlayerController__SetPlayState(__this_01,0,(MethodInfo *)0x0);
            pRVar5 = (__this_00->fields).player;
            if (pRVar5 != (RZMTBPlayer_o *)0x0) {
              (pRVar5->fields).isTrigger = true;
              pRVar5 = (__this_00->fields).player;
              if (pRVar5 != (RZMTBPlayer_o *)0x0) {
                RZMTBPlayer__ResetPlayerDisplay(pRVar5,(MethodInfo *)0x0);
                lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                  (__this_00,Method_UnityEngine_Component_GetComponent<RZMTBMain>__)
                ;
                if (lVar7 != 0) {
                  *(undefined1 *)(lVar7 + 0x60) = 1;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar8 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar8;
                  }
                  lVar7 = (*DAT_1826cda70)(__this);
                  if (lVar7 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826ccce0 = pcVar8;
                    }
                    /* WARNING: Could not recover jumptable at 0x000180a2998a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*DAT_1826ccce0)(lVar7,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


