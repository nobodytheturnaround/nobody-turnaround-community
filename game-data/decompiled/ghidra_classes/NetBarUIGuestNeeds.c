// ==== NetBarUIGuestNeeds$$get_NowTime @ 18050f780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NetBarUIGuestNeeds__get_NowTime(NetBarUIGuestNeeds_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (__this->fields).overTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  return (fVar1 - fVar4) + (__this->fields).startTime;
}


// ==== NetBarUIGuestNeeds$$Init @ 18050f7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarUIGuestNeeds__Init
               (NetBarUIGuestNeeds_o *__this,NetBarGameUIPanel_o *uIPanel,
               UnityEngine_Transform_o *target,UnityEngine_Transform_o *canvas,
               UnityEngine_Camera_o *m_camera,float _desTime,float time,UnityEngine_Sprite_o *sprite
               ,System_String_o *word,System_String_o *tips,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  GeneralUIFollow_o *pGVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  undefined8 *puVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  GeneralUIFollow_array *pGVar12;
  uint uVar13;
  float fVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3676 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34968 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3496c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3676 = '\x01';
  }
  (__this->fields).isUpdate = false;
  (__this->fields).isActive = true;
  uVar13 = 0;
  pGVar12 = (__this->fields).uIFollow;
  if (pGVar12 != (GeneralUIFollow_array *)0x0) {
    do {
      if ((int)pGVar12->max_length <= (int)uVar13) {
        pUVar1 = (__this->fields).wordText;
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                    (pUVar1,word,(pUVar1->klass->vtable)._75_set_text.method);
          pUVar2 = (__this->fields).NeedsIcon;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite(pUVar2,sprite,0);
            (__this->fields).overTime = time;
            (__this->fields).uiPanel = uIPanel;
            pGVar12 = (__this->fields).uIFollow;
            if (pGVar12 != (GeneralUIFollow_array *)0x0) {
              if ((int)pGVar12->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pGVar3 = pGVar12->m_Items[0];
              if (pGVar3 != (GeneralUIFollow_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar8 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cda70 = pcVar8;
                }
                lVar9 = (*DAT_1826cda70)(pGVar3);
                if (lVar9 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826ccce0 = pcVar8;
                  }
                  (*DAT_1826ccce0)(lVar9,0);
                  pUVar4 = (__this->fields).ClickBtn;
                  if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar5 = (pUVar4->fields).m_OnClick,
                     pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                    pUVar4 = (__this->fields).ClickBtn;
                    if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar5 = (pUVar4->fields).m_OnClick;
                      lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar7 = Method_NetBarUIGuestNeeds_ClickShowCountdownTime__;
                      *(undefined8 *)(lVar9 + 0x10) =
                           *Method_NetBarUIGuestNeeds_ClickShowCountdownTime__;
                      *(undefined8 **)(lVar9 + 0x28) = puVar7;
                      *(NetBarUIGuestNeeds_o **)(lVar9 + 0x20) = __this;
                      if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar9,0);
                        (__this->fields).desTime = _desTime;
                        if (DAT_1826cb258 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                          if (pcVar8 == (code *)0x0) {
                            uVar11 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826cb258 = pcVar8;
                        }
                        fVar14 = (float)(*DAT_1826cb258)();
                        (__this->fields).startTime = fVar14;
                        pUVar6 = (__this->fields).fail;
                        if ((pUVar6 != (UnityEngine_Transform_o *)0x0) &&
                           (plVar10 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (pUVar6,
                                                 Method_UnityEngine_Component_GetComponent<Text>__),
                           plVar10 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018050fabc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (**(code **)(*plVar10 + 0x5e0))
                                    (plVar10,tips,*(undefined8 *)(*plVar10 + 0x5e8));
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
        break;
      }
      if (pGVar12 == (GeneralUIFollow_array *)0x0) break;
      if ((uint)pGVar12->max_length <= uVar13) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if (pGVar12->m_Items[(int)uVar13] == (GeneralUIFollow_o *)0x0) break;
      GeneralUIFollow__Init(pGVar12->m_Items[(int)uVar13],target,canvas,m_camera,(MethodInfo *)0x0);
      uVar13 = uVar13 + 1;
      pGVar12 = (__this->fields).uIFollow;
    } while (pGVar12 != (GeneralUIFollow_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarUIGuestNeeds$$ClickShowCountdownTime @ 18050fb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarUIGuestNeeds__ClickShowCountdownTime(NetBarUIGuestNeeds_o *__this,MethodInfo *method)

{
  int32_t state;
  NetBarGameUIPanel_o *pNVar1;
  NetBarGameManager_o *pNVar2;
  NetBarNpcTable_o *__this_00;
  NetBarMainPlayer_o *pNVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pNVar1 = (__this->fields).uiPanel;
  if ((pNVar1 != (NetBarGameUIPanel_o *)0x0) &&
     (pNVar3 = NetBarGameUIPanel__get_Player(pNVar1,(MethodInfo *)0x0),
     pNVar3 != (NetBarMainPlayer_o *)0x0)) {
    pNVar1 = (__this->fields).uiPanel;
    if ((pNVar3->fields).isGet == false) {
      if ((pNVar1 != (NetBarGameUIPanel_o *)0x0) &&
         (pNVar3 = NetBarGameUIPanel__get_Player(pNVar1,(MethodInfo *)0x0),
         pNVar3 != (NetBarMainPlayer_o *)0x0)) {
        if ((pNVar3->fields).state == -1) {
          NetBarUIGuestNeeds__ClickNeedTask(__this,(MethodInfo *)0x0);
          pNVar1 = (__this->fields).uiPanel;
          if (pNVar1 == (NetBarGameUIPanel_o *)0x0) goto LAB_18050fddc;
          pNVar3 = NetBarGameUIPanel__get_Player(pNVar1,(MethodInfo *)0x0);
          state = (__this->fields).npcState;
          if (pNVar3 == (NetBarMainPlayer_o *)0x0) goto LAB_18050fddc;
          if (DAT_1826c36c4 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34890 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34894 + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c36c4 = '\x01';
          }
          pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
          if ((pNVar2 == (NetBarGameManager_o *)0x0) ||
             (pNVar1 = (pNVar2->fields).UIPanel, pNVar1 == (NetBarGameUIPanel_o *)0x0))
          goto LAB_18050fddc;
          NetBarGameUIPanel__PlayTaskTips(pNVar1,state,true,(MethodInfo *)0x0);
          (pNVar3->fields).isGet = true;
          (pNVar3->fields).state = state;
          if (state == 0) {
            (pNVar3->fields).flowNumber = 3;
          }
          else if (state == 1) {
            (pNVar3->fields).flowNumber = 2;
          }
          else if (state == 2) {
            (pNVar3->fields).flowNumber = 1;
          }
          (pNVar3->fields).nowNeed = __this;
        }
        else {
          pNVar1 = (__this->fields).uiPanel;
          if ((pNVar1 == (NetBarGameUIPanel_o *)0x0) ||
             (pNVar3 = NetBarGameUIPanel__get_Player(pNVar1,(MethodInfo *)0x0),
             pNVar3 == (NetBarMainPlayer_o *)0x0)) goto LAB_18050fddc;
          if ((pNVar3->fields).state != 0) {
            return;
          }
          if ((__this->fields).npcState != 0) {
            return;
          }
          NetBarUIGuestNeeds__ClickNeedTask(__this,(MethodInfo *)0x0);
          pNVar1 = (__this->fields).uiPanel;
          if ((pNVar1 == (NetBarGameUIPanel_o *)0x0) ||
             (pNVar3 = NetBarGameUIPanel__get_Player(pNVar1,(MethodInfo *)0x0),
             pNVar3 == (NetBarMainPlayer_o *)0x0)) goto LAB_18050fddc;
          if (DAT_1826c3703 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348d0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348d4 + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3703 = '\x01';
          }
          pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
          if ((pNVar2 == (NetBarGameManager_o *)0x0) ||
             (pNVar1 = (pNVar2->fields).UIPanel, pNVar1 == (NetBarGameUIPanel_o *)0x0))
          goto LAB_18050fddc;
          NetBarGameUIPanel__PlayTaskTips(pNVar1,0,true,(MethodInfo *)0x0);
          (pNVar3->fields).nowNeed = __this;
          (pNVar3->fields).isGet = true;
        }
        if ((NetBarGameManager_TypeInfo->static_fields->SP != (NetBarGameManager_o *)0x0) &&
           (__this_00 = (__this->fields).npc, __this_00 != (NetBarNpcTable_o *)0x0)) {
          NetBarNpcTable__ChangeStateToIdle(__this_00,(MethodInfo *)0x0);
          pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
          if (pNVar2 != (NetBarGameManager_o *)0x0) {
            NetBarGameManager__ResetTask(pNVar2,(__this->fields).npc,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    else if (pNVar1 != (NetBarGameUIPanel_o *)0x0) {
      NetBarGameUIPanel__ShowPlayerWaitWordTip(pNVar1,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18050fddc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarUIGuestNeeds$$ClickNeedTask @ 18050fdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarUIGuestNeeds__ClickNeedTask(NetBarUIGuestNeeds_o *__this,MethodInfo *method)

{
  GeneralUIFollow_array *pGVar1;
  GeneralUIFollow_o *pGVar2;
  UnityEngine_UI_Button_o *pUVar3;
  NetBarGameUIPanel_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  
  pcVar4 = DAT_1826cb258;
  (__this->fields).isActive = false;
  if (pcVar4 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb258 = pcVar4;
  }
  fVar7 = (float)(*pcVar4)();
  pGVar1 = (__this->fields).uIFollow;
  (__this->fields).startTime = fVar7;
  if (pGVar1 != (GeneralUIFollow_array *)0x0) {
    if ((int)pGVar1->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pGVar2 = pGVar1->m_Items[0];
    if (pGVar2 != (GeneralUIFollow_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pGVar2);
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
        (*DAT_1826ccce0)(lVar5);
        pUVar3 = (__this->fields).ClickBtn;
        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(pUVar3);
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
            (*DAT_1826ccce0)(lVar5);
            __this_00 = (__this->fields).uiPanel;
            if (__this_00 != (NetBarGameUIPanel_o *)0x0) {
              NetBarGameUIPanel__ShowPlayerWordTip(__this_00,(MethodInfo *)0x0);
              (__this->fields).isUpdate = true;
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


// ==== NetBarUIGuestNeeds$$Update @ 18050ffe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarUIGuestNeeds__Update(NetBarUIGuestNeeds_o *__this,MethodInfo *method)

{
  float fVar1;
  NetBarGameManager_o *pNVar2;
  NetBarNpcTable_o *__this_00;
  NetBarGameUIPanel_o *__this_01;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  if (DAT_1826c369c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3498c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c369c = '\x01';
  }
  pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
  if (pNVar2 != (NetBarGameManager_o *)0x0) {
    if (((pNVar2->fields).enable != false) && ((__this->fields).isUpdate != false)) {
      NetBarUIGuestNeeds__Loading(__this,(MethodInfo *)0x0);
    }
    pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
    if (pNVar2 != (NetBarGameManager_o *)0x0) {
      if (((pNVar2->fields).enable != false) && ((__this->fields).isActive != false)) {
        if (DAT_1826c3648 == '\0') {
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34950 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3648 = '\x01';
        }
        fVar1 = (__this->fields).desTime;
        if (DAT_1826cb258 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb258 = pcVar3;
        }
        fVar5 = (float)(*DAT_1826cb258)();
        if ((fVar1 - fVar5) + (__this->fields).startTime <= 0.0) {
          (__this->fields).isActive = false;
          if ((NetBarGameManager_TypeInfo->static_fields->SP != (NetBarGameManager_o *)0x0) &&
             (__this_00 = (__this->fields).npc, __this_00 != (NetBarNpcTable_o *)0x0)) {
            NetBarNpcTable__ChangeStateToIdle(__this_00,(MethodInfo *)0x0);
            pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
            if (pNVar2 != (NetBarGameManager_o *)0x0) {
              NetBarGameManager__TaskDisappear(pNVar2,(__this->fields).npc,(MethodInfo *)0x0);
              __this_01 = (__this->fields).uiPanel;
              if (__this_01 != (NetBarGameUIPanel_o *)0x0) {
                NetBarGameUIPanel__RemoveUINeeds(__this_01,__this,0,(MethodInfo *)0x0);
                return;
              }
            }
          }
          goto LAB_1805101c6;
        }
      }
      return;
    }
  }
LAB_1805101c6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarUIGuestNeeds$$Active @ 1805101d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarUIGuestNeeds__Active(NetBarUIGuestNeeds_o *__this,MethodInfo *method)

{
  float fVar1;
  NetBarNpcTable_o *__this_00;
  NetBarGameManager_o *__this_01;
  NetBarGameUIPanel_o *__this_02;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  if (DAT_1826c3648 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34950 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3648 = '\x01';
  }
  fVar1 = (__this->fields).desTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  if (0.0 < (fVar1 - fVar4) + (__this->fields).startTime) {
    return;
  }
  (__this->fields).isActive = false;
  if ((NetBarGameManager_TypeInfo->static_fields->SP != (NetBarGameManager_o *)0x0) &&
     (__this_00 = (__this->fields).npc, __this_00 != (NetBarNpcTable_o *)0x0)) {
    NetBarNpcTable__ChangeStateToIdle(__this_00,(MethodInfo *)0x0);
    __this_01 = NetBarGameManager_TypeInfo->static_fields->SP;
    if (__this_01 != (NetBarGameManager_o *)0x0) {
      NetBarGameManager__TaskDisappear(__this_01,(__this->fields).npc,(MethodInfo *)0x0);
      __this_02 = (__this->fields).uiPanel;
      if (__this_02 != (NetBarGameUIPanel_o *)0x0) {
        NetBarGameUIPanel__RemoveUINeeds(__this_02,__this,0,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarUIGuestNeeds$$Loading @ 180510300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarUIGuestNeeds__Loading(NetBarUIGuestNeeds_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  NetBarGameManager_o *pNVar3;
  NetBarGameUIPanel_o *__this_01;
  UnityEngine_Transform_o *pUVar4;
  intptr_t *piVar5;
  System_Action_o *pCallback;
  NetBarMainPlayer_o *__this_02;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c366d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34974 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c366d = '\x01';
  }
  pUVar1 = (__this->fields).continueBar;
  fVar9 = NetBarUIGuestNeeds__get_NowTime(__this,(MethodInfo *)0x0);
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar1,fVar9 / (__this->fields).overTime,0);
    fVar9 = NetBarUIGuestNeeds__get_NowTime(__this,(MethodInfo *)0x0);
    if (0.0 < fVar9) {
      return;
    }
    (__this->fields).isUpdate = false;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_CoroutineManager;
      pNVar3 = NetBarGameManager_TypeInfo->static_fields->SP;
      if (pNVar3 != (NetBarGameManager_o *)0x0) {
        fVar9 = (pNVar3->fields).delayDesTime;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar5 = Method_NetBarUIGuestNeeds_<Loading>b__23_0__;
        (pCallback->fields).super.super.method_ptr = *Method_NetBarUIGuestNeeds_<Loading>b__23_0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar5;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_00,fVar9,pCallback,(MethodInfo *)0x0);
          __this_01 = (__this->fields).uiPanel;
          if ((__this_01 != (NetBarGameUIPanel_o *)0x0) &&
             (__this_02 = NetBarGameUIPanel__get_Player(__this_01,(MethodInfo *)0x0),
             __this_02 != (NetBarMainPlayer_o *)0x0)) {
            NetBarMainPlayer__MissionFailed(__this_02,(MethodInfo *)0x0);
            pUVar4 = (__this->fields).fail;
            if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              lVar7 = (*DAT_1826cda70)(pUVar4);
              if (lVar7 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826ccce0 = pcVar6;
                }
                (*DAT_1826ccce0)(lVar7,1);
                pUVar4 = (__this->fields).imgBarTrans;
                if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar6 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cda70 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cda70)(pUVar4);
                  if (lVar7 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar6 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826ccce0 = pcVar6;
                    }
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


// ==== NetBarUIGuestNeeds$$ContinueTime @ 1805105b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarUIGuestNeeds__ContinueTime(NetBarUIGuestNeeds_o *__this,float time,MethodInfo *method)

{
  (__this->fields).startTime = time + (__this->fields).startTime;
  return;
}


// ==== NetBarUIGuestNeeds$$Finish @ 1805105c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarUIGuestNeeds__Finish(NetBarUIGuestNeeds_o *__this,MethodInfo *method)

{
  float pDelaySeconds;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  NetBarGameManager_o *pNVar2;
  UnityEngine_Transform_o *pUVar3;
  intptr_t *piVar4;
  System_Action_o *pCallback;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c36d0 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34964 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36d0 = '\x01';
  }
  (__this->fields).isUpdate = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
    if (pNVar2 != (NetBarGameManager_o *)0x0) {
      pDelaySeconds = (pNVar2->fields).delayDesTime;
      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar4 = Method_NetBarUIGuestNeeds_<Finish>b__25_0__;
      (pCallback->fields).super.super.method_ptr = *Method_NetBarUIGuestNeeds_<Finish>b__25_0__;
      (pCallback->fields).super.super.method = (intptr_t)piVar4;
      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
        FrameWork_CoroutineManager__CallDelay(__this_00,pDelaySeconds,pCallback,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).okey;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(pUVar3);
          if (lVar6 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar6,1);
            pUVar3 = (__this->fields).imgBarTrans;
            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cda70 = pcVar5;
              }
              lVar6 = (*DAT_1826cda70)(pUVar3);
              if (lVar6 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ccce0 = pcVar5;
                }
                    /* WARNING: Could not recover jumptable at 0x000180510797. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*DAT_1826ccce0)(lVar6,0);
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


// ==== NetBarUIGuestNeeds$$DestroyThis @ 180510800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarUIGuestNeeds__DestroyThis(NetBarUIGuestNeeds_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3657 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3495c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3657 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  uVar2 = (*DAT_1826cda70)(__this);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar2,0);
  return;
}


// ==== NetBarUIGuestNeeds$$<Loading>b__23_0 @ 1805108e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarUIGuestNeeds__<Loading>b__23_0(NetBarUIGuestNeeds_o *__this,MethodInfo *method)

{
  NetBarGameUIPanel_o *__this_00;
  NetBarGameManager_o *__this_01;
  
  if (DAT_1826c3682 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34984 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3682 = '\x01';
  }
  __this_00 = (__this->fields).uiPanel;
  if (__this_00 != (NetBarGameUIPanel_o *)0x0) {
    NetBarGameUIPanel__RemoveUINeeds(__this_00,__this,0,(MethodInfo *)0x0);
    __this_01 = NetBarGameManager_TypeInfo->static_fields->SP;
    if (__this_01 != (NetBarGameManager_o *)0x0) {
      NetBarGameManager__TaskDisappear(__this_01,(__this->fields).npc,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarUIGuestNeeds$$<Finish>b__25_0 @ 180510990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarUIGuestNeeds__<Finish>b__25_0(NetBarUIGuestNeeds_o *__this,MethodInfo *method)

{
  NetBarGameUIPanel_o *__this_00;
  NetBarGameManager_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3673 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3497c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3673 = '\x01';
  }
  __this_00 = (__this->fields).uiPanel;
  if (__this_00 != (NetBarGameUIPanel_o *)0x0) {
    NetBarGameUIPanel__RemoveUINeeds(__this_00,__this,1,(MethodInfo *)0x0);
    __this_01 = NetBarGameManager_TypeInfo->static_fields->SP;
    if (__this_01 != (NetBarGameManager_o *)0x0) {
      NetBarGameManager__TaskDisappear(__this_01,(__this->fields).npc,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


