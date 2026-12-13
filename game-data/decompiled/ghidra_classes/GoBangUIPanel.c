// ==== GoBangUIPanel.<>c__DisplayClass39_0.<<OnInit>b__4>d$$MoveNext @ 180015be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel_<>c__DisplayClass39_0_<<OnInit>b__4>d__MoveNext
               (GoBangUIPanel___c__DisplayClass39_0___OnInit_b__4_d_o *__this,MethodInfo *method)

{
  FUN_1805f1610(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GoBangUIPanel.<ShowResult>d__47$$MoveNext @ 180015bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel_<ShowResult>d__47__MoveNext
               (GoBangUIPanel__ShowResult_d__47_o *__this,MethodInfo *method)

{
  FUN_1805f1a40(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GoBangUIPanel$$OnInit @ 1805eb420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__OnInit(GoBangUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  undefined8 *puVar4;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3bab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2643c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bab = '\x01';
  }
  lVar5 = FUN_18011e230(GoBangUIPanel_<>c__DisplayClass39_0_TypeInfo);
  if (lVar5 != 0) {
    *(GoBangUIPanel_o **)(lVar5 + 0x20) = __this;
    FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).exitBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(pUVar1);
      if (lVar7 != 0) {
        lVar7 = UnityEngine_GameObject__AddComponent<object>
                          (lVar7,Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__);
        *(longlong *)(lVar5 + 0x10) = lVar7;
        lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar4 = Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__0__;
        *(undefined8 *)(lVar8 + 0x10) = *Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__0__;
        *(undefined8 **)(lVar8 + 0x28) = puVar4;
        *(longlong *)(lVar8 + 0x20) = lVar5;
        if (lVar7 != 0) {
          *(longlong *)(lVar7 + 0x20) = lVar8;
          lVar7 = *(longlong *)(lVar5 + 0x10);
          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar4 = Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__1__;
          *(undefined8 *)(lVar8 + 0x10) = *Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__1__
          ;
          *(undefined8 **)(lVar8 + 0x28) = puVar4;
          *(longlong *)(lVar8 + 0x20) = lVar5;
          if (lVar7 != 0) {
            *(longlong *)(lVar7 + 0x28) = lVar8;
            pUVar1 = (__this->fields).restartBtn;
            if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              lVar7 = (*DAT_1826cda70)(pUVar1);
              if (lVar7 != 0) {
                lVar7 = UnityEngine_GameObject__AddComponent<object>
                                  (lVar7,
                                   Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__);
                *(longlong *)(lVar5 + 0x18) = lVar7;
                lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar4 = Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__2__;
                *(undefined8 *)(lVar8 + 0x10) =
                     *Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__2__;
                *(undefined8 **)(lVar8 + 0x28) = puVar4;
                *(longlong *)(lVar8 + 0x20) = lVar5;
                if (lVar7 != 0) {
                  *(longlong *)(lVar7 + 0x20) = lVar8;
                  lVar7 = *(longlong *)(lVar5 + 0x18);
                  lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar4 = Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__3__;
                  *(undefined8 *)(lVar8 + 0x10) =
                       *Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__3__;
                  *(undefined8 **)(lVar8 + 0x28) = puVar4;
                  *(longlong *)(lVar8 + 0x20) = lVar5;
                  if (lVar7 != 0) {
                    *(longlong *)(lVar7 + 0x28) = lVar8;
                    pUVar1 = (__this->fields).exitBtn;
                    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar2 = (pUVar1->fields).m_OnClick;
                      lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar4 = Method_GoBangUIPanel_OnExit__;
                      *(undefined8 *)(lVar7 + 0x10) = *Method_GoBangUIPanel_OnExit__;
                      *(undefined8 **)(lVar7 + 0x28) = puVar4;
                      *(GoBangUIPanel_o **)(lVar7 + 0x20) = __this;
                      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
                        pUVar3 = (__this->fields).board;
                        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()"
                                                          );
                            if (pcVar6 == (code *)0x0) {
                              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar9,0);
                            }
                            DAT_1826cda70 = pcVar6;
                          }
                          lVar7 = (*DAT_1826cda70)(pUVar3);
                          if (lVar7 != 0) {
                            lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                              (lVar7,
                                               Method_UnityEngine_GameObject_GetComponent<Button>__)
                            ;
                            if (lVar7 != 0) {
                              lVar7 = *(longlong *)(lVar7 + 0xf8);
                              lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar4 = Method_GoBangUIPanel_OnClickBoard__;
                              *(undefined8 *)(lVar8 + 0x10) = *Method_GoBangUIPanel_OnClickBoard__;
                              *(undefined8 **)(lVar8 + 0x28) = puVar4;
                              *(GoBangUIPanel_o **)(lVar8 + 0x20) = __this;
                              if (lVar7 != 0) {
                                UnityEngine_Events_UnityEvent__AddListener(lVar7,lVar8,0);
                                pUVar1 = (__this->fields).restartBtn;
                                if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                  pUVar2 = (pUVar1->fields).m_OnClick;
                                  lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  puVar4 = Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__4__
                                  ;
                                  *(undefined8 *)(lVar7 + 0x10) =
                                       *Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__4__;
                                  *(undefined8 **)(lVar7 + 0x28) = puVar4;
                                  *(longlong *)(lVar7 + 0x20) = lVar5;
                                  if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                    UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
                                    pUVar1 = (__this->fields).repentanceBtn;
                                    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                      pUVar2 = (pUVar1->fields).m_OnClick;
                                      lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo)
                                      ;
                                      puVar4 = 
                                      Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__5__;
                                      *(undefined8 *)(lVar7 + 0x10) =
                                           *
                                           Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__5__
                                      ;
                                      *(undefined8 **)(lVar7 + 0x28) = puVar4;
                                      *(longlong *)(lVar7 + 0x20) = lVar5;
                                      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
                                        pUVar3 = (__this->fields).resultTran;
                                        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                          lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                                            (pUVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                          if (lVar7 != 0) {
                                            lVar7 = *(longlong *)(lVar7 + 0xf8);
                                            lVar8 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar4 = 
                                            Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__6__
                                            ;
                                            *(undefined8 *)(lVar8 + 0x10) =
                                                 *
                                                 Method_GoBangUIPanel_<>c__DisplayClass39_0_<OnInit>b__6__
                                            ;
                                            *(undefined8 **)(lVar8 + 0x28) = puVar4;
                                            *(longlong *)(lVar8 + 0x20) = lVar5;
                                            if (lVar7 != 0) {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (lVar7,lVar8,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$OnExit @ 1805eb870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__OnExit(GoBangUIPanel_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3b93 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26434 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b93 = '\x01';
  }
  if (((__this->fields)._isWaitShowResult != false) || ((__this->fields)._isThinking != false)) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_________26dc600,(((pars->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR_________26dc600;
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
        puVar2 = Method_GoBangUIPanel_<OnExit>b__40_0__;
        pIVar5[1].klass = (Il2CppClass *)*Method_GoBangUIPanel_<OnExit>b__40_0__;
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
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc1,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$ModifyTime @ 1805ebae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__ModifyTime(GoBangUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  FrameWork_MessageManager_o *__this_00;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b54 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26424 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b54 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields)._isBar == false) {
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1805ebcca;
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = (__this->fields).PerTime;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if (pParam == (System_Object_array *)0x0) goto LAB_1805ebcca;
    if (pIVar2 != (Il2CppObject *)0x0) {
      lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((int)pParam->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pParam->m_Items[0] = pIVar2;
  }
  else {
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1805ebcca;
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = (__this->fields).PerTime;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if (pParam == (System_Object_array *)0x0) goto LAB_1805ebcca;
    if (pIVar2 != (Il2CppObject *)0x0) {
      lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((int)pParam->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pParam->m_Items[0] = pIVar2;
    local_res8[0] = 2;
    pIVar2 = (Il2CppObject *)FUN_18011de60(NightFunWork_TypeInfo,local_res8);
    if (pIVar2 != (Il2CppObject *)0x0) {
      lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pParam->max_length < 2) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pParam->m_Items[1] = pIVar2;
  }
  if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
    FrameWork_MessageManager__DispatchMessageNoDelay(__this_00,0xbbd,pParam,(MethodInfo *)0x0);
    return;
  }
LAB_1805ebcca:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$OnClickBoard @ 1805ebd20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__OnClickBoard(GoBangUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  UnityEngine_Camera_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  float fVar5;
  int32_t row;
  int32_t col;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c3b32 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2642c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b32 = '\x01';
  }
  if (((__this->fields)._gameOver != false) ||
     ((__this->fields)._currentPlayer == (__this->fields).aiType)) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) {
    pUVar3 = (pFVar2->fields).UICamera;
    local_78 = 0;
    local_70 = 0;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d4ac8 = pcVar6;
    }
    (*DAT_1826d4ac8)(&local_78);
    if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
      local_58 = local_78;
      local_50 = CONCAT44(local_50._4_4_,local_70);
      local_68 = 0;
      local_60 = 0;
      if (DAT_1826ce1c0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ce1c0 = pcVar6;
      }
      (*DAT_1826ce1c0)(pUVar3,&local_58,2);
      pUVar4 = (__this->fields).board;
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        local_58 = local_68;
        local_50 = CONCAT44(local_50._4_4_,local_60);
        local_78 = 0;
        local_70 = 0;
        if (DAT_1826ca928 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ca928 = pcVar6;
        }
        (*DAT_1826ca928)(pUVar4,&local_58,&local_78);
        pUVar4 = (__this->fields).zeroPos;
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          local_68 = 0;
          local_60 = 0;
          if (DAT_1826cb250 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cb250 = pcVar6;
          }
          (*DAT_1826cb250)(pUVar4,&local_68);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar10 = (float)local_78 - (float)local_68;
          fVar9 = local_78._4_4_ - local_68._4_4_;
          pUVar4 = (__this->fields).board;
          if ((pUVar4 != (UnityEngine_Transform_o *)0x0) &&
             (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                (pUVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__),
             lVar7 != 0)) {
            fVar5 = (float)UnityEngine_RectTransform__get_sizeDelta(lVar7,0);
            fVar5 = fVar5 / _DAT_1823665d0;
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            row = UnityEngine_Mathf__RoundToInt(fVar9 / fVar5,0);
            col = UnityEngine_Mathf__RoundToInt(fVar10 / fVar5,0);
            GoBangUIPanel__SetPiece(__this,row,col,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$SetPiece @ 1805ec070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__SetPiece(GoBangUIPanel_o *__this,int32_t row,int32_t col,MethodInfo *method)

{
  int32_t *piVar1;
  System_Int32_array *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *pFVar6;
  System_Collections_Generic_List_GameObject__o *pSVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  UnityEngine_Vector3_o *pUVar14;
  code *pcVar15;
  longlong lVar16;
  longlong lVar17;
  UnityEngine_Sprite_o *pUVar18;
  int32_t local_res10 [2];
  int32_t local_res18;
  UnityEngine_Vector3_Fields local_78;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [12];
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_res18 = col;
  if (DAT_1826c3b5b == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    stack0xffffffffffffffb0 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26444 + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b5b = '\x01';
  }
  pSVar2 = (__this->fields)._map;
  if (pSVar2 != (System_Int32_array *)0x0) {
    if ((uint)pSVar2->bounds->length <= (uint)row) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    lVar9 = pSVar2->bounds[1].length;
    if ((uint)lVar9 <= (uint)col) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (pSVar2->m_Items[row * lVar9 + (longlong)col] != 0) {
      return;
    }
    lVar9 = FUN_18011e230(GoBangUIPanel_<>c__DisplayClass43_0_TypeInfo);
    piVar1 = &(__this->fields)._pieceCount;
    *piVar1 = *piVar1 + 1;
    pUVar3 = (__this->fields).piecePre;
    pUVar4 = (__this->fields).board;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar10 = UnityEngine_Object__Instantiate<object>
                       (pUVar3,pUVar4,Method_UnityEngine_Object_Instantiate<Transform>__);
    local_res10[0] = row;
    uVar11 = FUN_18011de60(int_TypeInfo,local_res10);
    local_res10[0] = col;
    uVar12 = FUN_18011de60(int_TypeInfo,local_res10);
    uVar13 = STR__0___1__26f8e40;
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    stack0xffffffffffffffb0 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694f60(local_58,uVar11,uVar12);
    local_78.x = (float)local_58._0_4_;
    local_78.y = (float)local_58._4_4_;
    local_78.z = (float)local_58._8_4_;
    uStack_6c = uStack_4c;
    local_68 = (undefined4)local_48;
    uStack_64 = local_48._4_4_;
    uStack_60 = (undefined4)uStack_40;
    uStack_5c = uStack_40._4_4_;
    uVar13 = System_String__FormatHelper(0,uVar13,&local_78,0);
    if (lVar10 != 0) {
      UnityEngine_Object__set_name(lVar10,uVar13,0);
      pUVar14 = GoBangUIPanel__GetPicecPos
                          ((UnityEngine_Vector3_o *)local_58,__this,row,col,(MethodInfo *)0x0);
      local_78.x = (pUVar14->fields).x;
      local_78.y = (pUVar14->fields).y;
      local_78.z = (pUVar14->fields).z;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar15 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ca9c0 = pcVar15;
      }
      (*DAT_1826ca9c0)(lVar10,&local_78);
      pUVar3 = (__this->fields).piecePre;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        local_58._0_4_ = 0.0;
        local_58._4_4_ = 0.0;
        stack0xffffffffffffffb0 = 0;
        if (DAT_1826cadb0 == (code *)0x0) {
          pcVar15 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                         );
          if (pcVar15 == (code *)0x0) {
            uVar13 = FUN_180116240(
                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cadb0 = pcVar15;
        }
        (*DAT_1826cadb0)(pUVar3,local_58);
        local_78.x = (float)local_58._0_4_;
        local_78.y = (float)local_58._4_4_;
        local_78.z = (float)local_58._8_4_;
        uStack_6c = uStack_4c;
        if (DAT_1826cb440 == (code *)0x0) {
          pcVar15 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                         );
          if (pcVar15 == (code *)0x0) {
            uVar13 = FUN_180116240(
                                  "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cb440 = pcVar15;
        }
        (*DAT_1826cb440)(lVar10,&local_78);
        pUVar3 = (__this->fields).piecePre;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          local_78.x = 0.0;
          local_78.y = 0.0;
          local_78.z = 0.0;
          if (DAT_1826cb208 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar15 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cb208 = pcVar15;
          }
          (*DAT_1826cb208)(pUVar3,&local_78);
          local_58._0_4_ = local_78.x;
          local_58._4_4_ = local_78.y;
          stack0xffffffffffffffb0 = CONCAT44(uStack_4c,local_78.z);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar15 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cae70 = pcVar15;
          }
          (*DAT_1826cae70)(lVar10,local_58);
          pUVar3 = (__this->fields).lastPieceFlag;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar15 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cda70 = pcVar15;
            }
            lVar16 = (*DAT_1826cda70)(pUVar3);
            if (lVar16 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar15 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826ccce0 = pcVar15;
              }
              (*DAT_1826ccce0)(lVar16,1);
              pUVar3 = (__this->fields).lastPieceFlag;
              local_78.x = 0.0;
              local_78.y = 0.0;
              local_78.z = 0.0;
              if (DAT_1826cb250 == (code *)0x0) {
                pcVar15 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar15 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cb250 = pcVar15;
              }
              (*DAT_1826cb250)(lVar10,&local_78);
              if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                local_58._0_4_ = local_78.x;
                local_58._4_4_ = local_78.y;
                stack0xffffffffffffffb0 = CONCAT44(uStack_4c,local_78.z);
                if (DAT_1826ca9c0 == (code *)0x0) {
                  pcVar15 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar15 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826ca9c0 = pcVar15;
                }
                (*DAT_1826ca9c0)(pUVar3,local_58);
                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((__this->fields)._currentPlayer == 1) {
                  pUVar18 = (__this->fields).blackSp;
                  if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                     (pFVar6 = (pFVar5->fields).m_AudioManager,
                     pFVar6 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1805ec709;
                  FrameWork_AudioManager__PlaySound
                            (pFVar6,STR_GoBangPiece1_26f96d0,(MethodInfo *)0x0);
                }
                else {
                  if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                     (pFVar6 = (pFVar5->fields).m_AudioManager,
                     pFVar6 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1805ec709;
                  FrameWork_AudioManager__PlaySound
                            (pFVar6,STR_GoBangPiece2_2736770,(MethodInfo *)0x0);
                  pUVar18 = (__this->fields).whiteSp;
                }
                lVar16 = UnityEngine_Transform__Find(lVar10,STR_img_26f96b0,0);
                if (((lVar16 != 0) &&
                    (lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                        (lVar16,
                                         Method_UnityEngine_Component_GetComponent<RectMask2D>__),
                    lVar9 != 0)) && (*(longlong *)(lVar9 + 0x20) = lVar16, lVar16 != 0)) {
                  *(undefined4 *)(lVar9 + 0x10) = *(undefined4 *)(lVar16 + 0x6c);
                  *(undefined8 *)(lVar9 + 0x14) = 0;
                  lVar16 = FUN_18011e230(DG_Tweening_Core_DOGetter<int>_TypeInfo);
                  puVar8 = Method_GoBangUIPanel_<>c__DisplayClass43_0_<SetPiece>b__0__;
                  *(undefined8 *)(lVar16 + 0x10) =
                       *Method_GoBangUIPanel_<>c__DisplayClass43_0_<SetPiece>b__0__;
                  *(undefined8 **)(lVar16 + 0x28) = puVar8;
                  *(longlong *)(lVar16 + 0x20) = lVar9;
                  lVar17 = FUN_18011e230(DG_Tweening_Core_DOSetter<int>_TypeInfo);
                  puVar8 = Method_GoBangUIPanel_<>c__DisplayClass43_0_<SetPiece>b__1__;
                  *(undefined8 *)(lVar17 + 0x10) =
                       *Method_GoBangUIPanel_<>c__DisplayClass43_0_<SetPiece>b__1__;
                  *(undefined8 **)(lVar17 + 0x28) = puVar8;
                  *(longlong *)(lVar17 + 0x20) = lVar9;
                  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  lVar9 = DG_Tweening_DOTween__To(lVar16,lVar17,0,DAT_182365db4,0);
                  if (((lVar9 != 0) && (*(char *)(lVar9 + 0xe8) != '\0')) &&
                     (*(char *)(lVar9 + 0x100) == '\0')) {
                    *(undefined1 *)(lVar9 + 0x9c) = 1;
                  }
                  lVar9 = UnityEngine_Transform__Find(lVar10,STR_img_img_26f9720,0);
                  if ((lVar9 != 0) &&
                     (lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                        (lVar9,Method_UnityEngine_Component_GetComponent<Image>__),
                     lVar9 != 0)) {
                    UnityEngine_UI_Image__set_sprite(lVar9,pUVar18,0);
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar15 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cda70 = pcVar15;
                    }
                    lVar9 = (*DAT_1826cda70)(lVar10);
                    if (lVar9 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar15 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826ccce0 = pcVar15;
                      }
                      (*DAT_1826ccce0)(lVar9,1);
                      pSVar7 = (__this->fields)._allPieceObjs;
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar15 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cda70 = pcVar15;
                      }
                      uVar13 = (*DAT_1826cda70)(lVar10);
                      if (pSVar7 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                        System_Collections_Generic_List<lossItemInfo>__Add
                                  (pSVar7,uVar13,
                                   Method_System_Collections_Generic_List<GameObject>_Add__);
                        GoBangUIPanel__CheckResult(__this,row,local_res18,(MethodInfo *)0x0);
                        GoBangUIPanel__UpdateCurSp(__this,(MethodInfo *)0x0);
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
LAB_1805ec709:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$UpdateCurSp @ 1805ec830

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__UpdateCurSp(GoBangUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  DG_Tweening_Sequence_o *pDVar6;
  undefined8 uVar7;
  UnityEngine_UI_Image_o *pUVar8;
  UnityEngine_Sprite_o *pUVar9;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c3b87 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2646c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b87 = '\x01';
  }
  iVar3 = (__this->fields)._currentPlayer;
  if (iVar3 == 1) {
    pUVar8 = (__this->fields).curSp;
    if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805ecc4a;
    pUVar9 = (__this->fields).blackSp;
LAB_1805ec8dc:
    UnityEngine_UI_Image__set_sprite(pUVar8,pUVar9,0);
  }
  else if (iVar3 == 2) {
    pUVar8 = (__this->fields).curSp;
    if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805ecc4a;
    pUVar9 = (__this->fields).whiteSp;
    goto LAB_1805ec8dc;
  }
  iVar3 = (__this->fields)._currentPlayer;
  pUVar1 = (__this->fields).nextPieceFlag;
  if (iVar3 == (__this->fields).aiType) {
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1805ecc4a;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 == 0) goto LAB_1805ecc4a;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5,0);
  }
  else if (iVar3 == (__this->fields).meType) {
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1805ecc4a;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 == 0) goto LAB_1805ecc4a;
    UnityEngine_GameObject__SetActive(lVar5,1,0);
  }
  else {
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1805ecc4a;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 == 0) goto LAB_1805ecc4a;
    UnityEngine_GameObject__SetActive(lVar5,0,0);
  }
  pDVar6 = (__this->fields)._seq;
  if (pDVar6 != (DG_Tweening_Sequence_o *)0x0) {
    if ((pDVar6->fields).super._active_k__BackingField == false) {
      iVar3 = FUN_180c15cc0();
      if (0 < iVar3) {
        DG_Tweening_Core_Debugger__LogInvalidTween(pDVar6,0);
      }
    }
    else if ((pDVar6->fields).super.isComplete != false) goto LAB_1805ecacd;
    DG_Tweening_TweenExtensions__Kill((__this->fields)._seq,0,0);
    pUVar8 = (__this->fields).mePieceSp;
    if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) {
LAB_1805ecc4a:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_38 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_30 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
              (pUVar8,&local_38,(pUVar8->klass->vtable)._23_set_color.method);
    pUVar8 = (__this->fields).aiPieceSp;
    if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805ecc4a;
    local_38 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_30 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
              (pUVar8,&local_38,(pUVar8->klass->vtable)._23_set_color.method);
  }
LAB_1805ecacd:
  if ((__this->fields)._currentPlayer == (__this->fields).meType) {
    pUVar8 = (__this->fields).mePieceSp;
  }
  else {
    pUVar8 = (__this->fields).aiPieceSp;
  }
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pDVar6 = (DG_Tweening_Sequence_o *)DG_Tweening_DOTween__Sequence(0);
  uVar2 = DAT_182365edc;
  lVar5 = DG_Tweening_DOTweenModuleUI__DOFade(pUVar8,DAT_182365d18,DAT_182365edc,0);
  if (((pDVar6 == (DG_Tweening_Sequence_o *)0x0) ||
      ((pDVar6->fields).super._active_k__BackingField == false)) ||
     ((pDVar6->fields).super.creationLocked != false)) {
    lVar5 = DG_Tweening_DOTweenModuleUI__DOFade(pUVar8,DAT_182365f50,uVar2,0);
    if (pDVar6 == (DG_Tweening_Sequence_o *)0x0) goto LAB_1805ecc11;
  }
  else {
    if (((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) && (*(char *)(lVar5 + 0xe9) == '\0')) {
      DG_Tweening_Sequence__DoInsert(pDVar6,lVar5,(pDVar6->fields).super.duration,0);
    }
    lVar5 = DG_Tweening_DOTweenModuleUI__DOFade(pUVar8,DAT_182365f50,uVar2,0);
  }
  if ((pDVar6->fields).super._active_k__BackingField != false) {
    if ((((pDVar6->fields).super.creationLocked == false) && (lVar5 != 0)) &&
       ((*(char *)(lVar5 + 0xe8) != '\0' && (*(char *)(lVar5 + 0xe9) == '\0')))) {
      DG_Tweening_Sequence__DoInsert(pDVar6,lVar5,(pDVar6->fields).super.duration,0);
    }
    if ((((pDVar6->fields).super._active_k__BackingField != false) &&
        ((pDVar6->fields).super.creationLocked == false)) &&
       ((pDVar6->fields).super.loops = -1, (pDVar6->fields).super.super.tweenType == 0)) {
      (pDVar6->fields).super.fullDuration = INFINITY;
    }
  }
LAB_1805ecc11:
  (__this->fields)._seq = pDVar6;
  return;
}


// ==== GoBangUIPanel$$GetPicecPos @ 1805ecca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
GoBangUIPanel__GetPicecPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,GoBangUIPanel_o *__this,int32_t row,
          int32_t col,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_res8;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c3b63 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x263f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x263fc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b63 = '\x01';
  }
  pUVar1 = (__this->fields).board;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (lVar2 != 0) {
      local_res8 = 0;
      if (DAT_1826ceea8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ceea8 = pcVar3;
      }
      (*DAT_1826ceea8)(lVar2,&local_res8);
      fVar5 = (float)local_res8 / _DAT_1823665d0;
      pUVar1 = (__this->fields).zeroPos;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        local_58 = 0;
        local_50 = local_50 & 0xffffffff00000000;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb250 = pcVar3;
        }
        (*DAT_1826cb250)(pUVar1,&local_58);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        (__return_storage_ptr__->fields).x = (float)col * fVar5 + (float)local_58;
        (__return_storage_ptr__->fields).y = (float)row * fVar5 + local_58._4_4_;
        (__return_storage_ptr__->fields).z = (float)local_50 + 0.0;
        return __return_storage_ptr__;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$CheckResult @ 1805eceb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__CheckResult(GoBangUIPanel_o *__this,int32_t row,int32_t col,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint row_00;
  uint col_00;
  int32_t iVar8;
  longlong lVar9;
  uint col_01;
  uint row_01;
  int32_t local_res8 [2];
  int32_t local_res10 [2];
  int32_t local_res18 [2];
  int32_t local_68;
  int32_t local_64;
  int32_t local_60;
  int32_t local_5c;
  int32_t local_58;
  int local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  lVar9 = (longlong)row;
  if (DAT_1826c3b3a == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x263e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x263ec + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b3a = '\x01';
  }
  pSVar2 = (__this->fields)._map;
  if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1805ed5e9;
  if ((uint)pSVar2->bounds->length <= (uint)row) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  lVar6 = pSVar2->bounds[1].length;
  if ((uint)lVar6 <= (uint)col) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pSVar2->m_Items[lVar9 * lVar6 + (longlong)col] = (__this->fields)._currentPlayer;
  local_res10[0] = 0;
  local_res18[0] = 0;
  local_res8[0] = 0;
  local_68 = 0;
  local_64 = 0;
  local_5c = 0;
  local_60 = 0;
  local_58 = 0;
  iVar4 = (__this->fields)._currentPlayer;
  row_01 = row + 1;
  if ((row_01 < 0xf) && ((uint)col < 0xf)) {
    if ((__this->fields)._map == (System_Int32_array *)0x0) goto LAB_1805ed5e9;
    iVar3 = FUN_180015b40();
    if (iVar3 == iVar4) {
      local_res10[0] = local_res10[0] + 1;
      GoBangUIPanel__GetDirPiece(__this,0,iVar4,row_01,col,local_res10,(MethodInfo *)0x0);
    }
  }
  iVar4 = (__this->fields)._currentPlayer;
  row_00 = row - 1;
  if ((row_00 < 0xf) && ((uint)col < 0xf)) {
    pSVar2 = (__this->fields)._map;
    if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1805ed5e9;
    iVar3 = FUN_180015b40(pSVar2,(longlong)(int)row_00);
    if (iVar3 == iVar4) {
      local_res18[0] = local_res18[0] + 1;
      GoBangUIPanel__GetDirPiece(__this,1,iVar4,row_00,col,local_res18,(MethodInfo *)0x0);
    }
  }
  iVar4 = (__this->fields)._currentPlayer;
  col_01 = col - 1;
  if (((uint)row < 0xf) && (col_01 < 0xf)) {
    pSVar2 = (__this->fields)._map;
    if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1805ed5e9;
    iVar3 = FUN_180015b40(pSVar2,lVar9);
    if (iVar3 != iVar4) goto LAB_1805ed0b1;
    local_res8[0] = local_res8[0] + 1;
    GoBangUIPanel__GetDirPiece(__this,2,iVar4,row,col_01,local_res8,(MethodInfo *)0x0);
    iVar8 = (__this->fields)._currentPlayer;
LAB_1805ed0c2:
    if (col + 1U < 0xf) {
      pSVar2 = (__this->fields)._map;
      if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1805ed5e9;
      iVar4 = FUN_180015b40(pSVar2,lVar9);
      if (iVar4 == iVar8) {
        local_68 = local_68 + 1;
        GoBangUIPanel__GetDirPiece(__this,3,iVar8,row,col + 1U,&local_68,(MethodInfo *)0x0);
      }
    }
  }
  else {
LAB_1805ed0b1:
    iVar8 = (__this->fields)._currentPlayer;
    if ((uint)row < 0xf) goto LAB_1805ed0c2;
  }
  col_00 = col + 1;
  iVar4 = (__this->fields)._currentPlayer;
  if ((row_01 < 0xf) && (col_01 < 0xf)) {
    pSVar2 = (__this->fields)._map;
    if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1805ed5e9;
    iVar3 = FUN_180015b40(pSVar2,(longlong)(int)row_01);
    if (iVar3 != iVar4) goto LAB_1805ed17f;
    local_64 = local_64 + 1;
    GoBangUIPanel__GetDirPiece(__this,4,iVar4,row_01,col_01,&local_64,(MethodInfo *)0x0);
    iVar8 = (__this->fields)._currentPlayer;
LAB_1805ed18f:
    if (col_00 < 0xf) {
      pSVar2 = (__this->fields)._map;
      if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1805ed5e9;
      iVar4 = FUN_180015b40(pSVar2,(longlong)(int)row_01);
      if (iVar4 == iVar8) {
        local_5c = local_5c + 1;
        GoBangUIPanel__GetDirPiece(__this,5,iVar8,row_01,col_00,&local_5c,(MethodInfo *)0x0);
      }
    }
  }
  else {
LAB_1805ed17f:
    iVar8 = (__this->fields)._currentPlayer;
    if (row_01 < 0xf) goto LAB_1805ed18f;
  }
  iVar4 = (__this->fields)._currentPlayer;
  if ((row_00 < 0xf) && (col_00 < 0xf)) {
    pSVar2 = (__this->fields)._map;
    if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1805ed5e9;
    iVar3 = FUN_180015b40(pSVar2,(longlong)(int)row_00);
    if (iVar3 != iVar4) goto LAB_1805ed249;
    local_60 = local_60 + 1;
    GoBangUIPanel__GetDirPiece(__this,6,iVar4,row_00,col_00,&local_60,(MethodInfo *)0x0);
    iVar8 = (__this->fields)._currentPlayer;
LAB_1805ed257:
    if (col_01 < 0xf) {
      pSVar2 = (__this->fields)._map;
      if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1805ed5e9;
      iVar4 = FUN_180015b40(pSVar2,(longlong)(int)row_00);
      if (iVar4 == iVar8) {
        local_58 = local_58 + 1;
        GoBangUIPanel__GetDirPiece(__this,7,iVar8,row_00,col_01,&local_58,(MethodInfo *)0x0);
      }
    }
  }
  else {
LAB_1805ed249:
    iVar8 = (__this->fields)._currentPlayer;
    if (row_00 < 0xf) goto LAB_1805ed257;
  }
  plVar5 = (longlong *)FUN_18010dcc0(object___TypeInfo,8);
  local_54 = local_res10[0];
  lVar9 = FUN_18011de60(int_TypeInfo,&local_54);
  if (plVar5 != (longlong *)0x0) {
    if (lVar9 != 0) {
      lVar6 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar6 == 0) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    if ((int)plVar5[3] == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar5[4] = lVar9;
    local_54 = local_res18[0];
    lVar9 = FUN_18011de60(int_TypeInfo,&local_54);
    if (lVar9 != 0) {
      lVar6 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar6 == 0) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    if (*(uint *)(plVar5 + 3) < 2) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar5[5] = lVar9;
    local_54 = local_res8[0];
    lVar9 = FUN_18011de60(int_TypeInfo,&local_54);
    if (lVar9 != 0) {
      lVar6 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar6 == 0) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    if (*(uint *)(plVar5 + 3) < 3) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar5[6] = lVar9;
    local_54 = local_68;
    lVar9 = FUN_18011de60(int_TypeInfo,&local_54);
    if (lVar9 != 0) {
      lVar6 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar6 == 0) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    if (*(uint *)(plVar5 + 3) < 4) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar5[7] = lVar9;
    local_54 = local_64;
    lVar9 = FUN_18011de60(int_TypeInfo,&local_54);
    if (lVar9 != 0) {
      lVar6 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar6 == 0) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    if (*(uint *)(plVar5 + 3) < 5) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar5[8] = lVar9;
    local_54 = local_5c;
    lVar9 = FUN_18011de60(int_TypeInfo,&local_54);
    if (lVar9 != 0) {
      lVar6 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar6 == 0) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    if (*(uint *)(plVar5 + 3) < 6) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar5[9] = lVar9;
    local_54 = local_60;
    lVar9 = FUN_18011de60(int_TypeInfo,&local_54);
    if (lVar9 != 0) {
      lVar6 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar6 == 0) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    if (*(uint *)(plVar5 + 3) < 7) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar5[10] = lVar9;
    local_54 = local_58;
    lVar9 = FUN_18011de60(int_TypeInfo,&local_54);
    if (lVar9 != 0) {
      lVar6 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar6 == 0) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    if (*(uint *)(plVar5 + 3) < 8) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar5[0xb] = lVar9;
    System_String__Format(STR_upNum__0__downNum__1__leftNum__2__ri_26f8c28);
    if ((((4 < local_res10[0] + 1 + local_res18[0]) || (4 < local_res8[0] + 1 + local_68)) ||
        (4 < local_64 + 1 + local_60)) || (4 < local_5c + 1 + local_58)) {
      (__this->fields)._gameOver = true;
      GoBangUIPanel__ShowResult(__this,false,(MethodInfo *)0x0);
    }
    if ((__this->fields)._pieceCount ==
        (__this->fields)._Height_k__BackingField * (__this->fields)._Width_k__BackingField) {
      (__this->fields)._gameOver = true;
      GoBangUIPanel__ShowResult(__this,true,(MethodInfo *)0x0);
    }
    if ((__this->fields)._gameOver == false) {
      iVar4 = (__this->fields)._currentPlayer;
      iVar3 = (__this->fields).meType;
      iVar1 = (__this->fields).aiType;
      if (iVar4 == iVar3) {
        (__this->fields)._currentPlayer = iVar1;
        (__this->fields)._isThinking = true;
        GoBangUIPanel__Thinking(__this,true,(__this->fields)._map,(MethodInfo *)0x0);
      }
      else if (iVar4 == iVar1) {
        (__this->fields)._currentPlayer = iVar3;
      }
    }
    else {
      (__this->fields)._currentPlayer = 0;
    }
    return;
  }
LAB_1805ed5e9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$ShowResult @ 1805ed700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__ShowResult(GoBangUIPanel_o *__this,bool isPingJu,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  GoBangUIPanel_o *local_20;
  undefined1 local_18;
  undefined8 local_17;
  undefined4 local_f;
  undefined2 local_b;
  undefined1 local_9;
  
  if (DAT_1826c3b62 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2644c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b62 = '\x01';
  }
  local_44 = 0;
  local_17 = 0;
  local_f = 0;
  local_b = 0;
  local_9 = 0;
  local_20 = __this;
  local_18 = isPingJu;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1805ed7d7;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1805ed7d7:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c20f20(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GoBangUIPanel_<ShowResult>d__47>__
               );
  return;
}


// ==== GoBangUIPanel$$GetDirPiece @ 1805ed840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__GetDirPiece
               (GoBangUIPanel_o *__this,int32_t dir,int32_t playerIndex,int32_t row,int32_t col,
               int32_t *num,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  int iVar2;
  
  if (7 < (uint)dir) {
    return;
  }
  do {
    switch((ulonglong)(&switchD_1805ed88d::switchdataD_1805ed8fc)[dir] + 0x180000000) {
    case 0x1805ed88f:
      row = row + 1;
      break;
    case 0x1805ed893:
      row = row - 1;
      break;
    case 0x1805ed897:
      row = row + 1;
      goto switchD_1805ed88d_caseD_805ed8a9;
    case 0x1805ed89b:
      row = row + 1;
    case 0x1805ed89d:
      col = col + 1;
      break;
    case 0x1805ed8a1:
      row = row - 1;
      col = col + 1;
      break;
    case 0x1805ed8a7:
      row = row - 1;
switchD_1805ed88d_caseD_805ed8a9:
      col = col - 1;
      break;
    case 0x1805ed8a9:
      goto switchD_1805ed88d_caseD_805ed8a9;
    }
    if (0xe < (uint)row) {
      return;
    }
    if (0xe < (uint)col) {
      return;
    }
    pSVar1 = (__this->fields)._map;
    if (pSVar1 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar2 = FUN_180015b40(pSVar1,(longlong)row,(longlong)col);
    if (iVar2 != playerIndex) {
      return;
    }
    *num = *num + 1;
  } while( true );
}


// ==== GoBangUIPanel$$HidePanel @ 1805ed920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__HidePanel(GoBangUIPanel_o *__this,MethodInfo *method)

{
  CCancellationToken_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *pFVar2;
  DG_Tweening_Sequence_o *pDVar3;
  FrameWork_UIManager_o *__this_01;
  int iVar4;
  
  if (DAT_1826c3b44 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26410 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b44 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields)._isHide = true;
  __this_00 = (__this->fields).ctx;
  if ((__this_00 != (CCancellationToken_o *)0x0) &&
     ((__this_00->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
    CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_CoroutineManager, pFVar2 == (FrameWork_CoroutineManager_o *)0x0))
  goto LAB_1805eda9a;
  FrameWork_CoroutineManager__StopCoroutine(pFVar2,(__this->fields)._timer1,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_CoroutineManager, pFVar2 == (FrameWork_CoroutineManager_o *)0x0))
  goto LAB_1805eda9a;
  FrameWork_CoroutineManager__StopCoroutine(pFVar2,(__this->fields)._timer2,(MethodInfo *)0x0);
  pDVar3 = (__this->fields)._seq;
  if (pDVar3 != (DG_Tweening_Sequence_o *)0x0) {
    if ((pDVar3->fields).super._active_k__BackingField == false) {
      iVar4 = FUN_180c15cc0();
      if (0 < iVar4) {
        DG_Tweening_Core_Debugger__LogInvalidTween(pDVar3,0);
      }
    }
    else if ((pDVar3->fields).super.isComplete != false) goto LAB_1805eda61;
    DG_Tweening_TweenExtensions__Kill((__this->fields)._seq,0);
  }
LAB_1805eda61:
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__UnloadPanel(__this_01,0xba,(MethodInfo *)0x0);
    return;
  }
LAB_1805eda9a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$ShowPanel @ 1805edaa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__ShowPanel(GoBangUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Sprite_array *pUVar3;
  int32_t iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  UnityEngine_Sprite_o *pUVar7;
  
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields)._netBarTime = 0;
  if ((objs != (System_Object_array *)0x0) && (objs->max_length != 0)) {
    (__this->fields)._isBar = true;
    if ((int)objs->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pIVar1 = objs->m_Items[0];
    if (pIVar1 == (Il2CppObject *)0x0) goto LAB_1805edb70;
    uVar5 = (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method);
    uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar4 = System_Number__ParseInt32(uVar5,7,uVar6);
    (__this->fields)._netBarTime = iVar4;
  }
  pUVar2 = (__this->fields).bg;
  pUVar3 = (__this->fields).bgArr;
  if ((__this->fields)._isBar == false) {
    if (pUVar3 == (UnityEngine_Sprite_array *)0x0) goto LAB_1805edb70;
    if ((uint)pUVar3->max_length < 2) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar7 = pUVar3->m_Items[1];
  }
  else {
    if (pUVar3 == (UnityEngine_Sprite_array *)0x0) goto LAB_1805edb70;
    if ((int)pUVar3->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar7 = pUVar3->m_Items[0];
  }
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar2,pUVar7,0);
    GoBangUIPanel__StartGame(__this,(MethodInfo *)0x0);
    return;
  }
LAB_1805edb70:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$Thinking @ 1805edbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__Thinking
               (GoBangUIPanel_o *__this,bool isWhite,System_Int32_array *map,MethodInfo *method)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b99 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2645c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b99 = '\x01';
  }
  lVar3 = FUN_18011e230(GoBangUIPanel_<>c__DisplayClass52_0_TypeInfo);
  if (lVar3 != 0) {
    *(GoBangUIPanel_o **)(lVar3 + 0x10) = __this;
    *(System_Int32_array **)(lVar3 + 0x18) = map;
    if ((__this->fields)._pieceCount == 0) {
      iVar1 = (__this->fields)._Width_k__BackingField;
      (__this->fields)._nextIndex =
           ((__this->fields)._Height_k__BackingField / 2) * iVar1 + iVar1 / 2;
      return;
    }
    if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar4 = System_DateTime__get_Now(0);
    (__this->fields)._beginTime = uVar4 & 0x3fffffffffffffff;
    lVar5 = FUN_18011e230(System_Action_TypeInfo);
    puVar2 = Method_GoBangUIPanel_<>c__DisplayClass52_0_<Thinking>b__0__;
    *(undefined8 *)(lVar5 + 0x10) = *Method_GoBangUIPanel_<>c__DisplayClass52_0_<Thinking>b__0__;
    *(undefined8 **)(lVar5 + 0x28) = puVar2;
    *(longlong *)(lVar5 + 0x20) = lVar3;
    lVar3 = FUN_18011e230(System_Threading_Tasks_Task_TypeInfo);
    System_Threading_Tasks_Task___ctor(lVar3,lVar5,0);
    if (lVar3 != 0) {
      System_Threading_Tasks_Task__Start(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$MiniMax @ 1805edd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GoBangUIPanel__MiniMax
                (GoBangUIPanel_o *__this,int32_t depth,System_Int32_array *map,bool selfTurn,
                float alpha,float beta,MethodInfo *method)

{
  System_Random_o *pSVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  System_Int32_array *pSVar6;
  int iVar7;
  int x;
  int iVar8;
  float fVar9;
  float fVar10;
  int local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  
  if (DAT_1826c3baf == '\0') {
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2641c + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3baf = '\x01';
  }
  if (depth == 0) {
    fVar10 = GoBangUIPanel__Evaluation(__this,(__this->fields).aiType == 2,map,(MethodInfo *)0x0);
  }
  else {
    iVar7 = (__this->fields)._Width_k__BackingField;
    if (selfTurn) {
      iVar8 = 0;
      iVar3 = 0;
      x = 0;
      fVar10 = DAT_182366b54;
      if (0 < iVar7) {
        do {
          if (0 < (__this->fields)._Height_k__BackingField) {
            iVar7 = 0;
            local_88 = iVar3;
            if (map == (System_Int32_array *)0x0) goto LAB_1805ee143;
            do {
              iVar4 = FUN_180015b40(map,(longlong)x,(longlong)iVar7);
              if (iVar4 == 0) {
                bVar2 = GoBangUIPanel__HasNear(__this,x,iVar7,map,(MethodInfo *)0x0);
                if (bVar2) {
                  uVar5 = FUN_18011df60(map);
                  pSVar6 = (System_Int32_array *)FUN_18011e180(uVar5,int____TypeInfo);
                  if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1805ee143;
                  FUN_180015b90(pSVar6,(longlong)x,(longlong)iVar7);
                  fVar9 = GoBangUIPanel__MiniMax
                                    (__this,depth + -1,pSVar6,false,alpha,beta,(MethodInfo *)0x0);
                  if (fVar10 < fVar9) {
LAB_1805ee04e:
                    iVar8 = x;
                    local_88 = iVar7;
                  }
                  else if (fVar9 == fVar10) {
                    pSVar1 = (__this->fields)._random;
                    if (pSVar1 == (System_Random_o *)0x0) goto LAB_1805ee143;
                    iVar3 = (*(pSVar1->klass->vtable)._6_Next.methodPtr)
                                      (pSVar1,0,10,(pSVar1->klass->vtable)._6_Next.method);
                    if (5 < iVar3) goto LAB_1805ee04e;
                  }
                  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  if (fVar10 <= fVar9) {
                    fVar10 = fVar9;
                  }
                  if (alpha <= fVar10) {
                    alpha = fVar10;
                  }
                  iVar3 = local_88;
                  if (beta <= alpha) break;
                }
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < (__this->fields)._Height_k__BackingField);
          }
          x = x + 1;
          iVar7 = (__this->fields)._Width_k__BackingField;
        } while (x < iVar7);
      }
      if (depth == (__this->fields).depth) {
        (__this->fields)._nextIndex = iVar7 * iVar8 + iVar3;
        if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        System_DateTime__get_Now(0);
      }
    }
    else {
      iVar8 = 0;
      fVar10 = DAT_1823668b8;
      if (0 < iVar7) {
        do {
          if (0 < (__this->fields)._Height_k__BackingField) {
            iVar7 = 0;
            if (map == (System_Int32_array *)0x0) {
LAB_1805ee143:
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            do {
              iVar3 = FUN_180015b40(map,(longlong)iVar8,(longlong)iVar7);
              if ((iVar3 == 0) &&
                 (bVar2 = GoBangUIPanel__HasNear(__this,iVar8,iVar7,map,(MethodInfo *)0x0), bVar2))
              {
                uVar5 = FUN_18011df60(map);
                pSVar6 = (System_Int32_array *)FUN_18011e180(uVar5,int____TypeInfo);
                if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1805ee143;
                FUN_180015b90(pSVar6,(longlong)iVar8,(longlong)iVar7,(__this->fields).meType);
                fVar9 = GoBangUIPanel__MiniMax
                                  (__this,depth + -1,pSVar6,true,alpha,beta,(MethodInfo *)0x0);
                if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                if (fVar9 <= fVar10) {
                  fVar10 = fVar9;
                }
                if (fVar10 <= beta) {
                  beta = fVar10;
                }
                if (beta <= alpha) break;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < (__this->fields)._Height_k__BackingField);
          }
          iVar8 = iVar8 + 1;
          if ((__this->fields)._Width_k__BackingField <= iVar8) {
            return fVar10;
          }
        } while( true );
      }
    }
  }
  return fVar10;
}


// ==== GoBangUIPanel$$HasNear @ 1805ee150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GoBangUIPanel__HasNear
               (GoBangUIPanel_o *__this,int32_t x,int32_t y,System_Int32_array *map,
               MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int local_38;
  
  local_38 = 1;
  lVar6 = (longlong)y;
  lVar5 = (longlong)x;
  do {
    iVar7 = local_38 + x;
    if (-1 < iVar7) {
      if (((iVar7 < (__this->fields)._Width_k__BackingField) && (-1 < y)) &&
         (y < (__this->fields)._Height_k__BackingField)) {
        if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
        iVar1 = FUN_180015b40(map,(longlong)iVar7,lVar6);
        if (iVar1 == 1) {
          return true;
        }
      }
      if (((-1 < iVar7) && (iVar7 < (__this->fields)._Width_k__BackingField)) &&
         ((-1 < y && (y < (__this->fields)._Height_k__BackingField)))) {
        if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
        iVar1 = FUN_180015b40(map,(longlong)iVar7,lVar6);
        if (iVar1 == 2) {
          return true;
        }
      }
    }
    iVar1 = x - local_38;
    if (((-1 < iVar1) && (iVar1 < (__this->fields)._Width_k__BackingField)) &&
       ((-1 < y && (y < (__this->fields)._Height_k__BackingField)))) {
      if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
      iVar2 = FUN_180015b40(map,(longlong)iVar1,lVar6);
      if (iVar2 == 1) {
        return true;
      }
    }
    if ((((-1 < iVar1) && (iVar1 < (__this->fields)._Width_k__BackingField)) && (-1 < y)) &&
       (y < (__this->fields)._Height_k__BackingField)) {
      if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
      iVar2 = FUN_180015b40(map,(longlong)iVar1,lVar6);
      if (iVar2 == 2) {
        return true;
      }
    }
    iVar2 = local_38 + y;
    if (-1 < x) {
      if (((x < (__this->fields)._Width_k__BackingField) && (-1 < iVar2)) &&
         (iVar2 < (__this->fields)._Height_k__BackingField)) {
        if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
        iVar3 = FUN_180015b40(map,lVar5,(longlong)iVar2);
        if (iVar3 == 1) {
          return true;
        }
      }
      if (((-1 < x) && (x < (__this->fields)._Width_k__BackingField)) &&
         ((-1 < iVar2 && (iVar2 < (__this->fields)._Height_k__BackingField)))) {
        if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
        iVar3 = FUN_180015b40(map,lVar5,(longlong)iVar2);
        if (iVar3 == 2) {
          return true;
        }
      }
    }
    iVar3 = y - local_38;
    if (-1 < x) {
      if (((x < (__this->fields)._Width_k__BackingField) && (-1 < iVar3)) &&
         (iVar3 < (__this->fields)._Height_k__BackingField)) {
        if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
        iVar4 = FUN_180015b40(map,lVar5,(longlong)iVar3);
        if (iVar4 == 1) {
          return true;
        }
      }
      if (((-1 < x) && (x < (__this->fields)._Width_k__BackingField)) &&
         ((-1 < iVar3 && (iVar3 < (__this->fields)._Height_k__BackingField)))) {
        if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
        iVar4 = FUN_180015b40(map,lVar5,(longlong)iVar3);
        if (iVar4 == 2) {
          return true;
        }
      }
    }
    if (-1 < iVar7) {
      if (((iVar7 < (__this->fields)._Width_k__BackingField) && (-1 < iVar2)) &&
         (iVar2 < (__this->fields)._Height_k__BackingField)) {
        if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
        iVar4 = FUN_180015b40(map,(longlong)iVar7,(longlong)iVar2);
        if (iVar4 == 1) {
          return true;
        }
      }
      if (-1 < iVar7) {
        if (((iVar7 < (__this->fields)._Width_k__BackingField) && (-1 < iVar2)) &&
           (iVar2 < (__this->fields)._Height_k__BackingField)) {
          if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
          iVar4 = FUN_180015b40(map,(longlong)iVar7,(longlong)iVar2);
          if (iVar4 == 2) {
            return true;
          }
        }
        if (-1 < iVar7) {
          if (((iVar7 < (__this->fields)._Width_k__BackingField) && (-1 < iVar3)) &&
             (iVar3 < (__this->fields)._Height_k__BackingField)) {
            if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
            iVar4 = FUN_180015b40(map,(longlong)iVar7,(longlong)iVar3);
            if (iVar4 == 1) {
              return true;
            }
          }
          if (((-1 < iVar7) && (iVar7 < (__this->fields)._Width_k__BackingField)) &&
             ((-1 < iVar3 && (iVar3 < (__this->fields)._Height_k__BackingField)))) {
            if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
            iVar7 = FUN_180015b40(map,(longlong)iVar7,(longlong)iVar3);
            if (iVar7 == 2) {
              return true;
            }
          }
        }
      }
    }
    if (-1 < iVar1) {
      if (((iVar1 < (__this->fields)._Width_k__BackingField) && (-1 < iVar2)) &&
         (iVar2 < (__this->fields)._Height_k__BackingField)) {
        if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
        iVar7 = FUN_180015b40(map,(longlong)iVar1,(longlong)iVar2);
        if (iVar7 == 1) {
          return true;
        }
      }
      if (-1 < iVar1) {
        if (((iVar1 < (__this->fields)._Width_k__BackingField) && (-1 < iVar2)) &&
           (iVar2 < (__this->fields)._Height_k__BackingField)) {
          if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
          iVar7 = FUN_180015b40(map,(longlong)iVar1,(longlong)iVar2);
          if (iVar7 == 2) {
            return true;
          }
        }
        if (-1 < iVar1) {
          if (((iVar1 < (__this->fields)._Width_k__BackingField) && (-1 < iVar3)) &&
             (iVar3 < (__this->fields)._Height_k__BackingField)) {
            if (map == (System_Int32_array *)0x0) goto LAB_1805ee56f;
            iVar7 = FUN_180015b40(map,(longlong)iVar1,(longlong)iVar3);
            if (iVar7 == 1) {
              return true;
            }
          }
          if ((((-1 < iVar1) && (iVar1 < (__this->fields)._Width_k__BackingField)) && (-1 < iVar3))
             && (iVar3 < (__this->fields)._Height_k__BackingField)) {
            if (map == (System_Int32_array *)0x0) {
LAB_1805ee56f:
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar7 = FUN_180015b40(map,(longlong)iVar1,(longlong)iVar3);
            if (iVar7 == 2) {
              return true;
            }
          }
        }
      }
    }
    local_38 = local_38 + 1;
    if (1 < local_38) {
      return false;
    }
  } while( true );
}


// ==== GoBangUIPanel$$Judgment5 @ 1805ee580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__Judgment5
               (GoBangUIPanel_o *__this,int32_t crtCellType,int32_t index,
               System_Int32_array **array1,System_Int32_array **array2,bool *flag1,bool *flag2,
               int32_t *cellType,MethodInfo *method)

{
  int iVar1;
  undefined8 uVar2;
  System_Int32_array *pSVar3;
  
  if (crtCellType == 0) {
    pSVar3 = *array1;
    cellType = (int32_t *)__this;
    if (pSVar3 != (System_Int32_array *)0x0) {
      if ((uint)pSVar3->max_length <= (uint)index) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      pSVar3->m_Items[index] = 0;
      pSVar3 = *array2;
      cellType = (int32_t *)0x0;
      if (pSVar3 != (System_Int32_array *)0x0) {
        if ((uint)pSVar3->max_length <= (uint)index) {
          uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar2,0);
        }
        pSVar3->m_Items[index] = 0;
        return;
      }
    }
  }
  else if (crtCellType == 1) {
    iVar1 = *cellType;
    if (iVar1 == 2) goto LAB_1805ee66d;
    if (iVar1 == 3) {
      return;
    }
    if (iVar1 == 1) {
      *flag1 = true;
      *flag2 = true;
    }
    *cellType = 1;
    pSVar3 = *array1;
    if (pSVar3 != (System_Int32_array *)0x0) {
      if ((uint)pSVar3->max_length <= (uint)index) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      pSVar3->m_Items[index] = 1;
      pSVar3 = *array2;
      cellType = (int32_t *)0x0;
      if (pSVar3 != (System_Int32_array *)0x0) {
        if ((uint)pSVar3->max_length <= (uint)index) {
          uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar2,0);
        }
        goto LAB_1805ee603;
      }
    }
  }
  else {
    if ((crtCellType != 2) || (iVar1 = *cellType, iVar1 == 1)) {
LAB_1805ee66d:
      *flag1 = false;
      *flag2 = false;
      *cellType = 3;
      return;
    }
    if (iVar1 == 3) {
      return;
    }
    if (iVar1 == 2) {
      *flag1 = true;
      *flag2 = true;
    }
    *cellType = 2;
    pSVar3 = *array1;
    if (pSVar3 != (System_Int32_array *)0x0) {
      if ((uint)pSVar3->max_length <= (uint)index) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      pSVar3->m_Items[index] = 1;
      pSVar3 = *array2;
      cellType = (int32_t *)0x0;
      if (pSVar3 != (System_Int32_array *)0x0) {
        if ((uint)pSVar3->max_length <= (uint)index) {
          uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar2,0);
        }
LAB_1805ee603:
        pSVar3->m_Items[index] = 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(cellType);
}


// ==== GoBangUIPanel$$Judgment6 @ 1805ee730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__Judgment6
               (GoBangUIPanel_o *__this,int32_t crtCellType,System_Int32_array **array,bool *flag,
               int32_t cellType,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  undefined8 uVar2;
  
  if (crtCellType == 0) {
    pSVar1 = *array;
    if (pSVar1 != (System_Int32_array *)0x0) {
      if ((uint)pSVar1->max_length < 6) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      pSVar1->m_Items[5] = 0;
      return;
    }
  }
  else if (crtCellType == 1) {
    if (cellType == 2) goto LAB_1805ee797;
    if (cellType == 3) {
      return;
    }
    if (cellType == 1) {
      *flag = true;
    }
    pSVar1 = *array;
    if (pSVar1 != (System_Int32_array *)0x0) {
      if ((uint)pSVar1->max_length < 6) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      goto LAB_1805ee765;
    }
  }
  else {
    if ((crtCellType != 2) || (cellType == 1)) {
LAB_1805ee797:
      *flag = false;
      return;
    }
    if (cellType == 3) {
      return;
    }
    if (cellType == 2) {
      *flag = true;
    }
    pSVar1 = *array;
    if (pSVar1 != (System_Int32_array *)0x0) {
      if ((uint)pSVar1->max_length < 6) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
LAB_1805ee765:
      pSVar1->m_Items[5] = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$Evaluation @ 1805ee7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GoBangUIPanel__Evaluation
                (GoBangUIPanel_o *__this,bool isWhite,System_Int32_array *map,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *input;
  System_Int32_array *input_00;
  System_Int32_array *input_01;
  byte bVar2;
  int32_t iVar3;
  uint uVar4;
  int32_t iVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  float fVar14;
  bool local_res8 [8];
  char local_res10;
  bool local_e8;
  bool local_e7;
  bool local_e6;
  bool local_e5;
  bool local_e4;
  bool local_e3;
  bool local_e2 [2];
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  int local_d0;
  int32_t local_cc;
  int32_t local_c8;
  int32_t local_c4;
  int local_c0;
  int32_t local_bc;
  int32_t local_b8;
  int32_t local_b4;
  int32_t local_b0;
  int local_ac;
  System_Int32_array *local_a8;
  System_Int32_array *local_a0;
  System_Int32_array *local_98;
  System_Int32_array *local_90;
  System_Int32_array *local_88;
  System_Int32_array *local_80;
  System_Int32_array *local_78;
  System_Int32_array *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  local_res10 = isWhite;
  if (DAT_1826c3b48 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x263f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x263f4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b48 = '\x01';
  }
  local_88 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,5);
  local_a8 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
  local_80 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,5);
  local_a0 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
  local_78 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,5);
  local_98 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
  local_70 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,5);
  local_90 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
  fVar14 = 0.0;
  local_c0 = 0;
  if (0 < (__this->fields)._Width_k__BackingField) {
    do {
      iVar13 = 0;
      if (0 < (__this->fields)._Height_k__BackingField) {
        local_ac = -local_c0;
        do {
          local_e5 = false;
          local_res8[0] = false;
          local_e4 = false;
          local_e8 = false;
          local_e3 = false;
          local_e7 = false;
          local_e2[0] = false;
          local_e6 = false;
          local_bc = 0;
          local_cc = 0;
          local_c8 = 0;
          local_c4 = 0;
          local_d0 = iVar13 - local_c0;
          iVar9 = local_c0;
          iVar11 = iVar13;
          do {
            iVar8 = local_c0;
            if ((((iVar9 < 0) || ((__this->fields)._Width_k__BackingField <= iVar9)) || (iVar13 < 0)
                ) || ((__this->fields)._Height_k__BackingField <= iVar13)) {
              local_b4 = 3;
            }
            else {
              if (map == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
              local_b4 = FUN_180015b40(map,(longlong)iVar9,(longlong)iVar13);
            }
            iVar7 = local_d0;
            if (((iVar8 < 0) || ((__this->fields)._Width_k__BackingField <= iVar8)) ||
               ((iVar1 = local_d0 + iVar9, iVar1 < 0 ||
                ((__this->fields)._Height_k__BackingField <= iVar1)))) {
              local_b0 = 3;
            }
            else {
              if (map == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
              local_b0 = FUN_180015b40(map,(longlong)iVar8,(longlong)iVar1);
            }
            iVar7 = iVar7 + iVar9;
            if (((iVar9 < 0) || ((__this->fields)._Width_k__BackingField <= iVar9)) ||
               ((iVar7 < 0 || ((__this->fields)._Height_k__BackingField <= iVar7)))) {
              local_b8 = 3;
              if (-1 < iVar9) goto LAB_1805eea54;
LAB_1805eea86:
              iVar3 = 3;
            }
            else {
              if (map == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
              local_b8 = FUN_180015b40(map,(longlong)iVar9,(longlong)iVar7);
LAB_1805eea54:
              if ((((__this->fields)._Width_k__BackingField <= iVar9) || (iVar11 < 0)) ||
                 ((__this->fields)._Height_k__BackingField <= iVar11)) goto LAB_1805eea86;
              if (map == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
              iVar3 = FUN_180015b40(map,(longlong)iVar9,(longlong)iVar11);
            }
            iVar8 = local_ac + iVar9;
            GoBangUIPanel__Judgment5
                      (__this,local_b4,iVar8,&local_88,&local_a8,&local_e5,local_res8,&local_bc,
                       (MethodInfo *)0x0);
            GoBangUIPanel__Judgment5
                      (__this,local_b0,iVar8,&local_80,&local_a0,&local_e4,&local_e8,&local_cc,
                       (MethodInfo *)0x0);
            GoBangUIPanel__Judgment5
                      (__this,local_b8,iVar8,&local_78,&local_98,&local_e3,&local_e7,&local_c8,
                       (MethodInfo *)0x0);
            GoBangUIPanel__Judgment5
                      (__this,iVar3,iVar8,&local_70,&local_90,local_e2,&local_e6,&local_c4,
                       (MethodInfo *)0x0);
            iVar8 = local_c0;
            iVar9 = iVar9 + 1;
            iVar11 = iVar11 + -1;
          } while (local_ac + iVar9 < 5);
          lVar12 = (longlong)local_c0;
          iVar9 = local_c0 + 5;
          if (((iVar9 < 0) || ((__this->fields)._Width_k__BackingField <= iVar9)) ||
             ((iVar13 < 0 || ((__this->fields)._Height_k__BackingField <= iVar13)))) {
            iVar11 = 3;
          }
          else {
            if (map == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
            iVar11 = FUN_180015b40(map,(longlong)iVar9);
          }
          iVar7 = iVar13 + 5;
          if (((iVar8 < 0) || ((__this->fields)._Width_k__BackingField <= iVar8)) ||
             ((iVar7 < 0 || ((__this->fields)._Height_k__BackingField <= iVar7)))) {
            iVar8 = 3;
          }
          else {
            if (map == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
            iVar8 = FUN_180015b40(map,lVar12);
          }
          if ((((iVar9 < 0) || ((__this->fields)._Width_k__BackingField <= iVar9)) || (iVar7 < 0))
             || ((__this->fields)._Height_k__BackingField <= iVar7)) {
            local_d0 = 3;
          }
          else {
            if (map == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
            local_d0 = FUN_180015b40(map,(longlong)iVar9);
          }
          if (((iVar9 < 0) || ((__this->fields)._Width_k__BackingField <= iVar9)) ||
             ((iVar13 + -5 < 0 || ((__this->fields)._Height_k__BackingField <= iVar13 + -5)))) {
            iVar9 = 3;
          }
          else {
            if (map == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
            iVar9 = FUN_180015b40(map,(longlong)iVar9);
          }
          input_01 = local_90;
          input_00 = local_98;
          input = local_a0;
          if (iVar11 == 0) {
            if (local_a8 == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
            if ((uint)local_a8->max_length < 6) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            local_a8->m_Items[5] = 0;
            local_e0 = (uint)local_res8[0];
          }
          else if (iVar11 == 1) {
            if (local_bc == 2) goto LAB_1805eed48;
            if (local_bc == 3) goto LAB_1805eed3e;
            bVar2 = local_res8[0];
            if (local_bc == 1) {
              bVar2 = 1;
            }
            local_e0 = CONCAT31(local_e0._1_3_,bVar2);
            if (local_a8 == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
            if ((uint)local_a8->max_length < 6) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            local_a8->m_Items[5] = 1;
          }
          else if ((iVar11 == 2) && (local_bc != 1)) {
            if (local_bc == 3) {
LAB_1805eed3e:
              local_e0 = (uint)local_res8[0];
            }
            else {
              local_e0 = (uint)local_res8[0];
              if (local_bc == 2) {
                local_e0 = 1;
              }
              if (local_a8 == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
              if ((uint)local_a8->max_length < 6) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              local_a8->m_Items[5] = 1;
            }
          }
          else {
LAB_1805eed48:
            local_e0 = (uint)local_e0._1_3_ << 8;
          }
          uVar10 = 1;
          if (iVar8 == 0) {
            if (local_a0 == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
            if ((uint)local_a0->max_length < 6) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            local_a0->m_Items[5] = 0;
            local_dc = (uint)local_e8;
          }
          else if (iVar8 == 1) {
            if (local_cc == 2) goto LAB_1805eee0f;
            if (local_cc == 3) goto LAB_1805eee03;
            uVar4 = (uint)local_e8;
            if (local_cc == 1) {
              uVar4 = uVar10;
            }
            local_dc = CONCAT31(local_dc._1_3_,(char)uVar4);
            if (local_a0 == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
            if ((uint)local_a0->max_length < 6) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            local_a0->m_Items[5] = 1;
          }
          else if ((iVar8 == 2) && (local_cc != 1)) {
            if (local_cc == 3) {
LAB_1805eee03:
              local_dc = (uint)local_e8;
            }
            else {
              local_dc = (uint)local_e8;
              if (local_cc == 2) {
                local_dc = uVar10;
              }
              if (local_a0 == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
              if ((uint)local_a0->max_length < 6) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              local_a0->m_Items[5] = 1;
            }
          }
          else {
LAB_1805eee0f:
            local_dc = (uint)local_dc._1_3_ << 8;
          }
          if (local_d0 == 0) {
            if (local_98 == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
            if ((uint)local_98->max_length < 6) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            local_98->m_Items[5] = 0;
            local_d8 = (uint)local_e7;
          }
          else if (local_d0 == 1) {
            if (local_c8 == 2) goto LAB_1805eeec7;
            if (local_c8 == 3) goto LAB_1805eeebd;
            uVar4 = (uint)local_e7;
            if (local_c8 == 1) {
              uVar4 = uVar10;
            }
            local_d8 = CONCAT31(local_d8._1_3_,(char)uVar4);
            if (local_98 == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
            if ((uint)local_98->max_length < 6) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            local_98->m_Items[5] = 1;
          }
          else if ((local_d0 == 2) && (local_c8 != 1)) {
            if (local_c8 == 3) {
LAB_1805eeebd:
              local_d8 = (uint)local_e7;
            }
            else {
              local_d8 = (uint)local_e7;
              if (local_c8 == 2) {
                local_d8 = uVar10;
              }
              if (local_98 == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
              if ((uint)local_98->max_length < 6) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              local_98->m_Items[5] = 1;
            }
          }
          else {
LAB_1805eeec7:
            local_d8 = (uint)local_d8._1_3_ << 8;
          }
          if (iVar9 == 0) {
            if (local_90 == (System_Int32_array *)0x0) {
LAB_1805ef1ad:
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)local_90->max_length < 6) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            local_90->m_Items[5] = 0;
LAB_1805eef8d:
            local_d4 = (uint)local_e6;
          }
          else {
            if (iVar9 == 1) {
              if (local_c4 == 2) goto LAB_1805eef6d;
              if (local_c4 != 3) {
                uVar4 = (uint)local_e6;
                if (local_c4 == 1) {
                  uVar4 = uVar10;
                }
                local_d4 = CONCAT31(local_d4._1_3_,(char)uVar4);
                if (local_90 == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
                if ((uint)local_90->max_length < 6) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                local_90->m_Items[5] = 1;
                goto LAB_1805eef95;
              }
              goto LAB_1805eef8d;
            }
            if ((iVar9 == 2) && (local_c4 != 1)) {
              if (local_c4 == 3) goto LAB_1805eef8d;
              local_d4 = (uint)local_e6;
              if (local_c4 == 2) {
                local_d4 = uVar10;
              }
              if (local_90 == (System_Int32_array *)0x0) goto LAB_1805ef1ad;
              if ((uint)local_90->max_length < 6) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              local_90->m_Items[5] = 1;
            }
            else {
LAB_1805eef6d:
              local_d4 = (uint)local_d4._1_3_ << 8;
            }
          }
LAB_1805eef95:
          if (local_e5 != false) {
            uVar4 = 0xffffffff;
            if (local_bc == 2) {
              uVar4 = uVar10;
            }
            iVar3 = GoBangUIPanel__GetScore5(__this,local_88,(MethodInfo *)0x0);
            fVar14 = fVar14 + (float)(int)(iVar3 * uVar4);
          }
          if ((char)local_e0 != '\0') {
            iVar9 = -1;
            if (local_bc == 2) {
              iVar9 = 1;
            }
            iVar3 = GoBangUIPanel__GetScore6(__this,local_a8,(MethodInfo *)0x0);
            fVar14 = fVar14 + (float)(iVar3 * iVar9);
          }
          if (local_e4 != false) {
            iVar9 = -1;
            if (local_cc == 2) {
              iVar9 = 1;
            }
            iVar3 = GoBangUIPanel__GetScore5(__this,local_80,(MethodInfo *)0x0);
            fVar14 = fVar14 + (float)(iVar3 * iVar9);
          }
          if ((char)local_dc != '\0') {
            iVar9 = -1;
            if (local_cc == 2) {
              iVar9 = 1;
            }
            iVar3 = GoBangUIPanel__GetScore6(__this,input,(MethodInfo *)0x0);
            fVar14 = fVar14 + (float)(iVar3 * iVar9);
          }
          iVar3 = local_c8;
          if (local_e3 != false) {
            iVar9 = -1;
            if (local_c8 == 2) {
              iVar9 = 1;
            }
            iVar5 = GoBangUIPanel__GetScore5(__this,local_78,(MethodInfo *)0x0);
            fVar14 = fVar14 + (float)(iVar5 * iVar9);
          }
          if ((char)local_d8 != '\0') {
            iVar9 = -1;
            if (iVar3 == 2) {
              iVar9 = 1;
            }
            iVar3 = GoBangUIPanel__GetScore6(__this,input_00,(MethodInfo *)0x0);
            fVar14 = fVar14 + (float)(iVar3 * iVar9);
          }
          iVar3 = local_c4;
          if (local_e2[0] != false) {
            iVar9 = -1;
            if (local_c4 == 2) {
              iVar9 = 1;
            }
            iVar5 = GoBangUIPanel__GetScore5(__this,local_70,(MethodInfo *)0x0);
            fVar14 = fVar14 + (float)(iVar5 * iVar9);
          }
          if ((char)local_d4 != '\0') {
            iVar9 = -1;
            if (iVar3 == 2) {
              iVar9 = 1;
            }
            iVar3 = GoBangUIPanel__GetScore6(__this,input_01,(MethodInfo *)0x0);
            fVar14 = fVar14 + (float)(iVar3 * iVar9);
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < (__this->fields)._Height_k__BackingField);
      }
      local_c0 = local_c0 + 1;
    } while (local_c0 < (__this->fields)._Width_k__BackingField);
  }
  if (local_res10 == '\0') {
    fVar14 = (float)((uint)fVar14 ^ DAT_182367740);
  }
  return fVar14;
}


// ==== GoBangUIPanel$$GetScore5 @ 1805ef270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoBangUIPanel__GetScore5
                  (GoBangUIPanel_o *__this,System_Int32_array *input,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_Int32_array_array *pSVar3;
  System_Int32_array *pSVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ba6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ba6 = '\x01';
  }
  if ((((GoBangUIPanel_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((GoBangUIPanel_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(GoBangUIPanel_TypeInfo);
  }
  pSVar3 = GoBangUIPanel_TypeInfo->static_fields->ScoreTable5;
  uVar7 = 0;
  if (pSVar3 != (System_Int32_array_array *)0x0) {
    uVar1 = (uint)pSVar3->max_length;
    while( true ) {
      if ((int)uVar1 <= (int)uVar7) {
        return 0;
      }
      if (uVar1 <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pSVar4 = pSVar3->m_Items[(int)uVar7];
      uVar5 = 0;
      if (input == (System_Int32_array *)0x0) break;
      while( true ) {
        if ((uint)input->max_length <= uVar5) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1805ef3a2;
        uVar2 = (uint)pSVar4->max_length;
        if (uVar2 <= uVar5) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (input->m_Items[(int)uVar5] != pSVar4->m_Items[(int)uVar5]) break;
        uVar5 = uVar5 + 1;
        if (4 < (int)uVar5) {
          if (uVar2 < 6) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          return pSVar4->m_Items[5];
        }
      }
      uVar7 = uVar7 + 1;
    }
  }
LAB_1805ef3a2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$GetScore6 @ 1805ef3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoBangUIPanel__GetScore6
                  (GoBangUIPanel_o *__this,System_Int32_array *input,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_Int32_array_array *pSVar3;
  System_Int32_array *pSVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b61 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2640c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b61 = '\x01';
  }
  if ((((GoBangUIPanel_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((GoBangUIPanel_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(GoBangUIPanel_TypeInfo);
  }
  pSVar3 = GoBangUIPanel_TypeInfo->static_fields->ScoreTable6;
  uVar7 = 0;
  if (pSVar3 != (System_Int32_array_array *)0x0) {
    uVar1 = (uint)pSVar3->max_length;
    while( true ) {
      if ((int)uVar1 <= (int)uVar7) {
        return 0;
      }
      if (uVar1 <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pSVar4 = pSVar3->m_Items[(int)uVar7];
      uVar5 = 0;
      if (input == (System_Int32_array *)0x0) break;
      while( true ) {
        if ((uint)input->max_length <= uVar5) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1805ef513;
        uVar2 = (uint)pSVar4->max_length;
        if (uVar2 <= uVar5) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (input->m_Items[(int)uVar5] != pSVar4->m_Items[(int)uVar5]) break;
        uVar5 = uVar5 + 1;
        if (5 < (int)uVar5) {
          if (uVar2 < 7) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          return pSVar4->m_Items[6];
        }
      }
      uVar7 = uVar7 + 1;
    }
  }
LAB_1805ef513:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$CompareIntArray @ 1805ef550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GoBangUIPanel__CompareIntArray
               (GoBangUIPanel_o *__this,System_Int32_array *arr1,System_Int32_array *arr2,
               int32_t length,MethodInfo *method)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (0 < length) {
    uVar1 = 0;
    if (arr1 == (System_Int32_array *)0x0) {
LAB_1805ef59b:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      if ((uint)arr1->max_length <= uVar1) {
        uVar2 = FUN_180115770(__this);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      if (arr2 == (System_Int32_array *)0x0) goto LAB_1805ef59b;
      if ((uint)arr2->max_length <= uVar1) {
        uVar2 = FUN_180115770(__this);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      __this = (GoBangUIPanel_o *)(ulonglong)(uint)arr2->m_Items[(int)uVar1];
      if (arr1->m_Items[(int)uVar1] != arr2->m_Items[(int)uVar1]) {
        return false;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < length);
  }
  return true;
}


// ==== GoBangUIPanel$$get_Width @ 1805ef5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoBangUIPanel__get_Width(GoBangUIPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._Width_k__BackingField;
}


// ==== GoBangUIPanel$$set_Width @ 1805ef5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__set_Width(GoBangUIPanel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Width_k__BackingField = value;
  return;
}


// ==== GoBangUIPanel$$get_Height @ 1805ef5f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoBangUIPanel__get_Height(GoBangUIPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._Height_k__BackingField;
}


// ==== GoBangUIPanel$$set_Height @ 1805ef600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__set_Height(GoBangUIPanel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Height_k__BackingField = value;
  return;
}


// ==== GoBangUIPanel$$GetCellType @ 1805ef610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoBangUIPanel__GetCellType
                  (GoBangUIPanel_o *__this,System_Int32_array *map,int32_t x,int32_t y,
                  MethodInfo *method)

{
  int32_t iVar1;
  
  if ((((x < 0) || ((__this->fields)._Width_k__BackingField <= x)) || (y < 0)) ||
     ((__this->fields)._Height_k__BackingField <= y)) {
    return 3;
  }
  if (map == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = FUN_180015b40(map,(longlong)x,(longlong)y);
  return iVar1;
}


// ==== GoBangUIPanel$$StartGame @ 1805ef660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__StartGame(GoBangUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  System_Int32_array *pSVar10;
  undefined8 uVar11;
  UnityEngine_Sprite_o *pUVar12;
  float fVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b8d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26454 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b8d = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar6 != '\0') {
    return;
  }
  piVar1 = &(__this->fields)._netBarTime;
  *piVar1 = *piVar1 - (__this->fields).PerTime;
  pUVar2 = (__this->fields).resultTran;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(pUVar2);
    if (lVar9 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar8;
      }
      (*DAT_1826ccce0)(lVar9,0);
      pUVar2 = (__this->fields).lastPieceFlag;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar8;
        }
        lVar9 = (*DAT_1826cda70)(pUVar2);
        if (lVar9 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826ccce0 = pcVar8;
          }
          (*DAT_1826ccce0)(lVar9,0);
          pUVar2 = (__this->fields).nextPieceFlag;
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar8 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cda70 = pcVar8;
            }
            lVar9 = (*DAT_1826cda70)(pUVar2);
            if (lVar9 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar8 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ccce0 = pcVar8;
              }
              (*DAT_1826ccce0)(lVar9,1);
              pUVar3 = (__this->fields).restartBtn;
              if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar8 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cda70 = pcVar8;
                }
                lVar9 = (*DAT_1826cda70)(pUVar3);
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
                  pUVar4 = (__this->fields).noMoney;
                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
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
                    (*DAT_1826ccce0)(pUVar4,0);
                    (__this->fields)._gameOver = false;
                    (__this->fields)._Width_k__BackingField = 0xf;
                    (__this->fields)._Height_k__BackingField = 0xf;
                    local_28 = 0xf;
                    local_20 = 0xf;
                    pSVar10 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
                    (__this->fields)._map = pSVar10;
                    (__this->fields)._currentPlayer = 1;
                    (__this->fields)._pieceCount = 0;
                    (__this->fields).depth = 2;
                    (__this->fields)._nextIndex = -1;
                    (__this->fields)._isThinking = false;
                    if (DAT_1826cf1f0 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::get_value()");
                      if (pcVar8 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.Random::get_value()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cf1f0 = pcVar8;
                    }
                    fVar13 = (float)(*DAT_1826cf1f0)();
                    iVar7 = (_DAT_182366030 < (double)fVar13) + 1;
                    (__this->fields).aiType = ((double)fVar13 <= _DAT_182366030) + 1;
                    (__this->fields).meType = iVar7;
                    pUVar5 = (__this->fields).mePanSp;
                    if (iVar7 == 1) {
                      pUVar12 = (__this->fields).blackPanSp;
                    }
                    else {
                      pUVar12 = (__this->fields).whitePanSp;
                    }
                    if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
                      UnityEngine_UI_Image__set_sprite(pUVar5,pUVar12,0);
                      pUVar5 = (__this->fields).mePieceSp;
                      if ((__this->fields).meType == 1) {
                        pUVar12 = (__this->fields).blackSp;
                      }
                      else {
                        pUVar12 = (__this->fields).whiteSp;
                      }
                      if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
                        UnityEngine_UI_Image__set_sprite(pUVar5,pUVar12,0);
                        pUVar5 = (__this->fields).aiPanSp;
                        if ((__this->fields).meType == 1) {
                          pUVar12 = (__this->fields).whitePanSp;
                        }
                        else {
                          pUVar12 = (__this->fields).blackPanSp;
                        }
                        if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
                          UnityEngine_UI_Image__set_sprite(pUVar5,pUVar12,0);
                          pUVar5 = (__this->fields).aiPieceSp;
                          if ((__this->fields).meType == 1) {
                            pUVar12 = (__this->fields).whiteSp;
                          }
                          else {
                            pUVar12 = (__this->fields).blackSp;
                          }
                          if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
                            UnityEngine_UI_Image__set_sprite(pUVar5,pUVar12,0);
                            pUVar2 = (__this->fields).nextPieceFlag;
                            if ((__this->fields).aiType == 1) {
                              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar8 == (code *)0x0) {
                                    uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar11,0);
                                  }
                                  DAT_1826cda70 = pcVar8;
                                }
                                lVar9 = (*DAT_1826cda70)(pUVar2);
                                if ((lVar9 != 0) &&
                                   (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                                      (lVar9,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  ), lVar9 != 0)) {
                                  UnityEngine_UI_Image__set_sprite(lVar9,(__this->fields).whiteSp,0)
                                  ;
                                  (__this->fields)._isThinking = true;
                                  GoBangUIPanel__Thinking
                                            (__this,true,(__this->fields)._map,(MethodInfo *)0x0);
                                  goto LAB_1805efb85;
                                }
                              }
                            }
                            else if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar8 == (code *)0x0) {
                                  uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar11,0);
                                }
                                DAT_1826cda70 = pcVar8;
                              }
                              lVar9 = (*DAT_1826cda70)(pUVar2);
                              if ((lVar9 != 0) &&
                                 (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                                    (lVar9,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  ), lVar9 != 0)) {
                                UnityEngine_UI_Image__set_sprite(lVar9,(__this->fields).blackSp,0);
LAB_1805efb85:
                                GoBangUIPanel__UpdateCurSp(__this,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$Update @ 1805efcc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__Update(GoBangUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  FrameWork_CameraManager_o *pFVar2;
  UnityEngine_Camera_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Int32_array *pSVar5;
  intptr_t *piVar6;
  float fVar7;
  int row;
  int col;
  int iVar8;
  System_Action_o *pCallback;
  int64_t iVar9;
  code *pcVar10;
  longlong lVar11;
  UnityEngine_Vector3_o *pUVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3_Fields local_88;
  UnityEngine_Vector3_Fields local_78;
  undefined1 local_68 [16];
  undefined8 local_58;
  
  if (DAT_1826c3b4e == '\0') {
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    local_68._8_8_ = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26474 + DAT_1826bf490),local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b4e = '\x01';
  }
  if (((__this->fields)._nextIndex != -1) && ((__this->fields)._isThinking != false)) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1805f00e7;
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar6 = Method_GoBangUIPanel_<Update>b__80_0__;
    (pCallback->fields).super.super.method_ptr = *Method_GoBangUIPanel_<Update>b__80_0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar6;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_1805f00e7;
    iVar9 = FrameWork_CoroutineManager__CallDelay
                      (__this_00,DAT_182365edc,pCallback,(MethodInfo *)0x0);
    (__this->fields)._timer2 = iVar9;
    (__this->fields)._isThinking = false;
  }
  if ((__this->fields)._gameOver != false) {
    return;
  }
  if ((__this->fields)._currentPlayer != (__this->fields).meType) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) {
    pUVar3 = (pFVar2->fields).UICamera;
    local_88.x = 0.0;
    local_88.y = 0.0;
    local_88.z = 0.0;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826d4ac8 = pcVar10;
    }
    (*DAT_1826d4ac8)(&local_88);
    if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
      local_68._0_4_ = local_88.x;
      local_68._4_4_ = local_88.y;
      local_68._8_4_ = local_88.z;
      local_78.x = 0.0;
      local_78.y = 0.0;
      local_78.z = 0.0;
      if (DAT_1826ce1c0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ce1c0 = pcVar10;
      }
      (*DAT_1826ce1c0)(pUVar3,local_68,2,&local_78);
      pUVar4 = (__this->fields).board;
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        local_68._0_4_ = local_78.x;
        local_68._4_4_ = local_78.y;
        local_68._8_4_ = local_78.z;
        local_88.x = 0.0;
        local_88.y = 0.0;
        local_88.z = 0.0;
        if (DAT_1826ca928 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar13 = FUN_180116240(
                                  "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826ca928 = pcVar10;
        }
        (*DAT_1826ca928)(pUVar4,local_68,&local_88);
        pUVar4 = (__this->fields).zeroPos;
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          local_78.x = 0.0;
          local_78.y = 0.0;
          local_78.z = 0.0;
          if (DAT_1826cb250 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cb250 = pcVar10;
          }
          (*DAT_1826cb250)(pUVar4,&local_78);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar15 = local_88.x - local_78.x;
          fVar14 = local_88.y - local_78.y;
          pUVar4 = (__this->fields).board;
          if ((pUVar4 != (UnityEngine_Transform_o *)0x0) &&
             (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__)
             , lVar11 != 0)) {
            fVar7 = (float)UnityEngine_RectTransform__get_sizeDelta(lVar11,0);
            fVar7 = fVar7 / _DAT_1823665d0;
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            row = UnityEngine_Mathf__RoundToInt(fVar14 / fVar7,0);
            col = UnityEngine_Mathf__RoundToInt(fVar15 / fVar7,0);
            if ((((-1 < row) && (row < (__this->fields)._Width_k__BackingField)) && (-1 < col)) &&
               (col < (__this->fields)._Height_k__BackingField)) {
              pSVar5 = (__this->fields)._map;
              if (pSVar5 == (System_Int32_array *)0x0) goto LAB_1805f00e7;
              iVar8 = FUN_180015b40(pSVar5,(longlong)row,(longlong)col);
              if (iVar8 == 0) {
                pUVar4 = (__this->fields).nextPieceFlag;
                pUVar12 = GoBangUIPanel__GetPicecPos
                                    ((UnityEngine_Vector3_o *)&local_78,__this,row,col,
                                     (MethodInfo *)0x0);
                if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_1805f00e7;
                local_68._0_4_ = (pUVar12->fields).x;
                local_68._4_4_ = (pUVar12->fields).y;
                local_68._8_4_ = (pUVar12->fields).z;
                if (DAT_1826ca9c0 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826ca9c0 = pcVar10;
                }
                (*DAT_1826ca9c0)(pUVar4,local_68);
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_1805f00e7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$OnEsc @ 1805f0150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__OnEsc(GoBangUIPanel_o *__this,MethodInfo *method)

{
  GoBangUIPanel__OnExit(__this,(MethodInfo *)0x0);
  return;
}


// ==== GoBangUIPanel$$.ctor @ 1805f0160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel___ctor(GoBangUIPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  System_Random_o *pSVar2;
  LARGE_INTEGER local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b8c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26484 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b8c = '\x01';
  }
  (__this->fields)._gameOver = true;
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._allPieceObjs = pSVar1;
  (__this->fields).PerTime = 10;
  pSVar2 = (System_Random_o *)FUN_18011e230(System_Random_TypeInfo);
  if (DAT_1826bf410 == 0) {
    QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_1826bf410);
  }
  QueryPerformanceCounter(&local_res8);
  System_Random___ctor(pSVar2,(local_res8.QuadPart * 1000) / DAT_1826bf410,0);
  (__this->fields)._random = pSVar2;
  (__this->fields).depth = 2;
  (__this->fields)._nextIndex = -1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== GoBangUIPanel$$.cctor @ 1805f0290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel___cctor(MethodInfo *method)

{
  System_Int32_array_array *pSVar1;
  System_Int32_array *pSVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3bb1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2647c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bb1 = '\x01';
  }
  pSVar1 = (System_Int32_array_array *)FUN_18010dcc0(int_____TypeInfo,0xd);
  pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_EAB86BF58A2E189B028FFEDC6F5C4A8C41292B9D,0)
  ;
  if (pSVar1 != (System_Int32_array_array *)0x0) {
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((int)pSVar1->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[0] = pSVar2;
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_4FB9995FE590E4B9AFFFDD9C36BD58CD4FA25BB5,
               0);
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar1->max_length < 2) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[1] = pSVar2;
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_B36048FBED6EF1D37CA9CFE8AEA317D7C1C86603,
               0);
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar1->max_length < 3) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[2] = pSVar2;
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_C83C0D67301BF2E7901E03637A2A3358A405308E,
               0);
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar1->max_length < 4) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[3] = pSVar2;
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_548114F648B575AE2187F4EEC2EAE12849BAD9F5,
               0);
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar1->max_length < 5) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[4] = pSVar2;
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_93AA31D7C1657606EFFEC0604723DE773D1EB076,
               0);
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar1->max_length < 6) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[5] = pSVar2;
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_F3CC1268C5258B4981520F0356F10714C5300359,
               0);
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar1->max_length < 7) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[6] = pSVar2;
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_DC7ABB28DF8A885AE09AE6E4E5FC31994670BC46,
               0);
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar1->max_length < 8) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[7] = pSVar2;
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_204AC7BD61F516BD2F7EFBC8F0110AD53BA010BD,
               0);
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar1->max_length < 9) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[8] = pSVar2;
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_0F891A2E9507B6D5EEA8E433BCE060F075C47206,
               0);
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar1->max_length < 10) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[9] = pSVar2;
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_5281BF93C4BE861F0BE6ED8DB4FADB7DD8768697,
               0);
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar1->max_length < 0xb) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[10] = pSVar2;
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_03E69184F86EFBEBE3F843DFCAA6597142FE6223,
               0);
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar1->max_length < 0xc) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[0xb] = pSVar2;
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_8D404596F0DC227CED1430C71B160F68BEEBBD24,
               0);
    if (pSVar2 != (System_Int32_array *)0x0) {
      lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar1->max_length < 0xd) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar1->m_Items[0xc] = pSVar2;
    GoBangUIPanel_TypeInfo->static_fields->ScoreTable5 = pSVar1;
    pSVar1 = (System_Int32_array_array *)FUN_18010dcc0(int_____TypeInfo,3);
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,7);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (pSVar2,Field_<PrivateImplementationDetails>_003635139D22F59B93F159B76171A4E710F9A300,
               0);
    if (pSVar1 != (System_Int32_array_array *)0x0) {
      if (pSVar2 != (System_Int32_array *)0x0) {
        lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pSVar1->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pSVar1->m_Items[0] = pSVar2;
      pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,7);
      System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                (pSVar2,
                 Field_<PrivateImplementationDetails>_8FB2EE2DB110EB8C6AA721869FDBE7AB30581C23,0);
      if (pSVar2 != (System_Int32_array *)0x0) {
        lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((uint)pSVar1->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pSVar1->m_Items[1] = pSVar2;
      pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,7);
      System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                (pSVar2,
                 Field_<PrivateImplementationDetails>_A5A450969DF6A92F7BC72DFF10A907333B7D7089,0);
      if (pSVar2 != (System_Int32_array *)0x0) {
        lVar3 = FUN_18011e180(pSVar2,(((pSVar1->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((uint)pSVar1->max_length < 3) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pSVar1->m_Items[2] = pSVar2;
      GoBangUIPanel_TypeInfo->static_fields->ScoreTable6 = pSVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$<OnExit>b__40_0 @ 1805f0a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__<OnExit>b__40_0(GoBangUIPanel_o *__this,MethodInfo *method)

{
  CCancellationToken_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  intptr_t *piVar3;
  System_Object_array *pSVar4;
  System_Action_o *act;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  int32_t local_res8 [2];
  
  if (DAT_1826c3b9c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26460 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b9c = '\x01';
  }
  __this_00 = (__this->fields).ctx;
  if ((__this_00 != (CCancellationToken_o *)0x0) &&
     ((__this_00->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
    CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
  }
  if ((__this->fields)._gameOver == false) {
    GoBangUIPanel__ModifyTime(__this,(MethodInfo *)0x0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields)._isBar == false) {
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar2 = (pFVar1->fields).m_UIManager;
      pSVar4 = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
      if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar2,0x79,false,pSVar4,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_UIManager;
    if ((((GoBangUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((GoBangUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    act = GoBangUIPanel_<>c_TypeInfo->static_fields->__9__40_1;
    if (act == (System_Action_o *)0x0) {
      if ((((GoBangUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoBangUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar5 = (Il2CppObject *)GoBangUIPanel_<>c_TypeInfo->static_fields->__9;
      act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar3 = Method_GoBangUIPanel_<>c_<OnExit>b__40_1__;
      (act->fields).super.super.method_ptr = *Method_GoBangUIPanel_<>c_<OnExit>b__40_1__;
      (act->fields).super.super.method = (intptr_t)piVar3;
      (act->fields).super.super.m_target = pIVar5;
      GoBangUIPanel_<>c_TypeInfo->static_fields->__9__40_1 = act;
    }
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = (__this->fields)._netBarTime;
    pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if (pSVar4 != (System_Object_array *)0x0) {
      if ((pIVar5 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pSVar4->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar4->m_Items[0] = pIVar5;
      if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar2,0x79,act,pSVar4,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$<ShowResult>b__47_0 @ 1805f0cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__<ShowResult>b__47_0(GoBangUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).resultTran;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
      (*DAT_1826ccce0)(lVar3,1);
      (__this->fields)._isWaitShowResult = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel$$<Update>b__80_0 @ 1805f0d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel__<Update>b__80_0(GoBangUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (__this->fields)._nextIndex;
  iVar2 = (__this->fields)._Width_k__BackingField;
  GoBangUIPanel__SetPiece(__this,iVar1 / iVar2,iVar1 % iVar2,(MethodInfo *)0x0);
  (__this->fields)._nextIndex = -1;
  return;
}


// ==== GoBangUIPanel.<>c$$.cctor @ 1805f0dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel_<>c___cctor(MethodInfo *method)

{
  GoBangUIPanel___c_o *pGVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b52 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5350c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b52 = '\x01';
  }
  pGVar1 = (GoBangUIPanel___c_o *)FUN_18011e230(GoBangUIPanel_<>c_TypeInfo);
  GoBangUIPanel_<>c_TypeInfo->static_fields->__9 = pGVar1;
  return;
}


// ==== GoBangUIPanel.<>c__DisplayClass39_0$$<OnInit>b__0 @ 1805f0e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel_<>c__DisplayClass39_0__<OnInit>b__0
               (GoBangUIPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  ExitButtonCtrl_o *pEVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  pEVar1 = (__this->fields).com;
  if (pEVar1 != (ExitButtonCtrl_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pEVar1);
    if (lVar3 != 0) {
      local_18 = 0x3f800000;
      local_14 = 0x3f800000;
      local_10 = 0x3f800000;
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cae70 = pcVar2;
      }
      (*DAT_1826cae70)(lVar3,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel.<>c__DisplayClass39_0$$<OnInit>b__1 @ 1805f0f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel_<>c__DisplayClass39_0__<OnInit>b__1
               (GoBangUIPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  ExitButtonCtrl_o *pEVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  pEVar1 = (__this->fields).com;
  if (pEVar1 != (ExitButtonCtrl_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pEVar1);
    if (lVar3 != 0) {
      local_10 = DAT_182365f50;
      local_18 = 0x3f4ccccd;
      local_14 = 0x3f4ccccd;
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cae70 = pcVar2;
      }
      (*DAT_1826cae70)(lVar3,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel.<>c__DisplayClass39_0$$<OnInit>b__2 @ 1805f0fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel_<>c__DisplayClass39_0__<OnInit>b__2
               (GoBangUIPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  ExitButtonCtrl_o *pEVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  pEVar1 = (__this->fields).com1;
  if (pEVar1 != (ExitButtonCtrl_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pEVar1);
    if (lVar3 != 0) {
      local_10 = DAT_182365f50;
      local_18 = 0x3f99999a;
      local_14 = 0x3f99999a;
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cae70 = pcVar2;
      }
      (*DAT_1826cae70)(lVar3,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel.<>c__DisplayClass39_0$$<OnInit>b__3 @ 1805f10b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel_<>c__DisplayClass39_0__<OnInit>b__3
               (GoBangUIPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  ExitButtonCtrl_o *pEVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  pEVar1 = (__this->fields).com1;
  if (pEVar1 != (ExitButtonCtrl_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pEVar1);
    if (lVar3 != 0) {
      local_18 = 0x3f800000;
      local_14 = 0x3f800000;
      local_10 = 0x3f800000;
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cae70 = pcVar2;
      }
      (*DAT_1826cae70)(lVar3,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel.<>c__DisplayClass39_0$$<OnInit>b__4 @ 1805f1170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel_<>c__DisplayClass39_0__<OnInit>b__4
               (GoBangUIPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  GoBangUIPanel___c__DisplayClass39_0_o *local_10;
  
  if (DAT_1826c3ba1 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52454 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ba1 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1805f1223;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1805f1223:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c20e30(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GoBangUIPanel_<>c__DisplayClass39_0_<<OnInit>b__4>d>__
               );
  return;
}


// ==== GoBangUIPanel.<>c__DisplayClass39_0$$<OnInit>b__5 @ 1805f1280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel_<>c__DisplayClass39_0__<OnInit>b__5
               (GoBangUIPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  int iVar1;
  GoBangUIPanel_o *pGVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Int32_array *pSVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3b9b == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5245c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b9b = '\x01';
  }
  pGVar2 = (__this->fields).__4__this;
  if (pGVar2 != (GoBangUIPanel_o *)0x0) {
    if (((pGVar2->fields)._isWaitShowResult != false) || ((pGVar2->fields)._isThinking != false)) {
      return;
    }
    pSVar3 = (pGVar2->fields)._allPieceObjs;
    if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      if ((pGVar2->fields)._gameOver != false) {
        return;
      }
      if (iVar1 < 2) {
        return;
      }
      pUVar4 = (pGVar2->fields).lastPieceFlag;
      if ((pUVar4 != (UnityEngine_Transform_o *)0x0) &&
         (lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar4,0)
         , lVar8 != 0)) {
        UnityEngine_GameObject__SetActive(lVar8,0,0);
        uVar13 = iVar1 - 1;
        if ((int)uVar13 < iVar1 + -2) {
          return;
        }
        lVar8 = (longlong)(int)uVar13 * 8 + 0x20;
        while ((pGVar2 = (__this->fields).__4__this, pGVar2 != (GoBangUIPanel_o *)0x0 &&
               (pSVar3 = (pGVar2->fields)._allPieceObjs,
               pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0))) {
          if ((uint)(pSVar3->fields)._size <= uVar13) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar9 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar8 + -0x20);
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar3,uVar13,Method_System_Collections_Generic_List<GameObject>_RemoveAt__);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(lVar9,0);
          if (lVar9 == 0) break;
          lVar9 = UnityEngine_Object__get_name(lVar9,0);
          lVar10 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar10 == 0) break;
          if (*(int *)(lVar10 + 0x18) == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          *(undefined2 *)(lVar10 + 0x20) = 0x5f;
          if (lVar9 == 0) break;
          lVar9 = System_String__SplitInternal(lVar9,lVar10,0x7fffffff,0,0);
          pGVar2 = (__this->fields).__4__this;
          if ((pGVar2 == (GoBangUIPanel_o *)0x0) || (pSVar5 = (pGVar2->fields)._map, lVar9 == 0))
          break;
          if (*(int *)(lVar9 + 0x18) == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          uVar12 = *(undefined8 *)(lVar9 + 0x20);
          uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar6 = System_Number__ParseInt32(uVar12,7,uVar11);
          if (*(uint *)(lVar9 + 0x18) < 2) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          uVar12 = *(undefined8 *)(lVar9 + 0x28);
          uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar7 = System_Number__ParseInt32(uVar12,7,uVar11);
          if (pSVar5 == (System_Int32_array *)0x0) break;
          FUN_180015b90(pSVar5,(longlong)iVar6,(longlong)iVar7);
          uVar13 = uVar13 - 1;
          lVar8 = lVar8 + -8;
          if ((int)uVar13 < iVar1 + -2) {
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel.<>c__DisplayClass39_0$$<OnInit>b__6 @ 1805f1550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel_<>c__DisplayClass39_0__<OnInit>b__6
               (GoBangUIPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  GoBangUIPanel_o *pGVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 != (GoBangUIPanel_o *)0x0) &&
     (pUVar2 = (pGVar1->fields).resultTran, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar2);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x0001805f15ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoBangUIPanel.<>c__DisplayClass43_0$$<SetPiece>b__1 @ 1805f18b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel_<>c__DisplayClass43_0__<SetPiece>b__1
               (GoBangUIPanel___c__DisplayClass43_0_o *__this,int32_t x,MethodInfo *method)

{
  UnityEngine_UI_RectMask2D_o *pUVar1;
  UnityEngine_Vector2Int_Fields UVar2;
  int32_t iVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  (__this->fields).ori = x;
  (__this->fields).v2i.fields.m_X = x;
  (__this->fields).v2i.fields.m_Y = x;
  pUVar1 = (__this->fields).mask;
  UVar2 = (__this->fields).v2i.fields;
  if (pUVar1 == (UnityEngine_UI_RectMask2D_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ca0c9 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d774 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca0c9 = '\x01';
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_Mathf_TypeInfo);
  }
  iVar3 = 0;
  if (-1 < UVar2.m_X) {
    iVar3 = UVar2.m_X;
  }
  (pUVar1->fields).m_Softness.fields.m_X = iVar3;
  iVar3 = 0;
  if (-1 < (longlong)UVar2) {
    iVar3 = UVar2.m_Y;
  }
  (pUVar1->fields).m_Softness.fields.m_Y = iVar3;
  UnityEngine_UI_MaskUtilities__Notify2DMaskStateChanged(pUVar1,0);
  return;
}


// ==== GoBangUIPanel.<>c__DisplayClass52_0$$<Thinking>b__0 @ 1805f19e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoBangUIPanel_<>c__DisplayClass52_0__<Thinking>b__0
               (GoBangUIPanel___c__DisplayClass52_0_o *__this,MethodInfo *method)

{
  GoBangUIPanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (GoBangUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  GoBangUIPanel__MiniMax
            (__this_00,(__this_00->fields).depth,(__this->fields).map,true,DAT_182366b54,
             DAT_1823668b8,(MethodInfo *)0x0);
  return;
}


