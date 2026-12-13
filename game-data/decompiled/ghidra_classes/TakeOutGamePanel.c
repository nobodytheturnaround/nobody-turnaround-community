// ==== TakeOutGamePanel.<CompleteTakeOut>d__41$$MoveNext @ 180019ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel_<CompleteTakeOut>d__41__MoveNext
               (TakeOutGamePanel__CompleteTakeOut_d__41_o *__this,MethodInfo *method)

{
  FUN_1807fc7d0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== TakeOutGamePanel.<GameOverShow>d__47$$MoveNext @ 180019ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel_<GameOverShow>d__47__MoveNext
               (TakeOutGamePanel__GameOverShow_d__47_o *__this,MethodInfo *method)

{
  FUN_1807fd030(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== TakeOutGamePanel$$get_coundTime @ 1807e5780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t TakeOutGamePanel__get_coundTime(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._coundtime;
}


// ==== TakeOutGamePanel$$set_coundTime @ 1807f6ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__set_coundTime(TakeOutGamePanel_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  
  (__this->fields)._coundtime = value;
  if (value < 0) {
    value = 0;
    (__this->fields)._coundtime = 0;
  }
  pUVar1 = (__this->fields).coundTxt;
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatInt32(value,0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001807f6f17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== TakeOutGamePanel$$get_PauseTime @ 1807f6f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TakeOutGamePanel__get_PauseTime(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._pauseTime;
}


// ==== TakeOutGamePanel$$set_PauseTime @ 1807f6f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__set_PauseTime(TakeOutGamePanel_o *__this,bool value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c485a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a144 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c485a = '\x01';
  }
  (__this->fields)._pauseTime = value;
  if (value) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar2->fields).PlayerMove, __this_00 == (PlayerMoveController_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerMoveController__Stop(__this_00,(MethodInfo *)0x0);
  }
  return;
}


// ==== TakeOutGamePanel$$OnWillShowPanel @ 1807f7000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__OnWillShowPanel(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).haopingEffect;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
LAB_1807f709e:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cc9b8 = pcVar3;
  }
  cVar2 = (*DAT_1826cc9b8)(pUVar1);
  if (cVar2 != '\0') {
    pUVar1 = (__this->fields).haopingEffect;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807f709e;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,0);
  }
  SmallBaseManager__ShowSmallWorkTool((__this->fields).tooltipsObj,0x10,(MethodInfo *)0x0);
  return;
}


// ==== TakeOutGamePanel$$ShowHaopingEffect @ 1807f70e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__ShowHaopingEffect(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).haopingEffect;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cc9b8 = pcVar3;
    }
    cVar2 = (*DAT_1826cc9b8)(pUVar1);
    if (cVar2 != '\0') {
      pUVar1 = (__this->fields).haopingEffect;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807f71a7;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar1,0);
    }
    pUVar1 = (__this->fields).haopingEffect;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x0001807f71a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,1);
      return;
    }
  }
LAB_1807f71a7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$HidePanel @ 1807f7200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__HidePanel(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  code *pcVar3;
  System_Object_array *pParam;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4852 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4852 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).completeEffect;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).arriveEffect;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res8[0] = 0;
        pIVar4 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
        if (pParam != (System_Object_array *)0x0) {
          if (pIVar4 != (Il2CppObject *)0x0) {
            lVar5 = FUN_18011e180(pIVar4,(((pParam->obj).klass)->_1).element_class);
            if (lVar5 == 0) {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
          }
          if ((int)pParam->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pParam->m_Items[0] = pIVar4;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_00,0x1392,pParam,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$OnDispose @ 1807f73f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__OnDispose(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  char cVar4;
  FrameWork_MessageCallback_o *pFVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4865 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4865 = '\x01';
  }
  FrameWork_BasePanel__OnDispose((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_TakeOutGamePanel_NoticeAddTakeOutDisPlay__;
    (pFVar5->fields).super.super.method_ptr = *Method_TakeOutGamePanel_NoticeAddTakeOutDisPlay__;
    (pFVar5->fields).super.super.method = (intptr_t)piVar3;
    (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(pFVar2,0xfa6,pFVar5,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_TakeOutGamePanel_NoticeRemoveTakeOutDisPlay__;
        (pFVar5->fields).super.super.method_ptr =
             *Method_TakeOutGamePanel_NoticeRemoveTakeOutDisPlay__;
        (pFVar5->fields).super.super.method = (intptr_t)piVar3;
        (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__RemoveHandler(pFVar2,0xfa7,pFVar5,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            pFVar2 = (pFVar1->fields).m_MessageManager;
            pFVar5 = (FrameWork_MessageCallback_o *)
                     FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
            piVar3 = Method_TakeOutGamePanel_CompleteTakeOut__;
            (pFVar5->fields).super.super.method_ptr = *Method_TakeOutGamePanel_CompleteTakeOut__;
            (pFVar5->fields).super.super.method = (intptr_t)piVar3;
            (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
            if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__RemoveHandler(pFVar2,0xfa8,pFVar5,(MethodInfo *)0x0);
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


// ==== TakeOutGamePanel$$OnInit @ 1807f75c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__OnInit(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_PlayerManager_o *pFVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  undefined8 *puVar8;
  intptr_t *piVar9;
  int32_t iVar10;
  FrameWork_MessageCallback_o *pFVar11;
  code *pcVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  Il2CppObject *pIVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  System_String_o *pSVar19;
  int local_res18 [4];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4877 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0ec + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4877 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar11 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar9 = Method_TakeOutGamePanel_NoticeAddTakeOutDisPlay__;
    (pFVar11->fields).super.super.method_ptr = *Method_TakeOutGamePanel_NoticeAddTakeOutDisPlay__;
    (pFVar11->fields).super.super.method = (intptr_t)piVar9;
    (pFVar11->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(pFVar2,0xfa6,pFVar11,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar11 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar9 = Method_TakeOutGamePanel_NoticeRemoveTakeOutDisPlay__;
        (pFVar11->fields).super.super.method_ptr =
             *Method_TakeOutGamePanel_NoticeRemoveTakeOutDisPlay__;
        (pFVar11->fields).super.super.method = (intptr_t)piVar9;
        (pFVar11->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__AddHandler(pFVar2,0xfa7,pFVar11,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            pFVar2 = (pFVar1->fields).m_MessageManager;
            pFVar11 = (FrameWork_MessageCallback_o *)
                      FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
            piVar9 = Method_TakeOutGamePanel_CompleteTakeOut__;
            (pFVar11->fields).super.super.method_ptr = *Method_TakeOutGamePanel_CompleteTakeOut__;
            (pFVar11->fields).super.super.method = (intptr_t)piVar9;
            (pFVar11->fields).super.super.m_target = (Il2CppObject *)__this;
            if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__AddHandler(pFVar2,0xfa8,pFVar11,(MethodInfo *)0x0);
              pUVar3 = (__this->fields).haopingEffect;
              if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar12 == (code *)0x0) {
                    uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar18,0);
                  }
                  DAT_1826ccce0 = pcVar12;
                }
                (*DAT_1826ccce0)(pUVar3);
                pUVar3 = (__this->fields).arriveEffect;
                if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar12 == (code *)0x0) {
                      uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar18,0);
                    }
                    DAT_1826ccce0 = pcVar12;
                  }
                  (*DAT_1826ccce0)(pUVar3);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar4 = (pFVar1->fields).m_PlayerManager,
                     pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                    iVar10 = FrameWork_PlayerManager__get_mentalityLevel(pFVar4,(MethodInfo *)0x0);
                    (__this->fields).haopingRate = iVar10 * 10;
                    pUVar5 = (__this->fields).tips1;
                    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)();
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar4 = (pFVar1->fields).m_PlayerManager,
                         pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                        iVar10 = FrameWork_PlayerManager__get_agilityLevel(pFVar4,(MethodInfo *)0x0)
                        ;
                        pUVar5 = (__this->fields).tips1;
                        if (iVar10 < 10) {
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                          if (pSVar14 == (System_Object_array *)0x0) goto LAB_1807f802e;
                          if ((STR______________0_______1___2716e38 != (Il2CppObject *)0x0) &&
                             (lVar15 = FUN_18011e180(STR______________0_______1___2716e38,
                                                     (((pSVar14->obj).klass)->_1).element_class),
                             lVar15 == 0)) {
                            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar18,0);
                          }
                          if ((int)pSVar14->max_length == 0) {
                            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar18,0);
                          }
                          pSVar14->m_Items[0] = STR______________0_______1___2716e38;
                          local_res18[0] = iVar10 * 10;
                          pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                          if ((pIVar16 != (Il2CppObject *)0x0) &&
                             (lVar15 = FUN_18011e180(pIVar16,(((pSVar14->obj).klass)->_1).
                                                             element_class), lVar15 == 0)) {
                            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar18,0);
                          }
                          if ((uint)pSVar14->max_length < 2) {
                            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar18,0);
                          }
                          pSVar14->m_Items[1] = pIVar16;
                          local_res18[0] = iVar10 * 10 + 10;
                          pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                          if ((pIVar16 != (Il2CppObject *)0x0) &&
                             (lVar15 = FUN_18011e180(pIVar16,(((pSVar14->obj).klass)->_1).
                                                             element_class), lVar15 == 0)) {
                            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar18,0);
                          }
                          if ((uint)pSVar14->max_length < 3) {
                            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar18,0);
                          }
                          pSVar14->m_Items[2] = pIVar16;
                        }
                        else {
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                          if (pSVar14 == (System_Object_array *)0x0) goto LAB_1807f802e;
                          if ((STR______________0___2717100 != (Il2CppObject *)0x0) &&
                             (lVar15 = FUN_18011e180(STR______________0___2717100,
                                                     (((pSVar14->obj).klass)->_1).element_class),
                             lVar15 == 0)) {
                            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar18,0);
                          }
                          if ((int)pSVar14->max_length == 0) {
                            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar18,0);
                          }
                          pSVar14->m_Items[0] = STR______________0___2717100;
                          local_res18[0] = iVar10 * 10;
                          pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                          if ((pIVar16 != (Il2CppObject *)0x0) &&
                             (lVar15 = FUN_18011e180(pIVar16,(((pSVar14->obj).klass)->_1).
                                                             element_class), lVar15 == 0)) {
                            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar18,0);
                          }
                          if ((uint)pSVar14->max_length < 2) {
                            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar18,0);
                          }
                          pSVar14->m_Items[1] = pIVar16;
                        }
                        if (pLVar13 != (LanguageTools_o *)0x0) {
                          pSVar17 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                          pSVar19 = STR__270fd88;
                          if (pSVar17 != (System_String_o *)0x0) {
                            pSVar19 = pSVar17;
                          }
                          if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar5,pSVar19,(pUVar5->klass->vtable)._75_set_text.method);
                            pUVar5 = (__this->fields).tips2;
                            if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar5->klass->vtable)._75_set_text.methodPtr)();
                              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                 (pFVar4 = (pFVar1->fields).m_PlayerManager,
                                 pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                                iVar10 = FrameWork_PlayerManager__get_mentalityLevel
                                                   (pFVar4,(MethodInfo *)0x0);
                                pUVar5 = (__this->fields).tips2;
                                if (iVar10 < 10) {
                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                  pSVar14 = (System_Object_array *)
                                            FUN_18010dcc0(object___TypeInfo,3);
                                  if (pSVar14 == (System_Object_array *)0x0) goto LAB_1807f802e;
                                  if ((STR_________________0_______1___2717518 !=
                                       (Il2CppObject *)0x0) &&
                                     (lVar15 = FUN_18011e180(STR_________________0_______1___2717518
                                                             ,(((pSVar14->obj).klass)->_1).
                                                              element_class), lVar15 == 0)) {
                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  if ((int)pSVar14->max_length == 0) {
                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  pSVar14->m_Items[0] = STR_________________0_______1___2717518;
                                  local_res18[0] = iVar10 * 10;
                                  pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                                  if ((pIVar16 != (Il2CppObject *)0x0) &&
                                     (lVar15 = FUN_18011e180(pIVar16,(((pSVar14->obj).klass)->_1).
                                                                     element_class), lVar15 == 0)) {
                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  if ((uint)pSVar14->max_length < 2) {
                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  pSVar14->m_Items[1] = pIVar16;
                                  local_res18[0] = iVar10 * 10 + 10;
                                  pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                                  if ((pIVar16 != (Il2CppObject *)0x0) &&
                                     (lVar15 = FUN_18011e180(pIVar16,(((pSVar14->obj).klass)->_1).
                                                                     element_class), lVar15 == 0)) {
                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  if ((uint)pSVar14->max_length < 3) {
                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  pSVar14->m_Items[2] = pIVar16;
                                }
                                else {
                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                  pSVar14 = (System_Object_array *)
                                            FUN_18010dcc0(object___TypeInfo,2);
                                  if (pSVar14 == (System_Object_array *)0x0) goto LAB_1807f802e;
                                  if ((STR_________________0___2717460 != (Il2CppObject *)0x0) &&
                                     (lVar15 = FUN_18011e180(STR_________________0___2717460,
                                                             (((pSVar14->obj).klass)->_1).
                                                             element_class), lVar15 == 0)) {
                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  if ((int)pSVar14->max_length == 0) {
                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  pSVar14->m_Items[0] = STR_________________0___2717460;
                                  local_res18[0] = iVar10 * 10;
                                  pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                                  if ((pIVar16 != (Il2CppObject *)0x0) &&
                                     (lVar15 = FUN_18011e180(pIVar16,(((pSVar14->obj).klass)->_1).
                                                                     element_class), lVar15 == 0)) {
                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  if ((uint)pSVar14->max_length < 2) {
                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  pSVar14->m_Items[1] = pIVar16;
                                }
                                if (pLVar13 != (LanguageTools_o *)0x0) {
                                  pSVar17 = LanguageTools__GetLanguage
                                                      (pLVar13,pSVar14,(MethodInfo *)0x0);
                                  pSVar19 = STR__270fd88;
                                  if (pSVar17 != (System_String_o *)0x0) {
                                    pSVar19 = pSVar17;
                                  }
                                  if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar5,pSVar19,
                                               (pUVar5->klass->vtable)._75_set_text.method);
                                    (__this->fields).haopingnum = 0;
                                    (__this->fields).CompleteNum = 0;
                                    (__this->fields).bGameOver = false;
                                    (__this->fields)._coundtime = 0xb4;
                                    pUVar5 = (__this->fields).coundTxt;
                                    uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                       (0);
                                    uVar18 = System_Number__FormatInt32(0xb4,0,uVar18,0);
                                    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                                      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar5,uVar18);
                                      TakeOutGamePanel__set_PauseTime(__this,true,(MethodInfo *)0x0)
                                      ;
                                      pUVar5 = (__this->fields).jixiaoMoney;
                                      uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                         (0);
                                      uVar18 = System_Number__FormatInt32(0,0,uVar18,0);
                                      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                                        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                                  (pUVar5,uVar18,
                                                   (pUVar5->klass->vtable)._75_set_text.method);
                                        pUVar5 = (__this->fields).baseMoney;
                                        uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                           (0);
                                        uVar18 = System_Number__FormatInt32(0,0,uVar18,0);
                                        if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                                          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar5,uVar18,
                                                     (pUVar5->klass->vtable)._75_set_text.method);
                                          pUVar3 = (__this->fields).completeEffect;
                                          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                                            if (DAT_1826ccce0 == (code *)0x0) {
                                              pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                              if (pcVar12 == (code *)0x0) {
                                                uVar18 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar18,0);
                                              }
                                              DAT_1826ccce0 = pcVar12;
                                            }
                                            (*DAT_1826ccce0)(pUVar3,0);
                                            pUVar3 = (__this->fields).UIGuideObj;
                                            if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                                              if (DAT_1826ccce0 == (code *)0x0) {
                                                pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                if (pcVar12 == (code *)0x0) {
                                                  uVar18 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                }
                                                DAT_1826ccce0 = pcVar12;
                                              }
                                              (*DAT_1826ccce0)(pUVar3,1);
                                              pUVar6 = (__this->fields).completeTakeOutBtn;
                                              if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                                                 (pUVar7 = (pUVar6->fields).m_OnClick,
                                                 pUVar7 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                              {
                                                UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                          (pUVar7,0);
                                                pUVar6 = (__this->fields).completeTakeOutBtn;
                                                if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                                  pUVar7 = (pUVar6->fields).m_OnClick;
                                                  lVar15 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar8 = Method_TakeOutGamePanel_<OnInit>b__36_0__
                                                  ;
                                                  *(undefined8 *)(lVar15 + 0x10) =
                                                       *Method_TakeOutGamePanel_<OnInit>b__36_0__;
                                                  *(undefined8 **)(lVar15 + 0x28) = puVar8;
                                                  *(TakeOutGamePanel_o **)(lVar15 + 0x20) = __this;
                                                  if (pUVar7 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar7,lVar15,0);
                                                    pUVar6 = (__this->fields).StartBtn;
                                                    if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar7 = (pUVar6->fields).m_OnClick,
                                                          pUVar7 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar7,0);
                                                  pUVar6 = (__this->fields).StartBtn;
                                                  if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar7 = (pUVar6->fields).m_OnClick;
                                                    lVar15 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar8 = Method_TakeOutGamePanel_<OnInit>b__36_1__
                                                  ;
                                                  *(undefined8 *)(lVar15 + 0x10) =
                                                       *Method_TakeOutGamePanel_<OnInit>b__36_1__;
                                                  *(undefined8 **)(lVar15 + 0x28) = puVar8;
                                                  *(TakeOutGamePanel_o **)(lVar15 + 0x20) = __this;
                                                  if (pUVar7 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar7,lVar15,0);
                                                    pUVar6 = (__this->fields).GuideexplainBtn;
                                                    if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar7 = (pUVar6->fields).m_OnClick,
                                                          pUVar7 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar7,0);
                                                  pUVar6 = (__this->fields).GuideexplainBtn;
                                                  if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar7 = (pUVar6->fields).m_OnClick;
                                                    lVar15 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar8 = Method_TakeOutGamePanel_<OnInit>b__36_2__
                                                  ;
                                                  *(undefined8 *)(lVar15 + 0x10) =
                                                       *Method_TakeOutGamePanel_<OnInit>b__36_2__;
                                                  *(undefined8 **)(lVar15 + 0x28) = puVar8;
                                                  *(TakeOutGamePanel_o **)(lVar15 + 0x20) = __this;
                                                  if (pUVar7 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar7);
                                                    TakeOutGamePanel__SetTargetUpdateValue
                                                              (__this,0,(MethodInfo *)0x0);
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
  }
LAB_1807f802e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$NoticeAddTakeOutDisPlay @ 1807f81c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__NoticeAddTakeOutDisPlay
               (TakeOutGamePanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  float fVar3;
  intptr_t *piVar4;
  char cVar5;
  void *pvVar6;
  Il2CppObject *pIVar7;
  System_Action_o *pCallback;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar11 = 0;
  if (DAT_1826c4873 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0d4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4873 = '\x01';
  }
  pvVar6 = (void *)FUN_18011e230(TakeOutGamePanel_<>c__DisplayClass38_0_TypeInfo);
  if (pvVar6 != (void *)0x0) {
    *(TakeOutGamePanel_o **)((longlong)pvVar6 + 0x18) = __this;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      *(FrameWork_PlayerManager_o **)((longlong)pvVar6 + 0x10) = (pFVar1->fields).m_PlayerManager;
      fVar3 = DAT_182365d78;
      while( true ) {
        if ((*(longlong *)((longlong)pvVar6 + 0x10) == 0) ||
           (lVar9 = *(longlong *)(*(longlong *)((longlong)pvVar6 + 0x10) + 0x120), lVar9 == 0))
        goto LAB_1807f844f;
        if (*(int *)(lVar9 + 0x18) <= iVar11) break;
        pIVar7 = (Il2CppObject *)FUN_18011e230(TakeOutGamePanel_<>c__DisplayClass38_1_TypeInfo);
        if (pIVar7 == (Il2CppObject *)0x0) goto LAB_1807f844f;
        pIVar7[1].monitor = pvVar6;
        *(int *)&pIVar7[1].klass = iVar11;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1807f844f;
        __this_00 = (pFVar1->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar4 = Method_TakeOutGamePanel_<>c__DisplayClass38_1_<NoticeAddTakeOutDisPlay>b__0__;
        (pCallback->fields).super.super.method_ptr =
             *Method_TakeOutGamePanel_<>c__DisplayClass38_1_<NoticeAddTakeOutDisPlay>b__0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar4;
        (pCallback->fields).super.super.m_target = pIVar7;
        if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_1807f844f;
        FrameWork_CoroutineManager__CallDelay
                  (__this_00,(float)iVar11 * fVar3,pCallback,(MethodInfo *)0x0);
        iVar11 = iVar11 + 1;
      }
      pUVar2 = (__this->fields).completeTakeOutBtn;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar8;
        }
        lVar9 = (*DAT_1826cda70)(pUVar2);
        if (lVar9 != 0) {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cc9b8 = pcVar8;
          }
          cVar5 = (*DAT_1826cc9b8)(lVar9);
          if (cVar5 != '\0') {
            return;
          }
          pUVar2 = (__this->fields).completeTakeOutBtn;
          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar8 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cda70 = pcVar8;
            }
            lVar9 = (*DAT_1826cda70)(pUVar2);
            if (lVar9 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826ccce0 = pcVar8;
              }
              (*DAT_1826ccce0)(lVar9,1);
              return;
            }
          }
        }
      }
    }
  }
LAB_1807f844f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$Release @ 1807f84a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__Release(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__GameObject__o **ppSVar1;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar2;
  UnityEngine_UI_Button_o *pUVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  System_Collections_Generic_Dictionary_int__GameObject__o *local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  System_Collections_Generic_Dictionary_int__GameObject__o *local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c4861 == '\0') {
    local_80 = (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a104 + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4861 = '\x01';
  }
  ppSVar1 = &(__this->fields).takeoutShowDic;
  pSVar2 = *ppSVar1;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
    if (0 < (pSVar2->fields).count - (pSVar2->fields).freeCount) {
      local_60 = 2;
      uStack_78 = (ulonglong)(uint)(pSVar2->fields).version;
      uStack_50 = uStack_78;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 2;
      local_80 = pSVar2;
      local_58 = pSVar2;
      while( true ) {
        cVar4 = FUN_180c828a0(&local_58,
                              Method_System_Collections_Generic_Dictionary_Enumerator<int,_GameObject>_MoveNext__
                             );
        if (cVar4 == '\0') break;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uStack_40,0);
      }
      pSVar2 = *ppSVar1;
      if (pSVar2 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)
      goto LAB_1807f866d;
      System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                (pSVar2,Method_System_Collections_Generic_Dictionary<int,_GameObject>_Clear__);
    }
    pUVar3 = (__this->fields).completeTakeOutBtn;
    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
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
        (*DAT_1826ccce0)(lVar6,0);
        return;
      }
    }
  }
LAB_1807f866d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$Update @ 1807f86b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__Update(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  undefined8 uVar5;
  code *pcVar6;
  UnityEngine_Color_o *pUVar7;
  undefined8 uVar8;
  float fVar9;
  UnityEngine_Color_Fields local_38;
  undefined8 local_28;
  
  if (DAT_1826c4855 == '\0') {
    local_38.r = 0.0;
    local_38.g = 0.0;
    local_38.b = 0.0;
    local_38.a = 0.0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a130 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a134 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4855 = '\x01';
  }
  if ((__this->fields)._pauseTime == false) {
    fVar1 = (__this->fields).temptime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cb4a8 = pcVar6;
    }
    fVar9 = (float)(*DAT_1826cb4a8)();
    fVar9 = fVar9 + fVar1;
    (__this->fields).temptime = fVar9;
    fVar1 = DAT_182365f50;
    if (DAT_182365f50 < fVar9) {
      (__this->fields).temptime = 0.0;
      TakeOutGamePanel__set_coundTime(__this,(__this->fields)._coundtime + -1,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).coundImage;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_fillAmount
                  (pUVar2,(float)(__this->fields)._coundtime / DAT_18236674c,0);
        pUVar2 = (__this->fields).coundImage;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          pUVar7 = UnityEngine_Color__HSVToRGB
                             ((UnityEngine_Color_o *)&local_38,
                              ((pUVar2->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,fVar1,
                              fVar1,true,(MethodInfo *)0x0);
          uVar8._0_4_ = (pUVar7->fields).r;
          uVar8._4_4_ = (pUVar7->fields).g;
          uVar5._0_4_ = (pUVar7->fields).b;
          uVar5._4_4_ = (pUVar7->fields).a;
          pUVar2 = (__this->fields).coundImage;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            local_38._0_8_ = uVar8;
            local_38._8_8_ = uVar5;
            (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                      (pUVar2,&local_38,(pUVar2->klass->vtable)._23_set_color.method);
            pUVar3 = (__this->fields).coundTxt;
            if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
              local_38._0_8_ = uVar8;
              local_38._8_8_ = uVar5;
              (*(pUVar3->klass->vtable)._23_set_color.methodPtr)(pUVar3,&local_38);
              if ((__this->fields)._coundtime < 0xb) {
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                   (__this_00 = (pFVar4->fields).m_AudioManager,
                   __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1807f88cd;
                FrameWork_AudioManager__PlaySound(__this_00,STR_CutDown_272a568,(MethodInfo *)0x0);
              }
              if ((__this->fields)._coundtime < 1) {
                TakeOutGamePanel__set_PauseTime(__this,true,(MethodInfo *)0x0);
                TakeOutGamePanel__GameOver(__this,true,(MethodInfo *)0x0);
                return;
              }
              return;
            }
          }
        }
      }
LAB_1807f88cd:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== TakeOutGamePanel$$CompleteTakeOut @ 1807f88e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__CompleteTakeOut
               (TakeOutGamePanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  System_Object_array *local_30;
  TakeOutGamePanel_o *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4830 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0b4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4830 = '\x01';
  }
  local_54 = 0;
  local_20 = 0;
  local_18 = 0;
  local_30 = pars;
  local_28 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1807f89b2;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1807f89b2:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_181ca1250(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TakeOutGamePanel_<CompleteTakeOut>d__41>__
               );
  return;
}


// ==== TakeOutGamePanel$$NoticeRemoveTakeOutDisPlay @ 1807f8a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__NoticeRemoveTakeOutDisPlay
               (TakeOutGamePanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__GameObject__o **ppSVar1;
  undefined4 uVar2;
  Il2CppObject *pIVar3;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 *puVar8;
  char cVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  code *pcVar13;
  longlong *plVar14;
  undefined8 uVar15;
  longlong *plVar16;
  undefined4 local_d8 [4];
  longlong local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  System_Collections_Generic_Dictionary_int__GameObject__o **local_a8;
  undefined4 *local_a0;
  longlong local_98;
  longlong local_90;
  ulonglong uStack_88;
  longlong local_80;
  
  plVar16 = (longlong *)0x0;
  if (DAT_1826c481a == '\0') {
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0dc + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c481a = '\x01';
  }
  local_a0 = local_d8;
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pIVar3 = pars->m_Items[0];
    if (pIVar3 != (Il2CppObject *)0x0) {
      if ((pIVar3->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar3);
      }
      uVar2 = *(undefined4 *)&pIVar3[1].klass;
      ppSVar1 = &(__this->fields).takeoutShowDic;
      local_a8 = ppSVar1;
      if (*ppSVar1 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
        iVar10 = (*(code *)**(undefined8 **)
                             (*(longlong *)
                               (*(longlong *)
                                 (
                                 Method_System_Collections_Generic_Dictionary<int,_GameObject>_ContainsKey__
                                 + 0x18) + 0xc0) + 0x88))(*ppSVar1,uVar2);
        if (-1 < iVar10) {
          lVar11 = FUN_18011e230(TakeOutGamePanel_<>c__DisplayClass42_0_TypeInfo);
          local_98 = lVar11;
          if (lVar11 == 0) goto LAB_1807f92e7;
          *(TakeOutGamePanel_o **)(lVar11 + 0x18) = __this;
          if (*ppSVar1 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)
          goto LAB_1807f92e7;
          lVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (*ppSVar1,uVar2,
                              Method_System_Collections_Generic_Dictionary<int,_GameObject>_get_Item__
                             );
          plVar14 = (longlong *)(lVar11 + 0x10);
          *plVar14 = lVar12;
          if (*ppSVar1 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)
          goto LAB_1807f92e7;
          System_Collections_Generic_Dictionary<int,_Panel>__Remove(*ppSVar1,uVar2);
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cda70 = pcVar13;
          }
          lVar11 = (*DAT_1826cda70)(__this);
          if (lVar11 == 0) goto LAB_1807f92e7;
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cc9b8 = pcVar13;
          }
          cVar9 = (*DAT_1826cc9b8)(lVar11);
          if (cVar9 == '\0') {
            lVar11 = *plVar14;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Destroy(lVar11,0);
            iVar10 = 0;
            if ((*ppSVar1 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) ||
               (lVar11 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                                   (*ppSVar1,
                                    Method_System_Collections_Generic_Dictionary<int,_GameObject>_get_Values__
                                   ), fVar7 = DAT_182366a68, lVar11 == 0)) goto LAB_1807f92e7;
            local_c8 = *(longlong *)(lVar11 + 0x10);
            local_b8 = 0;
            if (local_c8 == 0) goto LAB_1807f92e7;
            uStack_c0 = (ulonglong)*(uint *)(local_c8 + 0x24) << 0x20;
            local_b8 = 0;
            uStack_88 = uStack_c0;
            local_80 = 0;
            local_90 = local_c8;
            while (cVar9 = FUN_180f57050(&local_90,
                                         Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_GameObject>_MoveNext__
                                        ), lVar11 = local_80, cVar9 != '\0') {
              if (local_80 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar13 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cbf40 = pcVar13;
              }
              lVar11 = (*DAT_1826cbf40)(lVar11);
              iVar10 = iVar10 + 1;
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_c8 = (ulonglong)(uint)((float)iVar10 * fVar7) << 0x20;
              uStack_c0 = uStack_c0 & 0xffffffff00000000;
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar13 == (code *)0x0) {
                  uVar15 = FUN_180116240(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826ca9c0 = pcVar13;
              }
              (*DAT_1826ca9c0)(lVar11,&local_c8);
            }
            local_d8[0] = 0x1f0;
          }
          else {
            lVar11 = *plVar14;
            if (lVar11 == 0) goto LAB_1807f92e7;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar13 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cbf40 = pcVar13;
            }
            lVar11 = (*DAT_1826cbf40)(lVar11);
            if ((lVar11 == 0) ||
               (lVar11 = UnityEngine_Transform__Find(lVar11,STR_deleteline_272a738,0), lVar11 == 0))
            goto LAB_1807f92e7;
            uVar15 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
            uVar6 = DAT_182365f50;
            uVar2 = DAT_182365db4;
            lVar11 = DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar15,DAT_182365f50,DAT_182365db4,0)
            ;
            if ((lVar11 != 0) &&
               ((*(char *)(lVar11 + 0xe8) != '\0' && (*(char *)(lVar11 + 0x100) == '\0')))) {
              *(undefined1 *)(lVar11 + 0x9c) = 1;
            }
            lVar11 = *plVar14;
            if (lVar11 == 0) goto LAB_1807f92e7;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar13 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cbf40 = pcVar13;
            }
            lVar11 = (*DAT_1826cbf40)(lVar11);
            if ((lVar11 == 0) ||
               (lVar11 = UnityEngine_Transform__Find(lVar11,STR_db_272a5c8,0), lVar11 == 0))
            goto LAB_1807f92e7;
            uVar15 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
            uVar15 = DG_Tweening_DOTweenModuleUI__DOFade(uVar15,0,uVar6,0);
            lVar11 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                               (uVar15,uVar2,
                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                               );
            if ((lVar11 != 0) &&
               ((*(char *)(lVar11 + 0xe8) != '\0' && (*(char *)(lVar11 + 0x100) == '\0')))) {
              *(undefined1 *)(lVar11 + 0x9c) = 1;
            }
            lVar11 = *plVar14;
            if (lVar11 == 0) goto LAB_1807f92e7;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar13 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cbf40 = pcVar13;
            }
            lVar11 = (*DAT_1826cbf40)(lVar11);
            if ((lVar11 == 0) ||
               (lVar11 = UnityEngine_Transform__Find(lVar11,STR_deleteline_272a738,0), lVar11 == 0))
            goto LAB_1807f92e7;
            uVar15 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
            uVar15 = DG_Tweening_DOTweenModuleUI__DOFade(uVar15,0,uVar6,0);
            lVar11 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                               (uVar15,uVar2,
                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                               );
            if ((lVar11 != 0) &&
               ((*(char *)(lVar11 + 0xe8) != '\0' && (*(char *)(lVar11 + 0x100) == '\0')))) {
              *(undefined1 *)(lVar11 + 0x9c) = 1;
            }
            lVar11 = *plVar14;
            if (lVar11 == 0) goto LAB_1807f92e7;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar13 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cbf40 = pcVar13;
            }
            lVar11 = (*DAT_1826cbf40)(lVar11);
            if ((lVar11 == 0) ||
               (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788,0), lVar11 == 0))
            goto LAB_1807f92e7;
            uVar15 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
            uVar15 = DG_Tweening_DOTweenModuleUI__DOFade(uVar15,0,uVar6,0);
            lVar11 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                               (uVar15,uVar2,
                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                               );
            if ((lVar11 != 0) &&
               ((*(char *)(lVar11 + 0xe8) != '\0' && (*(char *)(lVar11 + 0x100) == '\0')))) {
              *(undefined1 *)(lVar11 + 0x9c) = 1;
            }
            lVar11 = *plVar14;
            if (lVar11 == 0) goto LAB_1807f92e7;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar13 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cbf40 = pcVar13;
            }
            lVar11 = (*DAT_1826cbf40)(lVar11);
            if ((lVar11 == 0) ||
               (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Taskicon_272a710,0), lVar11 == 0))
            goto LAB_1807f92e7;
            uVar15 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
            uVar15 = DG_Tweening_DOTweenModuleUI__DOFade(uVar15,0,uVar6,0);
            lVar11 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                               (uVar15,uVar2,
                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                               );
            if ((lVar11 == 0) ||
               ((*(char *)(lVar11 + 0xe8) == '\0' || (*(char *)(lVar11 + 0x100) != '\0')))) {
              if (lVar11 == 0) goto LAB_1807f92e7;
            }
            else {
              *(undefined1 *)(lVar11 + 0x9c) = 1;
            }
            uVar15 = *(undefined8 *)(lVar11 + 0x80);
            lVar12 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
            puVar8 = 
            Method_TakeOutGamePanel_<>c__DisplayClass42_0_<NoticeRemoveTakeOutDisPlay>b__0__;
            *(undefined8 *)(lVar12 + 0x10) =
                 *Method_TakeOutGamePanel_<>c__DisplayClass42_0_<NoticeRemoveTakeOutDisPlay>b__0__;
            *(undefined8 **)(lVar12 + 0x28) = puVar8;
            *(longlong *)(lVar12 + 0x20) = local_98;
            plVar14 = (longlong *)System_Delegate__Combine(uVar15,lVar12);
            if (plVar14 != (longlong *)0x0) {
              if ((DG_Tweening_TweenCallback_c *)*plVar14 == DG_Tweening_TweenCallback_TypeInfo) {
                plVar16 = plVar14;
              }
              if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bf90(plVar14);
              }
            }
            *(longlong **)(lVar11 + 0x80) = plVar16;
          }
        }
        pSVar4 = *ppSVar1;
        if (pSVar4 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
          if (0 < (pSVar4->fields).count - (pSVar4->fields).freeCount) {
            return;
          }
          pUVar5 = (__this->fields).completeTakeOutBtn;
          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar13 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cda70 = pcVar13;
            }
            lVar11 = (*DAT_1826cda70)(pUVar5);
            if (lVar11 != 0) {
              if (DAT_1826cc9b8 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                if (pcVar13 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cc9b8 = pcVar13;
              }
              cVar9 = (*DAT_1826cc9b8)(lVar11);
              if (cVar9 == '\0') {
LAB_1807f92a3:
                TakeOutGamePanel__set_PauseTime(__this,true,(MethodInfo *)0x0);
                TakeOutGamePanel__GameOver(__this,true,(MethodInfo *)0x0);
                return;
              }
              pUVar5 = (__this->fields).completeTakeOutBtn;
              if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar13 == (code *)0x0) {
                    uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826cda70 = pcVar13;
                }
                lVar11 = (*DAT_1826cda70)(pUVar5);
                if (lVar11 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar13 == (code *)0x0) {
                      uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826ccce0 = pcVar13;
                  }
                  (*DAT_1826ccce0)(lVar11,0);
                  goto LAB_1807f92a3;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1807f92e7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$OpenOverPanel @ 1807f9450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__OpenOverPanel
               (TakeOutGamePanel_o *__this,int32_t s1,UnityEngine_Events_UnityAction_o *overaction,
               bool iswin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  Il2CppObject *pIVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  float fVar10;
  int32_t local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c4814 == '\0') {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4814 = '\x01';
  }
  pIVar2 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pIVar2,Method_System_Collections_Generic_List<string>__ctor__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar4 != (System_Object_array *)0x0) {
    if ((STR________27174b8 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR________27174b8,(((pSVar4->obj).klass)->_1).element_class),
       lVar5 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar4->m_Items[0] = STR________27174b8;
    if (pLVar3 != (LanguageTools_o *)0x0) {
      pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
      local_88[0] = s1;
      uVar7 = FUN_18011de60(int_TypeInfo,local_88);
      uVar8 = STR__0_____1__272aa48;
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      FUN_181694f60(&local_80,pSVar6,uVar7);
      local_58 = (undefined4)local_80;
      uStack_54 = local_80._4_4_;
      uStack_50 = (undefined4)uStack_78;
      uStack_4c = uStack_78._4_4_;
      local_48 = (undefined4)local_70;
      uStack_44 = local_70._4_4_;
      uStack_40 = (undefined4)uStack_68;
      uStack_3c = uStack_68._4_4_;
      uVar8 = System_String__FormatHelper(0,uVar8,&local_58,0);
      if (pIVar2 != (Il2CppObject *)0x0) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pIVar2,uVar8,Method_System_Collections_Generic_List<string>_Add__);
        if ((iswin) && ((__this->fields).CompleteNum != 0)) {
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          if (pSVar4 == (System_Object_array *)0x0) goto LAB_1807f984c;
          if ((STR______0_______1___2716db0 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(STR______0_______1___2716db0,
                                    (((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pSVar4->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar4->m_Items[0] = STR______0_______1___2716db0;
          local_88[0] = (__this->fields)._coundtime;
          pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_88);
          if ((pIVar9 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(pIVar9,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0))
          {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)pSVar4->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar4->m_Items[1] = pIVar9;
          uVar8 = STR_F1_2722f90;
          fVar10 = (float)(__this->fields)._coundtime * DAT_182365e74;
          uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar9 = (Il2CppObject *)System_Number__FormatSingle(fVar10,uVar8,uVar7,0);
          if ((pIVar9 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(pIVar9,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0))
          {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)pSVar4->max_length < 3) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar4->m_Items[2] = pIVar9;
          if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_1807f984c;
          pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pIVar2,pSVar6,Method_System_Collections_Generic_List<string>_Add__);
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar1->fields).m_UIManager;
          pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar4 != (System_Object_array *)0x0) {
            lVar5 = FUN_18011e180(pIVar2,(((pSVar4->obj).klass)->_1).element_class);
            if (lVar5 == 0) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)pSVar4->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pSVar4->m_Items[0] = pIVar2;
            if ((overaction != (UnityEngine_Events_UnityAction_o *)0x0) &&
               (lVar5 = FUN_18011e180(overaction,(((pSVar4->obj).klass)->_1).element_class),
               lVar5 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((uint)pSVar4->max_length < 2) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pSVar4->m_Items[1] = (Il2CppObject *)overaction;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowTopUI(__this_00,0x49,true,pSVar4,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1807f984c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$SetTargetUpdateValue @ 1807f9910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__SetTargetUpdateValue
               (TakeOutGamePanel_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  code *pcVar12;
  float f;
  float local_res10 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c4818 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a108 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4818 = '\x01';
  }
  if (value < 3) {
    pUVar1 = (__this->fields).baseTarget;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR______2710cb0,(((pSVar5->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar5->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar5->m_Items[0] = STR______2710cb0;
      if (pLVar4 != (LanguageTools_o *)0x0) {
        pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar5 != (System_Object_array *)0x0) {
          if ((STR_____3____2717730 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR_____3____2717730,(((pSVar5->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pSVar5->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar5->m_Items[0] = STR_____3____2717730;
          if (pLVar4 != (LanguageTools_o *)0x0) {
            pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
            local_res10[0] = (float)value;
            uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
            uVar10 = STR__0___1___2__3__2717120;
            local_78 = 0;
            uStack_70 = 0;
            local_68 = 0;
            uStack_60 = 0;
            FUN_181695030(&local_78,pSVar7,pSVar8,uVar9);
            local_58 = (undefined4)local_78;
            uStack_54 = local_78._4_4_;
            uStack_50 = (undefined4)uStack_70;
            uStack_4c = uStack_70._4_4_;
            local_48 = (undefined4)local_68;
            uStack_44 = local_68._4_4_;
            uStack_40 = (undefined4)uStack_60;
            uStack_3c = uStack_60._4_4_;
            uVar10 = System_String__FormatHelper(0,uVar10,&local_58,0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,uVar10,(pUVar1->klass->vtable)._75_set_text.method);
              return;
            }
          }
        }
      }
    }
  }
  else {
    f = SmallBaseManager__GetBaseMoney(0x10,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).baseMoney;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res10[0] = Tools__FloatToN2(f,(MethodInfo *)0x0);
    uVar9 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar10 = STR__0__26dbc50;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar9);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    uVar10 = System_String__FormatHelper(0,uVar10,&local_58,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar10);
      pUVar1 = (__this->fields).baseTarget;
      plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar5 != (System_Object_array *)0x0) {
        if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR______2710cb0,(((pSVar5->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar5->m_Items[0] = STR______2710cb0;
        if ((pLVar4 != (LanguageTools_o *)0x0) &&
           (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
           plVar11 != (longlong *)0x0)) {
          if ((pSVar7 != (System_String_o *)0x0) &&
             (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)plVar11[3] == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar11[4] = (longlong)pSVar7;
          if ((STR___2710b88 != 0) &&
             (lVar6 = FUN_18011e180(STR___2710b88,*(undefined8 *)(*plVar11 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar11 + 3) < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar11[5] = STR___2710b88;
          pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar5 != (System_Object_array *)0x0) {
            if ((STR_____3____2717730 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(STR_____3____2717730,(((pSVar5->obj).klass)->_1).element_class
                                     ), lVar6 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar5->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar5->m_Items[0] = STR_____3____2717730;
            if (pLVar4 != (LanguageTools_o *)0x0) {
              pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
              if ((pSVar7 != (System_String_o *)0x0) &&
                 (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar6 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (*(uint *)(plVar11 + 3) < 3) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar11[6] = (longlong)pSVar7;
              if ((STR___2705950 != 0) &&
                 (lVar6 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar11 + 0x40)), lVar6 == 0)
                 ) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (*(uint *)(plVar11 + 3) < 4) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar11[7] = STR___2705950;
              pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar5 != (System_Object_array *)0x0) {
                if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                   (lVar6 = FUN_18011e180(STR_____2711230,(((pSVar5->obj).klass)->_1).element_class)
                   , lVar6 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar5->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar5->m_Items[0] = STR_____2711230;
                if (pLVar4 != (LanguageTools_o *)0x0) {
                  pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
                  if ((pSVar7 != (System_String_o *)0x0) &&
                     (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar6 == 0)) {
                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  if (*(uint *)(plVar11 + 3) < 5) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  plVar11[8] = (longlong)pSVar7;
                  if ((STR___27058c8 != 0) &&
                     (lVar6 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar11 + 0x40)),
                     lVar6 == 0)) {
                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  if (*(uint *)(plVar11 + 3) < 6) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  plVar11[9] = STR___27058c8;
                  uVar10 = System_String__Concat(plVar11,0);
                  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                              (pUVar1,uVar10,(pUVar1->klass->vtable)._75_set_text.method);
                    pUVar2 = (__this->fields).completeEffect;
                    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                      if (DAT_1826cc9b8 == (code *)0x0) {
                        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                        if (pcVar12 == (code *)0x0) {
                          uVar10 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar10,0);
                        }
                        DAT_1826cc9b8 = pcVar12;
                      }
                      cVar3 = (*DAT_1826cc9b8)(pUVar2);
                      if ((cVar3 == '\0') && (value == 3)) {
                        pUVar2 = (__this->fields).completeEffect;
                        if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807f9f58;
                        UnityEngine_GameObject__SetActive(pUVar2,1,0);
                      }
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
LAB_1807f9f58:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$GameOver @ 1807fa0c0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__GameOver(TakeOutGamePanel_o *__this,bool isWin,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  int32_t s1;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  System_Collections_Generic_List_CutTakeOutListInfo__o *pSVar6;
  System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *pSVar7;
  CurCompleteTakeOutListInfo_array *pCVar8;
  undefined8 *puVar9;
  FrameWork_MessageManager_o *__this_00;
  Il2CppClass *pIVar10;
  Il2CppClass *pIVar11;
  void *pvVar12;
  intptr_t *piVar13;
  char cVar14;
  Il2CppObject *pIVar15;
  CurCompleteTakeOutListInfo_o *pCVar16;
  System_Object_array *pParam;
  Il2CppObject *pIVar17;
  longlong lVar18;
  Il2CppObject *pIVar19;
  UnityEngine_Events_UnityAction_o *overaction;
  undefined8 uVar20;
  longlong lVar21;
  uint uVar22;
  undefined4 local_res20 [2];
  
  if (DAT_1826c481e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c481e = '\x01';
  }
  pIVar15 = (Il2CppObject *)FUN_18011e230(TakeOutGamePanel_<>c__DisplayClass45_0_TypeInfo);
  if (pIVar15 != (Il2CppObject *)0x0) {
    pIVar15[1].klass = (Il2CppClass *)__this;
    *(bool *)&pIVar15[1].monitor = isWin;
    if ((__this->fields).bGameOver != false) {
      return;
    }
    (__this->fields).bGameOver = true;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pSVar6 = (pFVar5->fields).CurHoldTakeOutList,
       pSVar6 != (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0)) {
      iVar2 = (pSVar6->fields)._size;
      if ((0 < iVar2) && (uVar22 = iVar2 - 1, -1 < (int)uVar22)) {
        lVar21 = (longlong)(int)uVar22 * 8 + 0x20;
        do {
          pCVar16 = (CurCompleteTakeOutListInfo_o *)
                    FUN_18011e230(CurCompleteTakeOutListInfo_TypeInfo);
          if ((uint)(pSVar6->fields)._size <= uVar22) {
LAB_1807fa47c:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar18 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar21 + -0x20);
          if ((lVar18 == 0) || (pCVar16 == (CurCompleteTakeOutListInfo_o *)0x0)) goto LAB_1807fa484;
          (pCVar16->fields).config = *(DistributionConfig_o **)(lVar18 + 0x18);
          (pCVar16->fields).isarrive = false;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (((pFVar5 = (pFVar4->fields).m_PlayerManager,
               pFVar5 == (FrameWork_PlayerManager_o *)0x0 ||
               (pSVar7 = (pFVar5->fields).curCompleteTakeOutListInfos,
               pSVar7 == (System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *)0x0)) ||
              (pCVar8 = (pSVar7->fields)._items, pCVar8 == (CurCompleteTakeOutListInfo_array *)0x0))
             )) goto LAB_1807fa484;
          iVar2 = (pSVar7->fields)._size;
          if (iVar2 == (int)pCVar8->max_length) {
            puVar9 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_List<CurCompleteTakeOutListInfo>_Add__
                          + 0x18) + 0xc0) + 0x60);
            (*(code *)*puVar9)(pSVar7,iVar2 + 1,puVar9);
          }
          pCVar8 = (pSVar7->fields)._items;
          uVar3 = (pSVar7->fields)._size;
          (pSVar7->fields)._size = uVar3 + 1;
          if (pCVar8 == (CurCompleteTakeOutListInfo_array *)0x0) goto LAB_1807fa484;
          if ((uint)pCVar8->max_length <= uVar3) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pCVar8->m_Items[(int)uVar3] = pCVar16;
          piVar1 = &(pSVar7->fields)._version;
          *piVar1 = *piVar1 + 1;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1807fa484;
          __this_00 = (pFVar4->fields).m_MessageManager;
          pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((uint)(pSVar6->fields)._size <= uVar22) goto LAB_1807fa47c;
          lVar18 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar21 + -0x20);
          if ((lVar18 == 0) || (lVar18 = *(longlong *)(lVar18 + 0x18), lVar18 == 0))
          goto LAB_1807fa484;
          local_res20[0] = *(undefined4 *)(lVar18 + 0x10);
          pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
          if (pParam == (System_Object_array *)0x0) goto LAB_1807fa484;
          if (pIVar17 != (Il2CppObject *)0x0) {
            pIVar10 = (((pParam->obj).klass)->_1).element_class;
            pIVar11 = pIVar17->klass;
            cVar14 = FUN_180110520(pIVar10,pIVar11);
            if (cVar14 == '\0') {
              if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_1807fa48a:
                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                   (cVar14 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                   cVar14 != '\x13')) && (cVar14 != '\x1e')) ||
                 (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                   (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                  (lVar18 = FUN_180137c50(pIVar17), lVar18 == 0)))) {
                pIVar19 = (Il2CppObject *)0x0;
                if (pIVar10 == DAT_1826be1d8) {
                  pIVar19 = pIVar17;
                }
                if (pIVar19 == (Il2CppObject *)0x0) goto LAB_1807fa48a;
              }
            }
          }
          if ((int)pParam->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pParam->m_Items[0] = pIVar17;
          if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_1807fa484;
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xfa7,pParam,(MethodInfo *)0x0);
          lVar21 = lVar21 + -8;
          uVar22 = uVar22 - 1;
        } while (-1 < (int)uVar22);
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
        FrameWork_PlayerManager__set_isTakeOutState(pFVar5,false,(MethodInfo *)0x0);
        s1 = (__this->fields).CompleteNum;
        overaction = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar13 = Method_TakeOutGamePanel_<>c__DisplayClass45_0_<GameOver>b__0__;
        (overaction->fields).super.super.method_ptr =
             *Method_TakeOutGamePanel_<>c__DisplayClass45_0_<GameOver>b__0__;
        (overaction->fields).super.super.method = (intptr_t)piVar13;
        (overaction->fields).super.super.m_target = pIVar15;
        TakeOutGamePanel__OpenOverPanel
                  (__this,s1,overaction,*(bool *)&pIVar15[1].monitor,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1807fa484:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$OpenPhoneResult @ 1807fa4c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__OpenPhoneResult(TakeOutGamePanel_o *__this,bool isWin,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  System_Collections_Generic_List_CutTakeOutListInfo__o *pSVar5;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar6;
  Il2CppObject *pIVar7;
  UnityEngine_Events_UnityAction_o *action;
  GameMainPanel_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c484a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c484a = '\x01';
  }
  pIVar7 = (Il2CppObject *)FUN_18011e230(TakeOutGamePanel_<>c__DisplayClass46_0_TypeInfo);
  if (pIVar7 != (Il2CppObject *)0x0) {
    pIVar7[1].klass = (Il2CppClass *)__this;
    *(bool *)&pIVar7[1].monitor = isWin;
    action = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar6 = Method_TakeOutGamePanel_<>c__DisplayClass46_0_<OpenPhoneResult>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_TakeOutGamePanel_<>c__DisplayClass46_0_<OpenPhoneResult>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar6;
    (action->fields).super.super.m_target = pIVar7;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pSVar5 = (pFVar4->fields).CurHoldTakeOutList,
       pSVar5 != (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0)) {
      iVar2 = (pSVar5->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
        (pSVar5->fields)._size = 0;
      }
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
        if ((pFVar4->fields)._istakeoutstate != false) {
          FrameWork_PlayerManager__set_isTakeOutState(pFVar4,false,(MethodInfo *)0x0);
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar3->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
          __this_01 = (GameMainPanel_o *)
                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_00,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
          if (__this_01 != (GameMainPanel_o *)0x0) {
            GameMainPanel__NoticePhoneOpen(__this_01,true,2,action,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$GameOverShow @ 1807fa670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__GameOverShow(TakeOutGamePanel_o *__this,bool isWin,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  longlong *plStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  TakeOutGamePanel_o *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4841 == '\0') {
    local_a8 = (longlong *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0bc + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4841 = '\x01';
  }
  local_88 = 0;
  plStack_80 = (longlong *)0x0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_60 = (ulonglong)isWin;
  local_58 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1807fa759;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1807fa759:
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_88 = CONCAT44(local_88._4_4_,0xffffffff);
  local_a8 = plVar2;
  plStack_80 = plVar2;
  FUN_181ca1340(&local_a8,&local_88,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TakeOutGamePanel_<GameOverShow>d__47>__
               );
  return;
}


// ==== TakeOutGamePanel$$.ctor @ 1807fa7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel___ctor(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4831 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a138 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a13c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4831 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_GameObject>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<int,_GameObject>__ctor__ + 0x18) + 0xc0
             );
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).takeoutShowDic = pSVar2;
  (__this->fields)._coundtime = 0xb4;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== TakeOutGamePanel$$<OnInit>b__36_0 @ 1807fa890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__<OnInit>b__36_0(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c4807 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a110 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a114 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4807 = '\x01';
  }
  TakeOutGamePanel__set_PauseTime(__this,true,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR______________________272a8a8 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR______________________272a8a8,
                                (((pars->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR______________________272a8a8;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_TakeOutGamePanel_<OnInit>b__36_3__;
        pIVar5[1].klass = (Il2CppClass *)*Method_TakeOutGamePanel_<OnInit>b__36_3__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_TakeOutGamePanel_<OnInit>b__36_4__;
        pIVar5[1].klass = (Il2CppClass *)*Method_TakeOutGamePanel_<OnInit>b__36_4__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[2] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$<OnInit>b__36_3 @ 1807fab60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__<OnInit>b__36_3(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  TakeOutGamePanel__GameOver(__this,false,(MethodInfo *)0x0);
  return;
}


// ==== TakeOutGamePanel$$<OnInit>b__36_5 @ 1807fab70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__<OnInit>b__36_5(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c485a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a144 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c485a = 1;
    (__this->fields)._pauseTime = false;
    return;
  }
  (__this->fields)._pauseTime = false;
  return;
}


// ==== TakeOutGamePanel$$<OnInit>b__36_1 @ 1807fabf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__<OnInit>b__36_1(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  code *pcVar4;
  System_Object_array *objs;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c483a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c483a = '\x01';
  }
  pUVar1 = (__this->fields).UIGuideObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_TakeOutGamePanel_<OnInit>b__36_5__;
      pIVar5[1].klass = (Il2CppClass *)*Method_TakeOutGamePanel_<OnInit>b__36_5__;
      pIVar5[2].monitor = puVar3;
      pIVar5[2].klass = (Il2CppClass *)__this;
      if (objs != (System_Object_array *)0x0) {
        lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)objs->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        objs->m_Items[0] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowTopUI(__this_00,0x50,true,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$<OnInit>b__36_2 @ 1807fada0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__<OnInit>b__36_2(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  System_Object_array *pSVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  code *pcVar9;
  longlong *plVar10;
  LanguageTools_o *__this_01;
  System_String_o *pSVar11;
  undefined8 uVar12;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4835 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a120 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a124 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4835 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar6->m_Items[0] = pIVar7;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1392,pSVar6,(MethodInfo *)0x0);
        TakeOutGamePanel__set_PauseTime(__this,true,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).UIGuideObj;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826ccce0 = pcVar9;
          }
          (*DAT_1826ccce0)(pUVar2,1);
          pUVar3 = (__this->fields).StartBtn;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar9 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cdc30 = pcVar9;
            }
            lVar8 = (*DAT_1826cdc30)(pUVar3);
            if ((lVar8 != 0) &&
               (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788), lVar8 != 0)) {
              plVar10 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar6 != (System_Object_array *)0x0) {
                if ((STR______2711000 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(STR______2711000,(((pSVar6->obj).klass)->_1).element_class
                                         ), lVar8 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)pSVar6->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                pSVar6->m_Items[0] = STR______2711000;
                if ((__this_01 != (LanguageTools_o *)0x0) &&
                   (pSVar11 = LanguageTools__GetLanguage(__this_01,pSVar6,(MethodInfo *)0x0),
                   plVar10 != (longlong *)0x0)) {
                  (**(code **)(*plVar10 + 0x5e0))(plVar10,pSVar11,*(undefined8 *)(*plVar10 + 0x5e8))
                  ;
                  pUVar3 = (__this->fields).StartBtn;
                  if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar4 = (pUVar3->fields).m_OnClick,
                     pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                    pUVar3 = (__this->fields).StartBtn;
                    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar4 = (pUVar3->fields).m_OnClick;
                      lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar5 = Method_TakeOutGamePanel_<OnInit>b__36_6__;
                      *(undefined8 *)(lVar8 + 0x10) = *Method_TakeOutGamePanel_<OnInit>b__36_6__;
                      *(undefined8 **)(lVar8 + 0x28) = puVar5;
                      *(TakeOutGamePanel_o **)(lVar8 + 0x20) = __this;
                      if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar8,0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel$$<OnInit>b__36_6 @ 1807fb110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel__<OnInit>b__36_6(TakeOutGamePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined1 local_res18 [16];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c484e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a128 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a12c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c484e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 1;
    pIVar3 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pParam->m_Items[0] = pIVar3;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1392,pParam,(MethodInfo *)0x0);
        if (DAT_1826c485a == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a140 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a144 + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c485a = '\x01';
        }
        (__this->fields)._pauseTime = false;
        pUVar2 = (__this->fields).UIGuideObj;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
                    /* WARNING: Could not recover jumptable at 0x0001807fb2bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(pUVar2,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel.<>c__DisplayClass38_1$$<NoticeAddTakeOutDisPlay>b__0 @ 1807fb300

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel_<>c__DisplayClass38_1__<NoticeAddTakeOutDisPlay>b__0
               (TakeOutGamePanel___c__DisplayClass38_1_o *__this,MethodInfo *method)

{
  uint uVar1;
  TakeOutGamePanel___c__DisplayClass38_0_o *pTVar2;
  FrameWork_PlayerManager_o *pFVar3;
  System_Collections_Generic_List_CutTakeOutListInfo__o *pSVar4;
  CutTakeOutListInfo_o *pCVar5;
  TakeOutGamePanel_o *pTVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  DistributionConfig_o *pDVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char cVar13;
  longlong lVar14;
  code *pcVar15;
  longlong lVar16;
  longlong *plVar17;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar18;
  undefined8 uVar19;
  undefined4 *puVar20;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar21;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c4875 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5243c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4875 = '\x01';
  }
  pTVar2 = (__this->fields).CS___8__locals1;
  if ((pTVar2 == (TakeOutGamePanel___c__DisplayClass38_0_o *)0x0) ||
     (pFVar3 = (pTVar2->fields).p, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_1807fbdd8;
  pSVar4 = (pFVar3->fields).CurHoldTakeOutList;
  uVar1 = (__this->fields).index;
  if (pSVar4 == (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0) goto LAB_1807fbdd8;
  if ((uint)(pSVar4->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pCVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
  pTVar6 = (pTVar2->fields).__4__this;
  if (pTVar6 == (TakeOutGamePanel_o *)0x0) goto LAB_1807fbdd8;
  pUVar7 = (pTVar6->fields).takeoutdisplay;
  pUVar8 = (pTVar6->fields).takeoutparent;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar14 = UnityEngine_Object__Instantiate<object>(pUVar7,pUVar8);
  if (lVar14 == 0) goto LAB_1807fbdd8;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826ccce0 = pcVar15;
  }
  (*DAT_1826ccce0)(lVar14,1);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cbf40 = pcVar15;
  }
  lVar16 = (*DAT_1826cbf40)(lVar14);
  if (lVar16 == 0) goto LAB_1807fbdd8;
  lVar16 = UnityEngine_Transform__Find(lVar16,STR_Text_2712788);
  if (lVar16 == 0) goto LAB_1807fbdd8;
  plVar17 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((pCVar5 == (CutTakeOutListInfo_o *)0x0) ||
      (pDVar9 = (pCVar5->fields).config, pDVar9 == (DistributionConfig_o *)0x0)) ||
     (pSVar18 = (pDVar9->fields).placeName, pars == (System_Object_array *)0x0)) goto LAB_1807fbdd8;
  if (pSVar18 != (System_String_o *)0x0) {
    lVar16 = FUN_18011e180(pSVar18,(((pars->obj).klass)->_1).element_class);
    if (lVar16 == 0) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
  }
  if ((int)pars->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pars->m_Items[0] = (Il2CppObject *)pSVar18;
  if (__this_00 == (LanguageTools_o *)0x0) goto LAB_1807fbdd8;
  pSVar18 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
  if (plVar17 == (longlong *)0x0) goto LAB_1807fbdd8;
  (**(code **)(*plVar17 + 0x5e0))(plVar17,pSVar18,*(undefined8 *)(*plVar17 + 0x5e8));
  pTVar2 = (__this->fields).CS___8__locals1;
  if ((pTVar2 == (TakeOutGamePanel___c__DisplayClass38_0_o *)0x0) ||
     (pTVar6 = (pTVar2->fields).__4__this, pTVar6 == (TakeOutGamePanel_o *)0x0)) goto LAB_1807fbdd8;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cda70 = pcVar15;
  }
  lVar16 = (*DAT_1826cda70)(pTVar6);
  if (lVar16 == 0) goto LAB_1807fbdd8;
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cc9b8 = pcVar15;
  }
  cVar13 = (*DAT_1826cc9b8)(lVar16);
  if (cVar13 == '\0') {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar14);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_Text_2712788,0);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    plVar17 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar17 == (longlong *)0x0) goto LAB_1807fbdd8;
    puVar20 = (undefined4 *)
              (**(code **)(*plVar17 + 0x290))(&local_68,plVar17,*(undefined8 *)(*plVar17 + 0x298));
    uVar11 = *puVar20;
    lVar16 = (**(code **)(*plVar17 + 0x290))(&local_68,plVar17,*(undefined8 *)(*plVar17 + 0x298));
    uVar12 = *(undefined4 *)(lVar16 + 4);
    lVar16 = (**(code **)(*plVar17 + 0x290))(&local_68,plVar17,*(undefined8 *)(*plVar17 + 0x298));
    local_68 = CONCAT44(uVar12,uVar11);
    uStack_60 = CONCAT44(0x3f800000,*(undefined4 *)(lVar16 + 8));
    (**(code **)(*plVar17 + 0x2a0))(plVar17,&local_68,*(undefined8 *)(*plVar17 + 0x2a8));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar14);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_db_272a5c8,0);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    lVar16 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    UnityEngine_UI_Image__set_fillAmount(lVar16);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar14);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_Taskicon_272a710,0);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    plVar17 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar17 == (longlong *)0x0) goto LAB_1807fbdd8;
    local_68 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_60 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (**(code **)(*plVar17 + 0x2a0))(plVar17,&local_68,*(undefined8 *)(*plVar17 + 0x2a8));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar14);
    pTVar2 = (__this->fields).CS___8__locals1;
    if (((pTVar2 == (TakeOutGamePanel___c__DisplayClass38_0_o *)0x0) ||
        (pTVar6 = (pTVar2->fields).__4__this, pTVar6 == (TakeOutGamePanel_o *)0x0)) ||
       ((pSVar21 = (pTVar6->fields).takeoutShowDic,
        pSVar21 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0 || (lVar16 == 0))
       )) goto LAB_1807fbdd8;
    local_68 = (ulonglong)
               (uint)((float)(((pSVar21->fields).count - (pSVar21->fields).freeCount) + 1) *
                     DAT_182366a68) << 0x20;
    uStack_60 = uStack_60 & 0xffffffff00000000;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826ca9c0 = pcVar15;
    }
    (*DAT_1826ca9c0)(lVar16,&local_68);
    pTVar2 = (__this->fields).CS___8__locals1;
    if ((pTVar2 == (TakeOutGamePanel___c__DisplayClass38_0_o *)0x0) ||
       (pTVar6 = (pTVar2->fields).__4__this, pTVar6 == (TakeOutGamePanel_o *)0x0))
    goto LAB_1807fbdd8;
    pSVar21 = (pTVar6->fields).takeoutShowDic;
  }
  else {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar14);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_Text_2712788,0);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    uVar19 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
    uVar19 = DG_Tweening_DOTweenModuleUI__DOFade(uVar19);
    lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>(uVar19);
    if (((lVar16 != 0) && (*(char *)(lVar16 + 0xe8) != '\0')) && (*(char *)(lVar16 + 0x100) == '\0')
       ) {
      *(undefined1 *)(lVar16 + 0x9c) = 1;
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar14);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_db_272a5c8,0);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    uVar19 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
    uVar19 = DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar19);
    lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>(uVar19);
    if (((lVar16 != 0) && (*(char *)(lVar16 + 0xe8) != '\0')) && (*(char *)(lVar16 + 0x100) == '\0')
       ) {
      *(undefined1 *)(lVar16 + 0x9c) = 1;
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar14);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_Taskicon_272a710,0);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    local_68 = 0;
    uStack_60 = CONCAT44(uStack_60._4_4_,0x3f800000);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cae70 = pcVar15;
    }
    (*DAT_1826cae70)(lVar16,&local_68);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar14);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    uVar19 = UnityEngine_Transform__Find(lVar16,STR_Taskicon_272a710,0);
    lVar16 = DG_Tweening_ShortcutExtensions__DOScale(uVar19);
    if (lVar16 != 0) {
      if (*(char *)(lVar16 + 0xe8) == '\0') {
        if (lVar16 == 0) goto LAB_1807fb879;
      }
      else {
        *(undefined4 *)(lVar16 + 0xb4) = 0x1b;
        *(undefined8 *)(lVar16 + 0xb8) = 0;
      }
      if ((*(char *)(lVar16 + 0xe8) != '\0') && (*(char *)(lVar16 + 0x100) == '\0')) {
        *(undefined1 *)(lVar16 + 0x9c) = 1;
      }
    }
LAB_1807fb879:
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar14);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_Taskicon_272a710,0);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    uVar19 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
    lVar16 = DG_Tweening_DOTweenModuleUI__DOFade(uVar19);
    if (((lVar16 != 0) && (*(char *)(lVar16 + 0xe8) != '\0')) && (*(char *)(lVar16 + 0x100) == '\0')
       ) {
      *(undefined1 *)(lVar16 + 0x9c) = 1;
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar14);
    if (lVar16 == 0) goto LAB_1807fbdd8;
    local_68 = (ulonglong)DAT_182366b24 << 0x20;
    uStack_60 = uStack_60 & 0xffffffff00000000;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826ca9c0 = pcVar15;
    }
    (*DAT_1826ca9c0)(lVar16,&local_68);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    uVar19 = (*DAT_1826cbf40)(lVar14);
    pTVar2 = (__this->fields).CS___8__locals1;
    if (((pTVar2 == (TakeOutGamePanel___c__DisplayClass38_0_o *)0x0) ||
        (pTVar6 = (pTVar2->fields).__4__this, pTVar6 == (TakeOutGamePanel_o *)0x0)) ||
       (pSVar21 = (pTVar6->fields).takeoutShowDic,
       pSVar21 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0))
    goto LAB_1807fbdd8;
    lVar16 = DG_Tweening_ShortcutExtensions__DOLocalMoveY
                       (uVar19,(float)(((pSVar21->fields).count - (pSVar21->fields).freeCount) + 1)
                               * DAT_182366a68,DAT_182365e44,0,0);
    if ((lVar16 != 0) && (*(char *)(lVar16 + 0xe8) != '\0')) {
      *(undefined4 *)(lVar16 + 0xb4) = 0x1b;
      *(undefined8 *)(lVar16 + 0xb8) = 0;
    }
    lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>(lVar16);
    if (((lVar16 != 0) && (*(char *)(lVar16 + 0xe8) != '\0')) && (*(char *)(lVar16 + 0x100) == '\0')
       ) {
      *(undefined1 *)(lVar16 + 0x9c) = 1;
    }
    pTVar2 = (__this->fields).CS___8__locals1;
    if ((pTVar2 == (TakeOutGamePanel___c__DisplayClass38_0_o *)0x0) ||
       (pTVar6 = (pTVar2->fields).__4__this, pTVar6 == (TakeOutGamePanel_o *)0x0))
    goto LAB_1807fbdd8;
    pSVar21 = (pTVar6->fields).takeoutShowDic;
  }
  pDVar9 = (pCVar5->fields).config;
  if ((pDVar9 != (DistributionConfig_o *)0x0) &&
     (pSVar21 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)) {
    puVar10 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_GameObject>_Add__ + 0x18) +
                 0xc0) + 0x90);
    (*(code *)*puVar10)(pSVar21,(pDVar9->fields).placeID,lVar14,2,puVar10);
    return;
  }
LAB_1807fbdd8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel.<>c__DisplayClass42_0$$<NoticeRemoveTakeOutDisPlay>b__0 @ 1807fbfa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel_<>c__DisplayClass42_0__<NoticeRemoveTakeOutDisPlay>b__0
               (TakeOutGamePanel___c__DisplayClass42_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  TakeOutGamePanel_o *pTVar2;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar3;
  undefined4 uVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  longlong local_58;
  
  if (DAT_1826c482d == '\0') {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52544 + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c482d = '\x01';
  }
  pUVar1 = (__this->fields).deletask;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  iVar7 = 0;
  pTVar2 = (__this->fields).__4__this;
  if (((pTVar2 != (TakeOutGamePanel_o *)0x0) &&
      (pSVar3 = (pTVar2->fields).takeoutShowDic,
      pSVar3 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)) &&
     (lVar8 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                        (pSVar3,
                         Method_System_Collections_Generic_Dictionary<int,_GameObject>_get_Values__)
     , fVar5 = DAT_182366a68, uVar4 = DAT_182365d50, lVar8 != 0)) {
    local_80 = *(longlong *)(lVar8 + 0x10);
    local_70 = 0;
    if (local_80 != 0) {
      uStack_5c = *(uint *)(local_80 + 0x24);
      uStack_78 = (ulonglong)uStack_5c << 0x20;
      local_70 = 0;
      local_80._4_4_ = (float)((ulonglong)local_80 >> 0x20);
      local_68 = (undefined4)local_80;
      uStack_64 = local_80._4_4_;
      uStack_60 = 0;
      local_58 = 0;
      while( true ) {
        cVar6 = FUN_180f57050(&local_68,
                              Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_GameObject>_MoveNext__
                             );
        lVar8 = local_58;
        if (cVar6 == '\0') {
          return;
        }
        if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar10 = (*DAT_1826cbf40)(lVar8);
        if (lVar10 == 0) break;
        local_80 = 0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar11 = FUN_180116240(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cb250 = pcVar9;
        }
        (*DAT_1826cb250)(lVar10,&local_80);
        iVar7 = iVar7 + 1;
        if (local_80._4_4_ != (float)iVar7 * fVar5) {
          uVar11 = UnityEngine_GameObject__get_transform(lVar8,0);
          lVar8 = DG_Tweening_ShortcutExtensions__DOLocalMoveY
                            (uVar11,(float)iVar7 * fVar5,uVar4,0,0);
          if (((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) &&
             (*(char *)(lVar8 + 0x100) == '\0')) {
            *(undefined1 *)(lVar8 + 0x9c) = 1;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel.<>c__DisplayClass45_0$$<GameOver>b__0 @ 1807fc280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel_<>c__DisplayClass45_0__<GameOver>b__0
               (TakeOutGamePanel___c__DisplayClass45_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  TakeOutGamePanel_o *__this_00;
  
  if (DAT_1826c4803 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52658 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5265c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4803 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    if ((pFVar2->fields).currentCorePanel != 0x72) {
      return;
    }
    __this_00 = (__this->fields).__4__this;
    if (__this_00 != (TakeOutGamePanel_o *)0x0) {
      TakeOutGamePanel__OpenPhoneResult(__this_00,(__this->fields).isWin,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutGamePanel.<>c__DisplayClass46_0$$<OpenPhoneResult>b__0 @ 1807fc330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel_<>c__DisplayClass46_0__<OpenPhoneResult>b__0
               (TakeOutGamePanel___c__DisplayClass46_0_o *__this,MethodInfo *method)

{
  bool bVar1;
  TakeOutGamePanel_o *pTVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  longlong *plStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  TakeOutGamePanel_o *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  pTVar2 = (__this->fields).__4__this;
  bVar1 = (__this->fields).isWin;
  if (pTVar2 == (TakeOutGamePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c4841 == '\0') {
    local_a8 = (longlong *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0bc + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4841 = '\x01';
  }
  local_88 = 0;
  plStack_80 = (longlong *)0x0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_60 = (ulonglong)bVar1;
  local_58 = pTVar2;
  lVar3 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar3 + 0x40) == 0) ||
     (plVar4 = *(longlong **)(*(longlong *)(lVar3 + 0x40) + 0x18), plVar4 == (longlong *)0x0)) {
    plVar4 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar4 == (longlong *)0x0) goto LAB_1807fc423;
  }
  (**(code **)(*plVar4 + 400))(plVar4,*(undefined8 *)(*plVar4 + 0x198));
LAB_1807fc423:
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_88 = CONCAT44(local_88._4_4_,0xffffffff);
  local_a8 = plVar4;
  plStack_80 = plVar4;
  FUN_181ca1340(&local_a8,&local_88,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TakeOutGamePanel_<GameOverShow>d__47>__
               );
  return;
}


// ==== TakeOutGamePanel.<>c__DisplayClass47_0$$<GameOverShow>b__0 @ 1807fc490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutGamePanel_<>c__DisplayClass47_0__<GameOverShow>b__0
               (TakeOutGamePanel___c__DisplayClass47_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar3;
  FrameWork_UIManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  PlayerConf_o *pPVar8;
  FrameWork_TaskManager_o *pFVar9;
  FrameWork_SceneManager_o *__this_00;
  char cVar10;
  longlong lVar11;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4858 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5270c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4858 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar3 = (pFVar2->fields).workStartConfigDic,
     pSVar3 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)) {
    lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar3,(__this->fields).workID);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar1->fields).m_UIManager, pFVar4 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(pFVar4,0x72,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar4 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
        if (pFVar4 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar4,7,false,objs,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar5 = (pFVar1->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0
              )) && ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem,
                     pPVar6 != (PlayerDataSystem_o *)0x0 &&
                     (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)))) {
            if ((pPVar7->fields)._toolid == 0x138c) {
              if (lVar11 == 0) goto LAB_1807fc7c0;
              FrameWork_PlayerManager__ModifyPlayerAttribute
                        (pFVar5,0xe,*(int32_t *)(lVar11 + 0x30),(MethodInfo *)0x0);
            }
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar5 = (pFVar1->fields).m_PlayerManager,
                 pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                (pPVar8 = (pFVar5->fields).PlayerConf, pPVar8 != (PlayerConf_o *)0x0)) &&
               ((pPVar8->fields).unlabellist != (System_Collections_Generic_List_int__o *)0x0)) {
              cVar10 = FUN_180002540();
              if (cVar10 == '\0') {
                if (lVar11 == 0) goto LAB_1807fc7c0;
              }
              else {
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar5 = (pFVar1->fields).m_PlayerManager, lVar11 == 0)) ||
                   (pFVar5 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_1807fc7c0;
                FrameWork_PlayerManager__ModifyPlayerAttribute
                          (pFVar5,0xe,*(int *)(lVar11 + 0x30) * -2,(MethodInfo *)0x0);
              }
              if (*(int *)(lVar11 + 0x54) != 0) {
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar5 = (pFVar1->fields).m_PlayerManager,
                   pFVar5 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_1807fc7c0;
                FrameWork_PlayerManager__ModifyPlayerAttribute
                          (pFVar5,1,*(int *)(lVar11 + 0x54),(MethodInfo *)0x0);
              }
              if ((__this->fields).overState == 0) {
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar9 = (pFVar1->fields).m_TaskManager,
                   pFVar9 == (FrameWork_TaskManager_o *)0x0)) goto LAB_1807fc7c0;
                FrameWork_TaskManager__CheckWorkTaskProgress(pFVar9,300,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar9 = (pFVar1->fields).m_TaskManager,
                   pFVar9 == (FrameWork_TaskManager_o *)0x0)) goto LAB_1807fc7c0;
                FrameWork_TaskManager__CheckWorkTaskProgress(pFVar9,0x13c,(MethodInfo *)0x0);
              }
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar1->fields).m_SceneManager,
                 __this_00 != (FrameWork_SceneManager_o *)0x0)) {
                FrameWork_SceneManager__CheckStallTrigger(__this_00,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1807fc7c0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


