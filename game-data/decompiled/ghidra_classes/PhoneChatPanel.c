// ==== PhoneChatPanel.<AsyncZhuanZhang>d__41$$MoveNext @ 180016070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<AsyncZhuanZhang>d__41__MoveNext
               (PhoneChatPanel__AsyncZhuanZhang_d__41_o *__this,MethodInfo *method)

{
  FUN_180641870(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PhoneChatPanel.<ParseDialogEvent>d__40$$MoveNext @ 180016080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<ParseDialogEvent>d__40__MoveNext
               (PhoneChatPanel__ParseDialogEvent_d__40_o *__this,MethodInfo *method)

{
  FUN_1806424f0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PhoneChatPanel.<ShowPanel>d__29$$MoveNext @ 180016090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<ShowPanel>d__29__MoveNext
               (PhoneChatPanel__ShowPanel_d__29_o *__this,MethodInfo *method)

{
  FUN_180645290(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PhoneChatPanel.<ShowPanel>d__30$$MoveNext @ 1800160a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<ShowPanel>d__30__MoveNext
               (PhoneChatPanel__ShowPanel_d__30_o *__this,MethodInfo *method)

{
  FUN_180645b00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PhoneChatPanel.<ShowPanel>d__32$$MoveNext @ 1800160b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<ShowPanel>d__32__MoveNext
               (PhoneChatPanel__ShowPanel_d__32_o *__this,MethodInfo *method)

{
  FUN_180645e00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PhoneChatPanel.<StartDialog>d__35$$MoveNext @ 1800160c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<StartDialog>d__35__MoveNext
               (PhoneChatPanel__StartDialog_d__35_o *__this,MethodInfo *method)

{
  FUN_180646110(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PhoneChatPanel$$OnWillShowPanel @ 18063ac60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__OnWillShowPanel(PhoneChatPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  undefined8 *puVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  undefined8 uVar4;
  System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *pSVar5;
  DialogPanel_DialogInfo_array *pDVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e88 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38848 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3884c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e88 = '\x01';
  }
  (__this->fields).overActio = (UnityEngine_Events_UnityAction_o *)0x0;
  (__this->fields).isExit = false;
  (__this->fields).temptime = 0.0;
  pSVar5 = (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)
           FUN_18011e230(System_Collections_Generic_Stack<DialogPanel_DialogInfo>_TypeInfo);
  if (pSVar5 != (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)0x0) {
    puVar2 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Stack<DialogPanel_DialogInfo>__ctor__ + 0x18) +
               0xc0);
    pDVar6 = (DialogPanel_DialogInfo_array *)(*(code *)*puVar2)(puVar2);
    (pSVar5->fields)._array = pDVar6;
    (__this->fields).dialogInfoqueue = pSVar5;
    pSVar3 = (__this->fields).curdialoglist;
    if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      if ((0 < iVar1) && (uVar7 = iVar1 - 1, -1 < (int)uVar7)) {
        lVar8 = (longlong)(int)uVar7 * 8 + 0x20;
        do {
          pSVar3 = (__this->fields).curdialoglist;
          if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18063adc3;
          if ((uint)(pSVar3->fields)._size <= uVar7) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          uVar4 = *(undefined8 *)((longlong)((pSVar3->fields)._items)->m_Items + lVar8 + -0x20);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(uVar4,0);
          pSVar3 = (__this->fields).curdialoglist;
          if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18063adc3;
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar3,uVar7,Method_System_Collections_Generic_List<GameObject>_RemoveAt__);
          lVar8 = lVar8 + -8;
          uVar7 = uVar7 - 1;
        } while (-1 < (int)uVar7);
      }
      return;
    }
  }
LAB_18063adc3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneChatPanel$$OnInit @ 18063add0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__OnInit(PhoneChatPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  undefined8 *puVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e32 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38840 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38844 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e32 = '\x01';
  }
  pUVar1 = (__this->fields).CloseBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).CloseBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar5 = Method_PhoneChatPanel_<OnInit>b__24_0__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_PhoneChatPanel_<OnInit>b__24_0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar5;
      *(PhoneChatPanel_o **)(lVar6 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar6,0);
        pUVar3 = (__this->fields).chatPrefab1;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(pUVar3,0);
          pUVar3 = (__this->fields).chatPrefab2;
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
            (*DAT_1826ccce0)(pUVar3,0);
            pUVar3 = (__this->fields).zhuanzhangPrefab;
            if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826ccce0 = pcVar7;
              }
              (*DAT_1826ccce0)(pUVar3,0);
              (__this->fields).curdialogIndex = 0;
              pUVar4 = (__this->fields).bgImage;
              if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdea0 = pcVar7;
                }
                (*DAT_1826cdea0)(pUVar4,0);
                (__this->fields).isCloseMusic = false;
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


// ==== PhoneChatPanel$$HidePanel @ 18063b020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__HidePanel(PhoneChatPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  code *pcVar3;
  longlong lVar4;
  TransitionPanel_o *pTVar5;
  TimeAsyncUtil_o *__this_02;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e25 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38830 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38834 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e25 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  lVar4 = (*DAT_1826cda70)(__this);
  if (lVar4 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(lVar4,0);
    pUVar1 = (__this->fields).bgImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(pUVar1,0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
        pTVar5 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (__this_00,10,Method_FrameWork_UIManager_GetPanel<PhonePanel>__);
        if (pTVar5 != (TransitionPanel_o *)0x0) {
          pTVar5[1].fields.super.handle.fields.m_Version = 0;
          if ((__this->fields).isCloseMusic != false) {
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
               (__this_01 = (pFVar2->fields).m_AudioManager,
               __this_01 == (FrameWork_AudioManager_o *)0x0)) goto LAB_18063b226;
            FrameWork_AudioManager__set_CtrlToEnvir(__this_01,true,(MethodInfo *)0x0);
          }
          (__this->fields).isCloseMusic = false;
          if ((__this->fields).isMainLineTriggerChatOver == false) {
            if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_02 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
            if (__this_02 == (TimeAsyncUtil_o *)0x0) goto LAB_18063b226;
            TimeAsyncUtil__Notify<Wait_NightSettment>
                      (__this_02,(WaitType_Wait_NightSettment_o)0x0,
                       Method_TimeAsyncUtil_Notify<Wait_NightSettment>__);
          }
          return;
        }
      }
    }
  }
LAB_18063b226:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneChatPanel$$SetMainPlayerHead @ 18063b260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__SetMainPlayerHead
               (PhoneChatPanel_o *__this,UnityEngine_UI_Image_o *head,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  System_String_o *pSVar5;
  bool bVar6;
  intptr_t *piVar7;
  char cVar8;
  Il2CppObject *pIVar9;
  System_Action_Sprite__o *action;
  ResTools_o *__this_00;
  uint16_t *puVar10;
  int iVar11;
  System_String_o *name;
  uint16_t *puVar12;
  longlong lVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e20 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38860 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38864 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e20 = '\x01';
  }
  pIVar9 = (Il2CppObject *)FUN_18011e230(PhoneChatPanel_<>c__DisplayClass26_0_TypeInfo);
  if (pIVar9 != (Il2CppObject *)0x0) {
    pIVar9[1].klass = (Il2CppClass *)head;
    name = STR_tx_001_26ee728;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      iVar11 = (pFVar1->fields).StroyID;
      if (iVar11 == 1) {
        __this_00 = (pFVar1->fields).m_ResTools;
        action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
        piVar7 = Method_PhoneChatPanel_<>c__DisplayClass26_0_<SetMainPlayerHead>b__0__;
        (action->fields).super.super.method_ptr =
             *Method_PhoneChatPanel_<>c__DisplayClass26_0_<SetMainPlayerHead>b__0__;
        (action->fields).super.super.method = (intptr_t)piVar7;
        (action->fields).super.super.m_target = pIVar9;
        if (__this_00 != (ResTools_o *)0x0) {
          name = STR_tx_001_26ee728;
LAB_18063b358:
          ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
          return;
        }
      }
      else if (iVar11 == 4) {
        pFVar2 = (pFVar1->fields).m_PlayerManager;
        if (((pFVar2 != (FrameWork_PlayerManager_o *)0x0) &&
            (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) &&
           (pSVar4 = (pPVar3->fields).unlabellist,
           pSVar4 != (System_Collections_Generic_List_int__o *)0x0)) {
          cVar8 = FUN_180002540(pSVar4,0xbbe);
          if (cVar8 == '\0') {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
               ((pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0 ||
                (pSVar4 = (pPVar3->fields).unlabellist,
                pSVar4 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_18063b5bd;
            cVar8 = FUN_180002540(pSVar4,0xbbf);
            if (cVar8 == '\0') {
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar2 = (pFVar1->fields).m_PlayerManager,
                  pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                 ((pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0 ||
                  (pSVar4 = (pPVar3->fields).unlabellist,
                  pSVar4 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_18063b5bd;
              cVar8 = FUN_180002540(pSVar4,0xbc0);
              if (cVar8 != '\0') {
                name = STR_Role_3008wxtx_26ee748;
              }
            }
            else {
              name = STR_Role_3007wxtx_26ef4e8;
            }
          }
          else {
            name = STR_Role_3006wxtx_26ee348;
          }
          pSVar5 = string_TypeInfo->static_fields->Empty;
          if (name == pSVar5) {
            return;
          }
          if (((name != (System_String_o *)0x0) && (pSVar5 != (System_String_o *)0x0)) &&
             (iVar11 = (name->fields).m_stringLength, iVar11 == (pSVar5->fields).m_stringLength)) {
            puVar10 = &(name->fields).m_firstChar;
            puVar12 = &(pSVar5->fields).m_firstChar;
            for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
              if (((*(longlong *)puVar10 != *(longlong *)puVar12) ||
                  (*(longlong *)(puVar10 + 4) != *(longlong *)(puVar12 + 4))) ||
                 (*(longlong *)(puVar10 + 8) != *(longlong *)(puVar12 + 8))) {
                bVar6 = false;
                goto LAB_18063b518;
              }
              puVar10 = puVar10 + 0xc;
              puVar12 = puVar12 + 0xc;
            }
            if (0 < iVar11) {
              lVar13 = (longlong)puVar12 - (longlong)puVar10;
              do {
                if (*(int *)puVar10 != *(int *)((longlong)puVar10 + lVar13)) break;
                puVar10 = puVar10 + 2;
                iVar11 = iVar11 + -2;
              } while (0 < iVar11);
            }
            bVar6 = iVar11 < 1;
LAB_18063b518:
            if (bVar6) {
              return;
            }
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar1->fields).m_ResTools;
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar7 = Method_PhoneChatPanel_<>c__DisplayClass26_0_<SetMainPlayerHead>b__2__;
            (action->fields).super.super.method_ptr =
                 *Method_PhoneChatPanel_<>c__DisplayClass26_0_<SetMainPlayerHead>b__2__;
            (action->fields).super.super.method = (intptr_t)piVar7;
            (action->fields).super.super.m_target = pIVar9;
            if (__this_00 != (ResTools_o *)0x0) goto LAB_18063b358;
          }
        }
      }
      else {
        if (iVar11 != 5) {
          return;
        }
        __this_00 = (pFVar1->fields).m_ResTools;
        action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
        piVar7 = Method_PhoneChatPanel_<>c__DisplayClass26_0_<SetMainPlayerHead>b__1__;
        (action->fields).super.super.method_ptr =
             *Method_PhoneChatPanel_<>c__DisplayClass26_0_<SetMainPlayerHead>b__1__;
        (action->fields).super.super.method = (intptr_t)piVar7;
        (action->fields).super.super.m_target = pIVar9;
        if (__this_00 != (ResTools_o *)0x0) {
          name = STR_Role_3009wxtx_26ee9a8;
          goto LAB_18063b358;
        }
      }
    }
  }
LAB_18063b5bd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneChatPanel$$ShowPanel @ 18063b5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__ShowPanel
               (PhoneChatPanel_o *__this,System_String_o *_npcconfigname,MethodInfo *method)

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
  PhoneChatPanel_o *local_20;
  System_String_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c3e64 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38884 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e64 = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = _npcconfigname;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18063b69a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18063b69a:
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
  FUN_181c9c9d0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneChatPanel_<ShowPanel>d__29>__
               );
  return;
}


// ==== PhoneChatPanel$$ShowPanel @ 18063b700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__ShowPanel
               (PhoneChatPanel_o *__this,DialogConf_o *_dialogConf,NPCConf_o *_nPCConf,
               MethodInfo *method)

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
  PhoneChatPanel_o *local_20;
  NPCConf_o *local_18;
  DialogConf_o *local_10;
  
  if (DAT_1826c3e4e == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3887c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e4e = '\x01';
  }
  local_44 = 0;
  local_20 = __this;
  local_18 = _nPCConf;
  local_10 = _dialogConf;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18063b7ce;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18063b7ce:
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
  FUN_181c9cac0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneChatPanel_<ShowPanel>d__30>__
               );
  return;
}


// ==== PhoneChatPanel$$ShowPanel @ 18063b840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__ShowPanel
               (PhoneChatPanel_o *__this,DialogConf_o *_dialogConf,NPCConf_o *_nPCConf,
               UnityEngine_Events_UnityAction_o *overaction,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  PhoneChatPanel_o *local_40;
  NPCConf_o *local_38;
  DialogConf_o *local_30;
  UnityEngine_Events_UnityAction_o *local_28;
  
  if (DAT_1826c3e7b == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38874 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e7b = '\x01';
  }
  local_64 = 0;
  local_40 = __this;
  local_38 = _nPCConf;
  local_30 = _dialogConf;
  local_28 = overaction;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18063b91d;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18063b91d:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_88._0_4_ = SUB84(plVar2,0);
  local_88._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_60 = (undefined4)local_88;
  uStack_5c = local_88._4_4_;
  uStack_58 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_68 = 0xffffffff;
  local_88 = plVar2;
  FUN_181c9cbb0(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneChatPanel_<ShowPanel>d__32>__
               );
  return;
}


// ==== PhoneChatPanel$$ProcessShowPanel @ 18063b980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__ProcessShowPanel(PhoneChatPanel_o *__this,MethodInfo *method)

{
  DialogConf_o *pDVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *pFVar3;
  UnityEngine_Sprite_o *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  DialogModel_o *pDVar6;
  System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *pSVar7;
  System_Collections_Generic_List_GameObject__o *pSVar8;
  System_Collections_Generic_List_DialogPlayerSelect__o *pSVar9;
  char cVar10;
  int iVar11;
  code *pcVar12;
  longlong lVar13;
  UnityEngine_GameObject_o *pUVar14;
  longlong *plVar15;
  LanguageTools_o *pLVar16;
  System_String_o *pSVar17;
  System_Collections_IEnumerator_o *pSVar18;
  UnityEngine_UI_Image_o *pUVar19;
  undefined8 uVar20;
  UnityEngine_Transform_o *pUVar21;
  int iVar22;
  
  iVar22 = 0;
  if (DAT_1826c3e94 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38858 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e94 = '\x01';
  }
  pDVar1 = (__this->fields).curConf;
  if (pDVar1 == (DialogConf_o *)0x0) goto LAB_18063c813;
  if ((pDVar1->fields).isForceCloseMusic == false) {
    if ((pDVar1->fields).isCloseMusic != false) {
      (__this->fields).isCloseMusic = true;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_18063c813;
      FrameWork_AudioManager__set_CtrlToEnvir(pFVar3,false,(MethodInfo *)0x0);
    }
  }
  else {
    (__this->fields).isCloseMusic = true;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_18063c813;
    FrameWork_AudioManager__set_CtrlToForceEnvir(pFVar3,false,(MethodInfo *)0x0);
  }
  pDVar1 = (__this->fields).curConf;
  if (pDVar1 == (DialogConf_o *)0x0) goto LAB_18063c813;
  pUVar4 = (pDVar1->fields).BgSprite;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Inequality(pUVar4,0,0);
  if (cVar10 != '\0') {
    pUVar19 = (__this->fields).bgImage;
    if (pUVar19 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18063c813;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cdea0 = pcVar12;
    }
    (*DAT_1826cdea0)(pUVar19,1);
    pUVar19 = (__this->fields).bgImage;
    pDVar1 = (__this->fields).curConf;
    if ((pDVar1 == (DialogConf_o *)0x0) || (pUVar19 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_18063c813;
    UnityEngine_UI_Image__set_sprite(pUVar19,(pDVar1->fields).BgSprite,0);
  }
  pDVar1 = (__this->fields).curConf;
  if (pDVar1 == (DialogConf_o *)0x0) goto LAB_18063c813;
  pUVar5 = (__this->fields).CloseBtn;
  if ((pDVar1->fields).isAllowQuit == false) {
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18063c813;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(pUVar5);
    if (lVar13 == 0) goto LAB_18063c813;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar12;
    }
    uVar20 = 0;
  }
  else {
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18063c813;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(pUVar5);
    if (lVar13 == 0) goto LAB_18063c813;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar12;
    }
    uVar20 = 1;
  }
  (*DAT_1826ccce0)(lVar13,uVar20);
  pDVar6 = (__this->fields).curmodel;
  if (pDVar6 == (DialogModel_o *)0x0) goto LAB_18063c813;
  pUVar21 = (__this->fields).Content;
  if ((pDVar6->fields).contentType == 2) {
    pUVar14 = (__this->fields).chatPrefab2;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar14 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(pUVar14,pUVar21);
    if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto LAB_18063c813;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar12;
    }
    (*DAT_1826ccce0)(pUVar14,1);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar14);
    if ((lVar13 == 0) ||
       (lVar13 = UnityEngine_Transform__Find(lVar13,STR_dhk_message_26ef4e0), lVar13 == 0))
    goto LAB_18063c813;
    plVar15 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pDVar6 = (__this->fields).curmodel;
    if (((pDVar6 == (DialogModel_o *)0x0) || (pLVar16 == (LanguageTools_o *)0x0)) ||
       (pSVar17 = LanguageTools__GetDialogLanguage
                            (pLVar16,(pDVar6->fields).NPCContent,(MethodInfo *)0x0),
       plVar15 == (longlong *)0x0)) goto LAB_18063c813;
    (**(code **)(*plVar15 + 0x5e0))(plVar15,pSVar17,*(undefined8 *)(*plVar15 + 0x5e8));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar14);
    if (((lVar13 == 0) ||
        (lVar13 = UnityEngine_Transform__Find(lVar13,STR_dhk_message_26ef4e0,0), lVar13 == 0)) ||
       (plVar15 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar13,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
       plVar15 == (longlong *)0x0)) goto LAB_18063c813;
    (**(code **)(*plVar15 + 0x270))(plVar15,*(undefined8 *)(*plVar15 + 0x278));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar14);
    if (((lVar13 == 0) ||
        (lVar13 = UnityEngine_Transform__Find(lVar13,STR_dhk_26ee580,0), lVar13 == 0)) ||
       (plVar15 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar13,
                             Method_UnityEngine_Component_GetComponent<HorizontalLayoutGroup>__),
       plVar15 == (longlong *)0x0)) goto LAB_18063c813;
    (**(code **)(*plVar15 + 0x300))(plVar15,*(undefined8 *)(*plVar15 + 0x308));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar14);
    if (((lVar13 == 0) ||
        (lVar13 = UnityEngine_Transform__Find(lVar13,STR_dhk_26ee580,0), lVar13 == 0)) ||
       (plVar15 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar13,
                             Method_UnityEngine_Component_GetComponent<HorizontalLayoutGroup>__),
       plVar15 == (longlong *)0x0)) goto LAB_18063c813;
    (**(code **)(*plVar15 + 0x390))(plVar15,*(undefined8 *)(*plVar15 + 0x398));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar14);
    if (((lVar13 == 0) ||
        (lVar13 = UnityEngine_Transform__Find(lVar13,STR_dhk_26ee580,0), lVar13 == 0)) ||
       (plVar15 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar13,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
       plVar15 == (longlong *)0x0)) goto LAB_18063c813;
    (**(code **)(*plVar15 + 0x270))(plVar15,*(undefined8 *)(*plVar15 + 0x278));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar14);
    if (lVar13 == 0) goto LAB_18063c813;
    lVar13 = UnityEngine_Transform__Find(lVar13,STR_mask_Image_26eefa0);
    if (DAT_1826c4cb8 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar13 == 0) goto LAB_18063c813;
    pUVar19 = (UnityEngine_UI_Image_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar13,Method_UnityEngine_Component_GetComponent<Image>__);
    PhoneChatPanel__SetMainPlayerHead(__this,pUVar19,(MethodInfo *)0x0);
    pSVar7 = (__this->fields).dialogInfoqueue;
    pDVar1 = (__this->fields).curConf;
    lVar13 = FUN_18011e230(DialogPanel_DialogInfo_TypeInfo);
    *(DialogConf_o **)(lVar13 + 0x10) = pDVar1;
    *(undefined4 *)(lVar13 + 0x18) = 0;
    if (pSVar7 == (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)0x0)
    goto LAB_18063c813;
    System_Collections_Generic_Stack<Node>__Push(pSVar7,lVar13);
    pSVar18 = PhoneChatPanel__DelaySet(__this,pUVar14,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar18,0);
    pSVar8 = (__this->fields).curdialoglist;
    if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18063c813;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar8,pUVar14,Method_System_Collections_Generic_List<GameObject>_Add__);
    pUVar21 = (__this->fields).dibuTransform;
    if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18063c813;
    if (DAT_1826cb600 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::SetAsLastSibling()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      goto LAB_18063c536;
    }
  }
  else {
    pUVar14 = (__this->fields).chatPrefab1;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar14 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(pUVar14,pUVar21);
    if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto LAB_18063c813;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar12;
    }
    (*DAT_1826ccce0)(pUVar14,1);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar14);
    if ((lVar13 == 0) ||
       (lVar13 = UnityEngine_Transform__Find(lVar13,STR_mask_Image_26eefa0), lVar13 == 0))
    goto LAB_18063c813;
    lVar13 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar13,Method_UnityEngine_Component_GetComponent<Image>__);
    pDVar6 = (__this->fields).curmodel;
    if ((pDVar6 == (DialogModel_o *)0x0) || (lVar13 == 0)) goto LAB_18063c813;
    UnityEngine_UI_Image__set_sprite(lVar13,(pDVar6->fields).NPCHead);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar14);
    if ((lVar13 == 0) ||
       (lVar13 = UnityEngine_Transform__Find(lVar13,STR_dhk_message_26ef4e0), lVar13 == 0))
    goto LAB_18063c813;
    plVar15 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pDVar6 = (__this->fields).curmodel;
    if (((pDVar6 == (DialogModel_o *)0x0) || (pLVar16 == (LanguageTools_o *)0x0)) ||
       (pSVar17 = LanguageTools__GetDialogLanguage
                            (pLVar16,(pDVar6->fields).NPCContent,(MethodInfo *)0x0),
       plVar15 == (longlong *)0x0)) goto LAB_18063c813;
    (**(code **)(*plVar15 + 0x5e0))(plVar15,pSVar17,*(undefined8 *)(*plVar15 + 0x5e8));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar14);
    if (((lVar13 == 0) ||
        (lVar13 = UnityEngine_Transform__Find(lVar13,STR_dhk_message_26ef4e0,0), lVar13 == 0)) ||
       (plVar15 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar13,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
       plVar15 == (longlong *)0x0)) goto LAB_18063c813;
    (**(code **)(*plVar15 + 0x270))(plVar15,*(undefined8 *)(*plVar15 + 0x278));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar14);
    if (((lVar13 == 0) ||
        (lVar13 = UnityEngine_Transform__Find(lVar13,STR_dhk_26ee580,0), lVar13 == 0)) ||
       (plVar15 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar13,
                             Method_UnityEngine_Component_GetComponent<HorizontalLayoutGroup>__),
       plVar15 == (longlong *)0x0)) goto LAB_18063c813;
    (**(code **)(*plVar15 + 0x300))(plVar15,*(undefined8 *)(*plVar15 + 0x308));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar14);
    if (((lVar13 == 0) ||
        (lVar13 = UnityEngine_Transform__Find(lVar13,STR_dhk_26ee580,0), lVar13 == 0)) ||
       (plVar15 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar13,
                             Method_UnityEngine_Component_GetComponent<HorizontalLayoutGroup>__),
       plVar15 == (longlong *)0x0)) goto LAB_18063c813;
    (**(code **)(*plVar15 + 0x390))(plVar15,*(undefined8 *)(*plVar15 + 0x398));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar14);
    if (((lVar13 == 0) ||
        (lVar13 = UnityEngine_Transform__Find(lVar13,STR_dhk_26ee580,0), lVar13 == 0)) ||
       (plVar15 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar13,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
       plVar15 == (longlong *)0x0)) goto LAB_18063c813;
    (**(code **)(*plVar15 + 0x270))(plVar15,*(undefined8 *)(*plVar15 + 0x278));
    pSVar7 = (__this->fields).dialogInfoqueue;
    pDVar1 = (__this->fields).curConf;
    lVar13 = FUN_18011e230(DialogPanel_DialogInfo_TypeInfo);
    *(DialogConf_o **)(lVar13 + 0x10) = pDVar1;
    *(undefined4 *)(lVar13 + 0x18) = 0;
    if (pSVar7 == (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)0x0)
    goto LAB_18063c813;
    System_Collections_Generic_Stack<Node>__Push(pSVar7,lVar13);
    pSVar18 = PhoneChatPanel__DelaySet(__this,pUVar14,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar18,0);
    pSVar8 = (__this->fields).curdialoglist;
    if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18063c813;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar8,pUVar14,Method_System_Collections_Generic_List<GameObject>_Add__);
    pUVar21 = (__this->fields).dibuTransform;
    if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18063c813;
    if (DAT_1826cb600 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::SetAsLastSibling()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
LAB_18063c536:
      DAT_1826cb600 = pcVar12;
    }
  }
  (*DAT_1826cb600)(pUVar21);
  pDVar6 = (__this->fields).curmodel;
  if ((pDVar6 != (DialogModel_o *)0x0) &&
     (pSVar9 = (pDVar6->fields).DialogPlayerSelects,
     pSVar9 != (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0)) {
    pUVar21 = (__this->fields).selectParent;
    if ((pSVar9->fields)._size < 1) {
      if (pUVar21 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar12 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cabe8 = pcVar12;
        }
        lVar13 = (*DAT_1826cabe8)(pUVar21);
        if (lVar13 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar12 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cda70 = pcVar12;
          }
          lVar13 = (*DAT_1826cda70)(lVar13);
          if (lVar13 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar12 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826ccce0 = pcVar12;
            }
            (*DAT_1826ccce0)(lVar13,0);
            return;
          }
        }
      }
    }
    else if (pUVar21 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar12 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826cabe8 = pcVar12;
      }
      lVar13 = (*DAT_1826cabe8)(pUVar21);
      if (lVar13 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar12 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cda70 = pcVar12;
        }
        lVar13 = (*DAT_1826cda70)(lVar13);
        if (lVar13 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar12 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826ccce0 = pcVar12;
          }
          (*DAT_1826ccce0)(lVar13);
          while (pUVar21 = (__this->fields).selectParent, pUVar21 != (UnityEngine_Transform_o *)0x0)
          {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar12 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826ca918 = pcVar12;
            }
            iVar11 = (*DAT_1826ca918)(pUVar21);
            if (iVar11 <= iVar22) {
              PhoneChatPanel__SetPlayerSelectFunction(__this,(MethodInfo *)0x0);
              return;
            }
            pUVar21 = (__this->fields).selectParent;
            if (pUVar21 == (UnityEngine_Transform_o *)0x0) break;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar12 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826cac48 = pcVar12;
            }
            lVar13 = (*DAT_1826cac48)(pUVar21);
            if (lVar13 == 0) break;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar12 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826cda70 = pcVar12;
            }
            lVar13 = (*DAT_1826cda70)(lVar13);
            if (lVar13 == 0) break;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar12 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826ccce0 = pcVar12;
            }
            (*DAT_1826ccce0)(lVar13);
            iVar22 = iVar22 + 1;
          }
        }
      }
    }
  }
LAB_18063c813:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneChatPanel$$DelaySet @ 18063cac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
PhoneChatPanel__DelaySet
          (PhoneChatPanel_o *__this,UnityEngine_GameObject_o *dialogprefab,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e46 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3882c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e46 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(PhoneChatPanel_<DelaySet>d__34_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].monitor = __this;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)dialogprefab;
  return pSVar1;
}


// ==== PhoneChatPanel$$StartDialog @ 18063cb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__StartDialog
               (PhoneChatPanel_o *__this,DialogConf_o *conf,int32_t index,MethodInfo *method)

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
  int32_t local_30;
  undefined4 local_2c;
  DialogConf_o *local_28;
  PhoneChatPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e26 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3888c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e26 = '\x01';
  }
  local_54 = 0;
  local_2c = 0;
  local_18 = 0;
  local_30 = index;
  local_28 = conf;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18063cc39;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18063cc39:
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
  FUN_181c9cca0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneChatPanel_<StartDialog>d__35>__
               );
  return;
}


// ==== PhoneChatPanel$$Update @ 18063cca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__Update(PhoneChatPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  DialogModel_o *pDVar3;
  System_Collections_Generic_List_DialogPlayerSelect__o *pSVar4;
  System_Collections_Generic_List_DialogEventModel__o *pSVar5;
  DialogEventModel_o *pDVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_GameTimeManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  FrameWork_TimerCallback_o *__this_03;
  System_Object_array *objs;
  float fVar8;
  
  if (DAT_1826c3e67 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38898 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e67 = '\x01';
  }
  pDVar3 = (__this->fields).curmodel;
  if (pDVar3 == (DialogModel_o *)0x0) {
    return;
  }
  if ((__this->fields).isClick == false) {
    return;
  }
  pSVar4 = (pDVar3->fields).DialogPlayerSelects;
  if (pSVar4 == (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0) goto LAB_18063ced3;
  if ((pSVar4->fields)._size == 0) {
    if ((__this->fields).isExit == false) {
      fVar2 = (__this->fields).temptime;
      fVar8 = (float)UnityEngine_Time__get_deltaTime(0);
      fVar8 = fVar8 + fVar2;
      (__this->fields).temptime = fVar8;
      if (DAT_182365f50 < fVar8) {
        (__this->fields).temptime = 0.0;
        pDVar3 = (__this->fields).curmodel;
        if ((pDVar3 == (DialogModel_o *)0x0) ||
           (pSVar5 = (pDVar3->fields).DialogEventModels,
           pSVar5 == (System_Collections_Generic_List_DialogEventModel__o *)0x0))
        goto LAB_18063ced3;
        if (0 < (pSVar5->fields)._size) {
          pDVar6 = ((pSVar5->fields)._items)->m_Items[0];
          if (pDVar6 == (DialogEventModel_o *)0x0) goto LAB_18063ced3;
          if ((pDVar6->fields).DialogEvent == 1) {
            (__this->fields).isExit = true;
            goto LAB_18063cdce;
          }
        }
        piVar1 = &(__this->fields).curdialogIndex;
        *piVar1 = *piVar1 + 1;
        PhoneChatPanel__StartDialog
                  (__this,(__this->fields).curConf,(__this->fields).curdialogIndex,(MethodInfo *)0x0
                  );
      }
      goto LAB_18063cdce;
    }
  }
  else {
LAB_18063cdce:
    if ((__this->fields).isExit == false) {
      return;
    }
  }
  fVar2 = (__this->fields).temptime;
  fVar8 = (float)UnityEngine_Time__get_deltaTime(0);
  fVar8 = fVar8 + fVar2;
  (__this->fields).temptime = fVar8;
  if (fVar8 <= DAT_182365f50) {
    return;
  }
  (__this->fields).temptime = 0.0;
  (__this->fields).isExit = false;
  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar7->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckStallTrigger(__this_00,(MethodInfo *)0x0);
    if ((__this->fields).overActio == (UnityEngine_Events_UnityAction_o *)0x0) {
      __this_01 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
      if (__this_01 != (FrameWork_GameTimeManager_o *)0x0) {
        FrameWork_GameTimeManager__ExitPanelCheckTime(__this_01,true,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 != (FrameWork_GameManager_o *)0x0) {
        __this_02 = (pFVar7->fields).m_UIManager;
        objs = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
        if (__this_02 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_02,0x18,false,objs,(MethodInfo *)0x0);
          __this_03 = (FrameWork_TimerCallback_o *)(__this->fields).overActio;
          if (__this_03 != (FrameWork_TimerCallback_o *)0x0) {
            FrameWork_TimerCallback__Invoke(__this_03,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_18063ced3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneChatPanel$$JudgeCondition @ 18063cee0

/* WARNING: Removing unreachable block (ram,0x00018063f2f3) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_bool__bool__string__o *
PhoneChatPanel__JudgeCondition
          (System_ValueTuple_bool__bool__string__o *__return_storage_ptr__,PhoneChatPanel_o *__this,
          DialogPlayerSelect_o *m,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_Dictionary_int__int__o *pSVar5;
  undefined8 *puVar6;
  PlayerConf_o *pPVar7;
  FrameWork_DataManager_o *__this_00;
  FriendInfo_o *pFVar8;
  BuffSystem_o *pBVar9;
  FrameWork_TaskManager_o *pFVar10;
  System_Collections_Generic_List_string__o *pSVar11;
  DialogConf_o *pDVar12;
  bool bVar13;
  System_String_o *pSVar14;
  System_String_o *pSVar15;
  System_String_o *pSVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  System_String_o *pSVar19;
  char cVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  int32_t iVar24;
  int32_t iVar25;
  longlong lVar26;
  longlong *plVar27;
  longlong lVar28;
  LanguageTools_o *pLVar29;
  System_Object_array *pSVar30;
  System_String_o *pSVar31;
  undefined8 uVar32;
  WorkStartConfig_o *pWVar33;
  System_String_o *pSVar34;
  Il2CppObject *pIVar35;
  NPCFriendShip_o *pNVar36;
  PlayerDeBuffInfo_o *pPVar37;
  undefined8 uVar38;
  uint16_t *puVar39;
  System_String_o *pSVar40;
  undefined1 uVar41;
  uint16_t *puVar42;
  uint uVar43;
  bool bVar44;
  float fVar45;
  LanguageTools_o *local_res18 [2];
  System_String_o *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  uVar43 = 0;
  if (DAT_1826c3e5f == '\0') {
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38838 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3883c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e5f = '\x01';
  }
  uVar41 = false;
  pSVar31 = string_TypeInfo->static_fields->Empty;
  if (m == (DialogPlayerSelect_o *)0x0) goto LAB_18063f10d;
  iVar22 = (m->fields)._selectcondition;
  if (iVar22 == 1) {
    pSVar34 = (m->fields).attributeValue;
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar22 = System_Number__ParseInt32(pSVar34,7);
    local_res18[0] = (LanguageTools_o *)CONCAT44(local_res18[0]._4_4_,iVar22);
    pDVar12 = (__this->fields).curConf;
    if (pDVar12 == (DialogConf_o *)0x0) goto LAB_18063f10d;
    iVar24 = (pDVar12->fields).RelationshipsID;
    if ((iVar24 != 0) && (iVar22 != 0)) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
          (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))))
      goto LAB_18063f10d;
      pNVar36 = PlayerDataSystem__GetNPCShipInfo(pPVar3,iVar24,(MethodInfo *)0x0);
      iVar24 = 0;
      if (pNVar36 != (NPCFriendShip_o *)0x0) {
        iVar24 = (pNVar36->fields).friendship;
      }
      pDVar12 = (__this->fields).curConf;
      if (pDVar12 == (DialogConf_o *)0x0) goto LAB_18063f10d;
      if ((pDVar12->fields).isPhoneChat == false) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || (pBVar9 = (pFVar2->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))
        goto LAB_18063f10d;
        pPVar37 = BuffSystem__isHoldDebuff(pBVar9,0xc,(MethodInfo *)0x0);
        if (pPVar37 != (PlayerDeBuffInfo_o *)0x0) {
          iVar22 = (pPVar37->fields).parameter + iVar24;
          iVar24 = 0;
          if (-1 < iVar22) {
            iVar24 = iVar22;
          }
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || (pBVar9 = (pFVar2->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))
        goto LAB_18063f10d;
        pPVar37 = BuffSystem__isHoldDebuff(pBVar9,0xd,(MethodInfo *)0x0);
        if (pPVar37 != (PlayerDeBuffInfo_o *)0x0) {
          iVar22 = (pPVar37->fields).parameter + iVar24;
          iVar24 = 0;
          if (-1 < iVar22) {
            iVar24 = iVar22;
          }
        }
      }
      plVar27 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
      if (plVar27 == (longlong *)0x0) goto LAB_18063f10d;
      if ((STR___2705950 != 0) &&
         (lVar26 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if ((int)plVar27[3] == 0) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[4] = STR___2705950;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
      if ((STR______26dc818 != (Il2CppObject *)0x0) &&
         (lVar26 = FUN_18011e180(STR______26dc818,(((pSVar30->obj).klass)->_1).element_class),
         lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if ((int)pSVar30->max_length == 0) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      pSVar30->m_Items[0] = STR______26dc818;
      if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
      pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
      if ((pSVar31 != (System_String_o *)0x0) &&
         (lVar26 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if (*(uint *)(plVar27 + 3) < 2) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[5] = (longlong)pSVar31;
      if ((STR___26dba48 != 0) &&
         (lVar26 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if (*(uint *)(plVar27 + 3) < 3) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[6] = STR___26dba48;
      pSVar31 = (m->fields).attributeValue;
      if ((pSVar31 != (System_String_o *)0x0) &&
         (lVar26 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if (*(uint *)(plVar27 + 3) < 4) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[7] = (longlong)pSVar31;
      if ((STR___27058c8 != 0) &&
         (lVar26 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if (*(uint *)(plVar27 + 3) < 5) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[8] = STR___27058c8;
      pSVar31 = (System_String_o *)System_String__Concat(plVar27,0);
      uVar41 = (m->fields).isShowCondition;
      bVar44 = SBORROW4(iVar24,(int)local_res18[0]);
      local_res18[0]._0_4_ = iVar24 - (int)local_res18[0];
LAB_18063dc6f:
      if (bVar44 != (int)local_res18[0] < 0) {
        bVar44 = false;
        uVar41 = (m->fields).isShow;
        goto LAB_18063f0c5;
      }
    }
  }
  else if (iVar22 == 8) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
    if ((STR______26dc1d0 != (Il2CppObject *)0x0) &&
       (lVar26 = FUN_18011e180(STR______26dc1d0,(((pSVar30->obj).klass)->_1).element_class),
       lVar26 == 0)) {
      uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    pSVar30->m_Items[0] = STR______26dc1d0;
    if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
    pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
    pSVar31 = (System_String_o *)System_String__Concat(STR___2705950,pSVar31,STR___27058c8,0);
    uVar41 = (m->fields).isShowCondition;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar7 = (pFVar2->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) goto LAB_18063f10d;
    if ((pPVar7->fields)._sexValue != 2) goto LAB_18063ed9e;
  }
  else if (iVar22 == 7) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
    if ((STR______26daf68 != (Il2CppObject *)0x0) &&
       (lVar26 = FUN_18011e180(STR______26daf68,(((pSVar30->obj).klass)->_1).element_class),
       lVar26 == 0)) {
      uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    pSVar30->m_Items[0] = STR______26daf68;
    if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
    pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
    pSVar31 = (System_String_o *)System_String__Concat(STR___2705950,pSVar31,STR___27058c8,0);
    uVar41 = (m->fields).isShowCondition;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar7 = (pFVar2->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) goto LAB_18063f10d;
    if ((pPVar7->fields)._sexValue != 1) {
      bVar44 = false;
      uVar41 = (m->fields).isShow;
      goto LAB_18063f0c5;
    }
  }
  else if (iVar22 == 2) {
    plVar27 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar27 == (longlong *)0x0) goto LAB_18063f10d;
    if ((STR___2705950 != 0) &&
       (lVar26 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
      uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    if ((int)plVar27[3] == 0) {
      uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    plVar27[4] = STR___2705950;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
    if ((STR_______id_26dcb58 != (Il2CppObject *)0x0) &&
       (lVar26 = FUN_18011e180(STR_______id_26dcb58,(((pSVar30->obj).klass)->_1).element_class),
       lVar26 == 0)) {
      uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    pSVar30->m_Items[0] = STR_______id_26dcb58;
    if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
    pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
    if ((pSVar31 != (System_String_o *)0x0) &&
       (lVar26 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
      uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    if (*(uint *)(plVar27 + 3) < 2) {
      uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    plVar27[5] = (longlong)pSVar31;
    if ((STR___26dba48 != 0) &&
       (lVar26 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
      uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    if (*(uint *)(plVar27 + 3) < 3) {
      uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    plVar27[6] = STR___26dba48;
    pSVar31 = (m->fields).attributeValue;
    if ((pSVar31 != (System_String_o *)0x0) &&
       (lVar26 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
      uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    if (*(uint *)(plVar27 + 3) < 4) {
      uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    plVar27[7] = (longlong)pSVar31;
    if ((STR___27058c8 != 0) &&
       (lVar26 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
      uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    if (*(uint *)(plVar27 + 3) < 5) {
      uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar38,0);
    }
    plVar27[8] = STR___27058c8;
    pSVar31 = (System_String_o *)System_String__Concat(plVar27,0);
    uVar41 = (m->fields).isShowCondition;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar10 = (pFVar1->fields).m_TaskManager, pFVar10 == (FrameWork_TaskManager_o *)0x0)) ||
       (pSVar11 = (pFVar10->fields).holdtasklist,
       pSVar11 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_18063f10d;
    cVar20 = System_Collections_Generic_List<Node>__Contains
                       (pSVar11,(m->fields).attributeValue,
                        Method_System_Collections_Generic_List<string>_Contains__);
    if (cVar20 == '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar10 = (pFVar1->fields).m_TaskManager, pFVar10 == (FrameWork_TaskManager_o *)0x0)) ||
         (pSVar11 = (pFVar10->fields).signaltasklist,
         pSVar11 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_18063f10d;
      cVar20 = System_Collections_Generic_List<Node>__Contains
                         (pSVar11,(m->fields).attributeValue,
                          Method_System_Collections_Generic_List<string>_Contains__);
      if (cVar20 == '\0') {
        uVar41 = (m->fields).isShow;
        bVar44 = false;
        goto LAB_18063f0c5;
      }
    }
  }
  else {
    if (iVar22 == 3) {
      plVar27 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
      if (plVar27 == (longlong *)0x0) goto LAB_18063f10d;
      if ((STR___2705950 != 0) &&
         (lVar26 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if ((int)plVar27[3] == 0) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[4] = STR___2705950;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
      if ((STR______26db6d0 != (Il2CppObject *)0x0) &&
         (lVar26 = FUN_18011e180(STR______26db6d0,(((pSVar30->obj).klass)->_1).element_class),
         lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if ((int)pSVar30->max_length == 0) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      pSVar30->m_Items[0] = STR______26db6d0;
      if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
      pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
      if ((pSVar31 != (System_String_o *)0x0) &&
         (lVar26 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if (*(uint *)(plVar27 + 3) < 2) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[5] = (longlong)pSVar31;
      if ((STR___26dba48 != 0) &&
         (lVar26 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if (*(uint *)(plVar27 + 3) < 3) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[6] = STR___26dba48;
      pSVar31 = (m->fields).attributeValue;
      if ((pSVar31 != (System_String_o *)0x0) &&
         (lVar26 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if (*(uint *)(plVar27 + 3) < 4) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[7] = (longlong)pSVar31;
      if ((STR___27058c8 != 0) &&
         (lVar26 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if (*(uint *)(plVar27 + 3) < 5) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[8] = STR___27058c8;
      pSVar31 = (System_String_o *)System_String__Concat(plVar27,0);
      uVar41 = (m->fields).isShowCondition;
      pSVar34 = (m->fields).attributeValue;
      lVar26 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar26 == 0) goto LAB_18063f10d;
      if (*(int *)(lVar26 + 0x18) == 0) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      *(undefined2 *)(lVar26 + 0x20) = 0x7c;
      if ((pSVar34 == (System_String_o *)0x0) ||
         (lVar26 = System_String__SplitInternal(pSVar34,lVar26,0x7fffffff,0,0), lVar26 == 0))
      goto LAB_18063f10d;
      for (; (int)uVar43 < (int)*(uint *)(lVar26 + 0x18); uVar43 = uVar43 + 1) {
        if (*(uint *)(lVar26 + 0x18) <= uVar43) {
          uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar38,0);
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar10 = (pFVar1->fields).m_TaskManager, pFVar10 == (FrameWork_TaskManager_o *)0x0))
        goto LAB_18063f10d;
        pSVar11 = (pFVar10->fields).completetasklist;
        if (pSVar11 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18063f10d;
        cVar20 = System_Collections_Generic_List<Node>__Contains
                           (pSVar11,*(undefined8 *)(lVar26 + 0x20 + (longlong)(int)uVar43 * 8),
                            Method_System_Collections_Generic_List<string>_Contains__);
        if (cVar20 != '\0') goto LAB_18063d9ae;
      }
      goto LAB_18063ed9e;
    }
    if (iVar22 == 4) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18063f10d;
      pFVar2 = (pFVar1->fields).m_PlayerManager;
      bVar44 = false;
      pSVar34 = (m->fields).attributeValue;
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar22 = System_Number__ParseInt32(pSVar34,7);
      pSVar19 = STR____27064b0;
      pSVar18 = STR____2706408;
      pSVar17 = STR____27063f0;
      pSVar16 = STR____2704640;
      pSVar15 = STR___26dc930;
      pSVar14 = STR______26dc288;
      pSVar34 = STR___26db078;
      pSVar40 = string_TypeInfo->static_fields->Empty;
      switch((m->fields).attribute) {
      case 0:
        if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar7 = (pFVar2->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
        goto LAB_18063f10d;
        pSVar40 = STR__270fd88;
        pSVar31 = STR____26db100;
        if ((float)iVar22 <= (pPVar7->fields)._money) {
          bVar44 = true;
        }
        break;
      case 1:
        if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar7 = (pFVar2->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
        goto LAB_18063f10d;
        pSVar40 = pSVar15;
        pSVar31 = STR_____2713bf0;
        if ((float)iVar22 <= (pPVar7->fields)._stamina) {
          bVar44 = true;
        }
        break;
      case 3:
        if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) goto LAB_18063f10d;
        iVar24 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar2,(MethodInfo *)0x0);
        pSVar40 = pSVar34;
        pSVar31 = pSVar17;
        if (iVar22 <= iVar24) {
          bVar44 = true;
        }
        break;
      case 4:
        if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) goto LAB_18063f10d;
        iVar24 = FrameWork_PlayerManager__get_physiqueLevel(pFVar2,(MethodInfo *)0x0);
        pSVar40 = pSVar34;
        pSVar31 = pSVar19;
        if (iVar22 <= iVar24) {
          bVar44 = true;
        }
        break;
      case 5:
        if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) goto LAB_18063f10d;
        iVar24 = FrameWork_PlayerManager__get_mentalityLevel(pFVar2,(MethodInfo *)0x0);
        pSVar40 = pSVar34;
        pSVar31 = pSVar18;
        if (iVar22 <= iVar24) {
          bVar44 = true;
        }
        break;
      case 6:
        if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) goto LAB_18063f10d;
        iVar24 = FrameWork_PlayerManager__get_agilityLevel(pFVar2,(MethodInfo *)0x0);
        pSVar40 = pSVar34;
        pSVar31 = pSVar16;
        if (iVar22 <= iVar24) {
          bVar44 = true;
        }
        break;
      case 0xb:
        if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar7 = (pFVar2->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
        goto LAB_18063f10d;
        pSVar40 = pSVar15;
        pSVar31 = STR_______2710080;
        if ((float)iVar22 <= (pPVar7->fields)._food) {
          bVar44 = true;
          pSVar31 = STR_______2710080;
        }
        break;
      case 0xc:
        if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar7 = (pFVar2->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
        goto LAB_18063f10d;
        pSVar40 = pSVar15;
        pSVar31 = STR______2704708;
        if ((float)iVar22 <= (pPVar7->fields)._hygiene) {
          bVar44 = true;
          pSVar31 = STR______2704708;
        }
        break;
      case 0xd:
        if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar7 = (pFVar2->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
        goto LAB_18063f10d;
        fVar45 = PlayerConf__get_Clean(pPVar7,(MethodInfo *)0x0);
        pSVar40 = pSVar15;
        pSVar31 = pSVar14;
        if ((float)iVar22 <= fVar45) {
          bVar44 = true;
        }
        break;
      case 0xe:
        if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar7 = (pFVar2->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
        goto LAB_18063f10d;
        pSVar40 = pSVar15;
        pSVar31 = STR____2703ce0;
        bVar44 = false;
        if ((float)iVar22 <= (pPVar7->fields)._healthy) {
          bVar44 = true;
        }
      }
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res18[0] = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
      if ((pSVar31 != (System_String_o *)0x0) &&
         (lVar26 = FUN_18011e180(pSVar31,(((pSVar30->obj).klass)->_1).element_class), lVar26 == 0))
      {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if ((int)pSVar30->max_length == 0) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      pSVar30->m_Items[0] = (Il2CppObject *)pSVar31;
      if (local_res18[0] == (LanguageTools_o *)0x0) goto LAB_18063f10d;
      local_68 = LanguageTools__GetLanguage(local_res18[0],pSVar30,(MethodInfo *)0x0);
      if (pSVar40 == STR___26db078) {
LAB_18063e59b:
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
        if ((STR__0___26dacf8 != (Il2CppObject *)0x0) &&
           (lVar26 = FUN_18011e180(STR__0___26dacf8,(((pSVar30->obj).klass)->_1).element_class),
           lVar26 == 0)) {
          uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar38,0);
        }
        if ((int)pSVar30->max_length == 0) {
          uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar38,0);
        }
        pSVar30->m_Items[0] = STR__0___26dacf8;
        local_res18[0] = (LanguageTools_o *)CONCAT44(local_res18[0]._4_4_,iVar22);
        pIVar35 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if ((pIVar35 != (Il2CppObject *)0x0) &&
           (lVar26 = FUN_18011e180(pIVar35,(((pSVar30->obj).klass)->_1).element_class), lVar26 == 0)
           ) {
          uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar38,0);
        }
        if ((uint)pSVar30->max_length < 2) {
          uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar38,0);
        }
        pSVar30->m_Items[1] = pIVar35;
        if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
        pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
        pSVar31 = (System_String_o *)System_String__Concat(local_68,pSVar31,0);
      }
      else {
        if (((pSVar40 != (System_String_o *)0x0) && (STR___26db078 != (System_String_o *)0x0)) &&
           (iVar23 = (pSVar40->fields).m_stringLength,
           iVar23 == (STR___26db078->fields).m_stringLength)) {
          puVar39 = &(pSVar40->fields).m_firstChar;
          puVar42 = &(STR___26db078->fields).m_firstChar;
          for (; 0xb < iVar23; iVar23 = iVar23 + -0xc) {
            if (((*(longlong *)puVar39 != *(longlong *)puVar42) ||
                (*(longlong *)(puVar39 + 4) != *(longlong *)(puVar42 + 4))) ||
               (*(longlong *)(puVar39 + 8) != *(longlong *)(puVar42 + 8))) {
              bVar13 = false;
              goto LAB_18063e4c8;
            }
            puVar39 = puVar39 + 0xc;
            puVar42 = puVar42 + 0xc;
          }
          if (0 < iVar23) {
            lVar26 = (longlong)puVar42 - (longlong)puVar39;
            do {
              if (*(int *)puVar39 != *(int *)((longlong)puVar39 + lVar26)) break;
              puVar39 = puVar39 + 2;
              iVar23 = iVar23 + -2;
            } while (0 < iVar23);
          }
          bVar13 = iVar23 < 1;
LAB_18063e4c8:
          if (bVar13) goto LAB_18063e59b;
        }
        local_res18[0] = (LanguageTools_o *)CONCAT44(local_res18[0]._4_4_,iVar22);
        uVar38 = FUN_18011de60(int_TypeInfo,local_res18);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar30 == (System_Object_array *)0x0) {
LAB_18063f10d:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar40 != (System_String_o *)0x0) &&
           (lVar26 = FUN_18011e180(pSVar40,(((pSVar30->obj).klass)->_1).element_class), lVar26 == 0)
           ) {
          uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar38,0);
        }
        if ((int)pSVar30->max_length == 0) {
          uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar38,0);
        }
        pSVar30->m_Items[0] = (Il2CppObject *)pSVar40;
        if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
        pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
        pSVar31 = (System_String_o *)
                  System_String__Format(STR___0__1__2___26db9e0,local_68,uVar38,pSVar31,0);
      }
      uVar41 = (m->fields).isShowCondition;
      if (!bVar44) {
        bVar44 = false;
        uVar41 = (m->fields).isShow;
        goto LAB_18063f0c5;
      }
LAB_18063d9ae:
      bVar44 = true;
      goto LAB_18063f0c5;
    }
    if (iVar22 == 5) {
      plVar27 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
      if (plVar27 == (longlong *)0x0) goto LAB_18063f10d;
      if ((STR___2705950 != 0) &&
         (lVar26 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if ((int)plVar27[3] == 0) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[4] = STR___2705950;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
      if ((STR______debuffid_26dc2a0 != (Il2CppObject *)0x0) &&
         (lVar26 = FUN_18011e180(STR______debuffid_26dc2a0,
                                 (((pSVar30->obj).klass)->_1).element_class), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if ((int)pSVar30->max_length == 0) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      pSVar30->m_Items[0] = STR______debuffid_26dc2a0;
      if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
      pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
      if ((pSVar31 != (System_String_o *)0x0) &&
         (lVar26 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if (*(uint *)(plVar27 + 3) < 2) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[5] = (longlong)pSVar31;
      if ((STR___26dba48 != 0) &&
         (lVar26 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if (*(uint *)(plVar27 + 3) < 3) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[6] = STR___26dba48;
      pSVar31 = (m->fields).attributeValue;
      if ((pSVar31 != (System_String_o *)0x0) &&
         (lVar26 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if (*(uint *)(plVar27 + 3) < 4) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[7] = (longlong)pSVar31;
      if ((STR___27058c8 != 0) &&
         (lVar26 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if (*(uint *)(plVar27 + 3) < 5) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      plVar27[8] = STR___27058c8;
      pSVar31 = (System_String_o *)System_String__Concat(plVar27,0);
      uVar41 = (m->fields).isShowCondition;
      pSVar34 = (m->fields).attributeValue;
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar22 = System_Number__ParseInt32(pSVar34,7);
      if ((iVar22 == 6) || (iVar22 == 7)) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0
            || (pBVar9 = (pFVar2->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))))
        goto LAB_18063f10d;
        if ((pBVar9->fields)._iscuresick != false) goto LAB_18063ed9e;
      }
      else if ((iVar22 == 8) || (iVar22 == 9)) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0
            || (pBVar9 = (pFVar2->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))))
        goto LAB_18063f10d;
        if ((pBVar9->fields)._iscureinjured != false) {
          bVar44 = false;
          uVar41 = (m->fields).isShow;
          goto LAB_18063f0c5;
        }
      }
      else if (iVar22 == 0x2a) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || (pBVar9 = (pFVar2->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))
        goto LAB_18063f10d;
        if ((pBVar9->fields)._iscureliji != false) {
          bVar44 = false;
          uVar41 = (m->fields).isShow;
          goto LAB_18063f0c5;
        }
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar9 = (pFVar2->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))
      goto LAB_18063f10d;
      bVar44 = BuffSystem__CheckisHoldDebuff(pBVar9,iVar22,(MethodInfo *)0x0);
      if (!bVar44) {
        uVar41 = (m->fields).isShow;
        goto LAB_18063f0c5;
      }
    }
    else {
      if (iVar22 != 9) {
        if (iVar22 == 10) {
          plVar27 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
          if (plVar27 == (longlong *)0x0) goto LAB_18063f10d;
          if ((STR___2705950 != 0) &&
             (lVar26 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0))
          {
            uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar38,0);
          }
          if ((int)plVar27[3] == 0) {
            uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar38,0);
          }
          plVar27[4] = STR___2705950;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
          if ((STR______26dbfe8 != (Il2CppObject *)0x0) &&
             (lVar26 = FUN_18011e180(STR______26dbfe8,(((pSVar30->obj).klass)->_1).element_class),
             lVar26 == 0)) {
            uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar38,0);
          }
          if ((int)pSVar30->max_length == 0) {
            uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar38,0);
          }
          pSVar30->m_Items[0] = STR______26dbfe8;
          if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
          pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
          if ((pSVar31 != (System_String_o *)0x0) &&
             (lVar26 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
            uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar38,0);
          }
          if (*(uint *)(plVar27 + 3) < 2) {
            uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar38,0);
          }
          plVar27[5] = (longlong)pSVar31;
          if ((STR___26dba48 != 0) &&
             (lVar26 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0))
          {
            uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar38,0);
          }
          if (*(uint *)(plVar27 + 3) < 3) {
            uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar38,0);
          }
          plVar27[6] = STR___26dba48;
          pSVar31 = (m->fields).attributeValue;
          if ((pSVar31 != (System_String_o *)0x0) &&
             (lVar26 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0)) {
            uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar38,0);
          }
          if (*(uint *)(plVar27 + 3) < 4) {
            uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar38,0);
          }
          plVar27[7] = (longlong)pSVar31;
          if ((STR___27058c8 != 0) &&
             (lVar26 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0))
          {
            uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar38,0);
          }
          if (*(uint *)(plVar27 + 3) < 5) {
            uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar38,0);
          }
          plVar27[8] = STR___27058c8;
          pSVar31 = (System_String_o *)System_String__Concat(plVar27,0);
          uVar41 = (m->fields).isShowCondition;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar2 = (pFVar1->fields).m_PlayerManager,
               pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
              (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
             || (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0))
          goto LAB_18063f10d;
          pFVar8 = (pPVar4->fields).curFriend;
          if (pFVar8 != (FriendInfo_o *)0x0) {
            iVar24 = (pFVar8->fields).continusDays;
            goto LAB_18063dc50;
          }
        }
        else {
          if (iVar22 != 0xd) {
            if (iVar22 != 0xb) {
              if (iVar22 == 0xc) {
                plVar27 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
                if (plVar27 == (longlong *)0x0) goto LAB_18063f10d;
                if ((STR___2705950 != 0) &&
                   (lVar26 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar27 + 0x40)),
                   lVar26 == 0)) {
                  uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar38,0);
                }
                if ((int)plVar27[3] == 0) {
                  uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar38,0);
                }
                plVar27[4] = STR___2705950;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
                if ((STR____26db100 != (System_String_o *)0x0) &&
                   (lVar26 = FUN_18011e180(STR____26db100,(((pSVar30->obj).klass)->_1).element_class
                                          ), lVar26 == 0)) {
                  uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar38,0);
                }
                if ((int)pSVar30->max_length == 0) {
                  uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar38,0);
                }
                pSVar30->m_Items[0] = (Il2CppObject *)STR____26db100;
                if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
                pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
                if ((pSVar31 != (System_String_o *)0x0) &&
                   (lVar26 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0))
                {
                  uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar38,0);
                }
                if (*(uint *)(plVar27 + 3) < 2) {
                  uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar38,0);
                }
                plVar27[5] = (longlong)pSVar31;
                if ((STR___26dba48 != 0) &&
                   (lVar26 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar27 + 0x40)),
                   lVar26 == 0)) {
                  uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar38,0);
                }
                if (*(uint *)(plVar27 + 3) < 3) {
                  uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar38,0);
                }
                plVar27[6] = STR___26dba48;
                pSVar31 = (m->fields).attributeValue;
                if ((pSVar31 != (System_String_o *)0x0) &&
                   (lVar26 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar26 == 0))
                {
                  uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar38,0);
                }
                if (*(uint *)(plVar27 + 3) < 4) {
                  uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar38,0);
                }
                plVar27[7] = (longlong)pSVar31;
                if ((STR___27058c8 != 0) &&
                   (lVar26 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar27 + 0x40)),
                   lVar26 == 0)) {
                  uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar38,0);
                }
                if (*(uint *)(plVar27 + 3) < 5) {
                  uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar38,0);
                }
                plVar27[8] = STR___27058c8;
                pSVar31 = (System_String_o *)System_String__Concat(plVar27,0);
                uVar41 = (m->fields).isShowCondition;
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar2 = (pFVar1->fields).m_PlayerManager,
                    pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pPVar7 = (pFVar2->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
                goto LAB_18063f10d;
                fVar45 = (pPVar7->fields)._money;
                pSVar34 = (m->fields).attributeValue;
                uVar38 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                iVar22 = System_Number__ParseInt32(pSVar34,7,uVar38);
                if (fVar45 < (float)iVar22) {
                  bVar44 = false;
                  uVar41 = (m->fields).isShow;
                  goto LAB_18063f0c5;
                }
              }
              else {
                if (iVar22 == 0xe) {
                  uVar41 = (m->fields).isShowCondition;
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar2 = (pFVar1->fields).m_PlayerManager,
                      pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                     ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                      pPVar3 == (PlayerDataSystem_o *)0x0 ||
                      (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0))))
                  goto LAB_18063f10d;
                  iVar24 = (pPVar4->fields).CourseMaxProgress;
LAB_18063dc50:
                  pSVar34 = (m->fields).attributeValue;
                  uVar38 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  local_res18[0]._0_4_ = System_Number__ParseInt32(pSVar34,7,uVar38);
                  bVar44 = SBORROW4(iVar24,(int)local_res18[0]);
                  local_res18[0]._0_4_ = iVar24 - (int)local_res18[0];
                  goto LAB_18063dc6f;
                }
                if (iVar22 == 6) {
                  pSVar34 = (m->fields).attributeValue;
                  lVar26 = FUN_18010dcc0(char___TypeInfo,1);
                  if (lVar26 == 0) goto LAB_18063f10d;
                  if (*(int *)(lVar26 + 0x18) == 0) {
                    uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  *(undefined2 *)(lVar26 + 0x20) = 0x23;
                  if ((pSVar34 == (System_String_o *)0x0) ||
                     (lVar26 = System_String__SplitInternal(pSVar34,lVar26,0x7fffffff,0,0),
                     lVar26 == 0)) goto LAB_18063f10d;
                  if (*(int *)(lVar26 + 0x18) != 2) {
                    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Log_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    Log__Error(STR__________26dbc00,(MethodInfo *)0x0);
                    bVar44 = true;
                    goto LAB_18063f0c5;
                  }
                  plVar27 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
                  if (plVar27 == (longlong *)0x0) goto LAB_18063f10d;
                  if ((STR___2705950 != 0) &&
                     (lVar28 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar27 + 0x40)),
                     lVar28 == 0)) {
                    uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  if ((int)plVar27[3] == 0) {
                    uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  plVar27[4] = STR___2705950;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
                  if ((STR______26dc8e8 != (Il2CppObject *)0x0) &&
                     (lVar28 = FUN_18011e180(STR______26dc8e8,
                                             (((pSVar30->obj).klass)->_1).element_class),
                     lVar28 == 0)) {
                    uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  if ((int)pSVar30->max_length == 0) {
                    uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  pSVar30->m_Items[0] = STR______26dc8e8;
                  if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
                  pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
                  if ((pSVar31 != (System_String_o *)0x0) &&
                     (lVar28 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar28 == 0)
                     ) {
                    uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  if (*(uint *)(plVar27 + 3) < 2) {
                    uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  plVar27[5] = (longlong)pSVar31;
                  if ((STR___26dba48 != 0) &&
                     (lVar28 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar27 + 0x40)),
                     lVar28 == 0)) {
                    uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  if (*(uint *)(plVar27 + 3) < 3) {
                    uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  plVar27[6] = STR___26dba48;
                  pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
                  if ((STR______26dcc18 != (Il2CppObject *)0x0) &&
                     (lVar28 = FUN_18011e180(STR______26dcc18,
                                             (((pSVar30->obj).klass)->_1).element_class),
                     lVar28 == 0)) {
                    uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  if ((int)pSVar30->max_length == 0) {
                    uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  pSVar30->m_Items[0] = STR______26dcc18;
                  if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
                  pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
                  if ((pSVar31 != (System_String_o *)0x0) &&
                     (lVar28 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar27 + 0x40)), lVar28 == 0)
                     ) {
                    uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  if (*(uint *)(plVar27 + 3) < 4) {
                    uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  plVar27[7] = (longlong)pSVar31;
                  if ((STR___27058c8 != 0) &&
                     (lVar28 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar27 + 0x40)),
                     lVar28 == 0)) {
                    uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  if (*(uint *)(plVar27 + 3) < 5) {
                    uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  plVar27[8] = STR___27058c8;
                  pSVar31 = (System_String_o *)System_String__Concat(plVar27,0);
                  uVar41 = (m->fields).isShowCondition;
                  if (*(int *)(lVar26 + 0x18) == 0) {
                    uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  uVar38 = *(undefined8 *)(lVar26 + 0x20);
                  uVar32 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  uVar21 = System_Number__ParseInt32(uVar38,7,uVar32);
                  if (*(uint *)(lVar26 + 0x18) < 2) {
                    uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar38,0);
                  }
                  uVar38 = *(undefined8 *)(lVar26 + 0x28);
                  uVar32 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  iVar22 = System_Number__ParseInt32(uVar38,7,uVar32);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar2 = (pFVar1->fields).m_PlayerManager,
                       pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                      pPVar3 == (PlayerDataSystem_o *)0x0)) ||
                     ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
                      (pSVar5 = (pPVar4->fields).smallGameNumDic,
                      pSVar5 == (System_Collections_Generic_Dictionary_int__int__o *)0x0))))
                  goto LAB_18063f10d;
                  puVar6 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                + 0x18) + 0xc0) + 0x88);
                  iVar23 = (*(code *)*puVar6)(pSVar5,uVar21,puVar6);
                  if ((-1 < iVar23) && (iVar23 = FUN_18000aba0(pSVar5,uVar21), iVar23 < iVar22))
                  goto LAB_18063ed9e;
                  puVar6 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                + 0x18) + 0xc0) + 0x88);
                  iVar22 = (*(code *)*puVar6)(pSVar5,uVar21,puVar6);
                  if (iVar22 < 0) {
                    bVar44 = false;
                    uVar41 = (m->fields).isShow;
                    goto LAB_18063f0c5;
                  }
                  goto LAB_18063d9ae;
                }
              }
              goto LAB_18063f0c3;
            }
            pSVar34 = (m->fields).attributeValue;
            lVar26 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar26 == 0) goto LAB_18063f10d;
            if (*(int *)(lVar26 + 0x18) == 0) {
              uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar38,0);
            }
            *(undefined2 *)(lVar26 + 0x20) = 0x23;
            if ((pSVar34 == (System_String_o *)0x0) ||
               (lVar26 = System_String__SplitInternal(pSVar34,lVar26,0x7fffffff,0,0), lVar26 == 0))
            goto LAB_18063f10d;
            if (*(int *)(lVar26 + 0x18) == 2) {
              uVar38 = *(undefined8 *)(lVar26 + 0x20);
              uVar32 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar24 = System_Number__ParseInt32(uVar38,7,uVar32,0);
              if (*(uint *)(lVar26 + 0x18) < 2) {
                uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              uVar38 = *(undefined8 *)(lVar26 + 0x28);
              uVar32 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar22 = System_Number__ParseInt32(uVar38,7,uVar32,0);
              local_res18[0] = (LanguageTools_o *)CONCAT44(local_res18[0]._4_4_,iVar22);
              if (iVar22 == 0) {
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar2 = (pFVar1->fields).m_PlayerManager,
                    pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                   pPVar3 == (PlayerDataSystem_o *)0x0)) goto LAB_18063f10d;
                bVar44 = PlayerDataSystem__isHoldId(pPVar3,iVar24,(MethodInfo *)0x0);
                iVar25 = 0x14;
                if (!bVar44) {
                  iVar25 = -1;
                }
                iVar22 = 1;
                local_res18[0] = (LanguageTools_o *)CONCAT44(local_res18[0]._4_4_,1);
              }
              else {
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar2 = (pFVar1->fields).m_PlayerManager,
                    pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                   pPVar3 == (PlayerDataSystem_o *)0x0)) goto LAB_18063f10d;
                iVar25 = PlayerDataSystem__GetSmallGameProficiency(pPVar3,iVar24,(MethodInfo *)0x0);
              }
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                 (__this_00 = (pFVar1->fields).m_DataManager,
                 __this_00 == (FrameWork_DataManager_o *)0x0)) goto LAB_18063f10d;
              pWVar33 = FrameWork_DataManager__GetWorkStartConfig
                                  (__this_00,iVar24,(MethodInfo *)0x0);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if ((pWVar33 == (WorkStartConfig_o *)0x0) ||
                 (pSVar31 = (pWVar33->fields).workName, pSVar30 == (System_Object_array *)0x0))
              goto LAB_18063f10d;
              if ((pSVar31 != (System_String_o *)0x0) &&
                 (lVar26 = FUN_18011e180(pSVar31,(((pSVar30->obj).klass)->_1).element_class),
                 lVar26 == 0)) {
                uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              if ((int)pSVar30->max_length == 0) {
                uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              pSVar30->m_Items[0] = (Il2CppObject *)pSVar31;
              if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
              pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
              local_68 = (System_String_o *)CONCAT44(local_68._4_4_,iVar22);
              uVar38 = FUN_18011de60(int_TypeInfo,&local_68);
              pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
              if ((STR___26db078 != (System_String_o *)0x0) &&
                 (lVar26 = FUN_18011e180(STR___26db078,(((pSVar30->obj).klass)->_1).element_class),
                 lVar26 == 0)) {
                uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              if ((int)pSVar30->max_length == 0) {
                uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              pSVar30->m_Items[0] = (Il2CppObject *)STR___26db078;
              if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
              pSVar34 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
              pSVar31 = (System_String_o *)
                        System_String__Format(STR___0__1__2___26db9e0,pSVar31,uVar38,pSVar34,0);
              uVar41 = (m->fields).isShowCondition;
              if (iVar25 < (int)local_res18[0]) {
                bVar44 = false;
                uVar41 = (m->fields).isShow;
                goto LAB_18063f0c5;
              }
            }
            else {
              if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Log_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              Log__Error(STR__________26dbc00,(MethodInfo *)0x0);
            }
            goto LAB_18063d9ae;
          }
          uVar41 = (m->fields).isShowCondition;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar2 = (pFVar1->fields).m_PlayerManager,
               pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
              (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
             || (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0))
          goto LAB_18063f10d;
          pFVar8 = (pPVar4->fields).curFriend;
          if ((pFVar8 != (FriendInfo_o *)0x0) && (0x1d < (pFVar8->fields).continusDays)) {
            if ((pFVar8->fields).isLousu != false) {
              bVar44 = false;
              uVar41 = (m->fields).isShow;
              goto LAB_18063f0c5;
            }
            goto LAB_18063f0c3;
          }
        }
LAB_18063ed9e:
        bVar44 = false;
        uVar41 = (m->fields).isShow;
        goto LAB_18063f0c5;
      }
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar30 == (System_Object_array *)0x0) goto LAB_18063f10d;
      if ((STR________26dc5e8 != (Il2CppObject *)0x0) &&
         (lVar26 = FUN_18011e180(STR________26dc5e8,(((pSVar30->obj).klass)->_1).element_class),
         lVar26 == 0)) {
        uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      if ((int)pSVar30->max_length == 0) {
        uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar38,0);
      }
      pSVar30->m_Items[0] = STR________26dc5e8;
      if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_18063f10d;
      pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
      pSVar31 = (System_String_o *)System_String__Concat(STR___2705950,pSVar31,STR___27058c8,0);
      uVar41 = (m->fields).isShowCondition;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
         || (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0))
      goto LAB_18063f10d;
      pFVar8 = (pPVar4->fields).curFriend;
      if (pFVar8 == (FriendInfo_o *)0x0) goto LAB_18063ed9e;
      iVar22 = (pFVar8->fields).npcid;
      pSVar34 = (m->fields).attributeValue;
      uVar38 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar23 = System_Number__ParseInt32(pSVar34,7,uVar38);
      if (iVar22 != iVar23) {
        bVar44 = false;
        uVar41 = (m->fields).isShow;
        goto LAB_18063f0c5;
      }
    }
  }
LAB_18063f0c3:
  bVar44 = true;
LAB_18063f0c5:
  (__return_storage_ptr__->fields).Item1 = false;
  (__return_storage_ptr__->fields).Item2 = false;
  *(undefined6 *)&(__return_storage_ptr__->fields).field_0x2 = 0;
  (__return_storage_ptr__->fields).Item3 = (System_String_o *)0x0;
  (__return_storage_ptr__->fields).Item1 = bVar44;
  (__return_storage_ptr__->fields).Item2 = (bool)uVar41;
  (__return_storage_ptr__->fields).Item3 = pSVar31;
  return __return_storage_ptr__;
}


// ==== PhoneChatPanel$$SetPlayerSelectFunction @ 18063f840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__SetPlayerSelectFunction(PhoneChatPanel_o *__this,MethodInfo *method)

{
  System_ValueTuple_bool__bool__string__o SVar1;
  int iVar2;
  undefined1 uVar6;
  System_Collections_Generic_List_DialogPlayerSelect__o *pSVar3;
  DialogPlayerSelect_o *m;
  UnityEngine_Transform_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  undefined8 *puVar7;
  System_String_o *pSVar8;
  DialogModel_o *pDVar9;
  longlong lVar10;
  System_ValueTuple_bool__bool__string__Fields *pSVar11;
  longlong lVar12;
  longlong *plVar13;
  LanguageTools_o *__this_00;
  System_String_o *pSVar14;
  undefined8 uVar15;
  System_String_o *pSVar16;
  longlong lVar17;
  longlong *plVar18;
  int iVar19;
  uint uVar20;
  longlong local_res8;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  System_ValueTuple_bool__bool__string__o local_68;
  undefined8 local_58;
  System_ValueTuple_bool__bool__string__Fields local_48;
  undefined8 local_38;
  
  if (DAT_1826c3e1b == '\0') {
    local_48.Item1 = false;
    local_48.Item2 = false;
    local_48._2_6_ = 0;
    local_48.Item3 = (System_String_o *)0x0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38868 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3886c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e1b = '\x01';
  }
  uVar20 = 0;
  pDVar9 = (__this->fields).curmodel;
  if (pDVar9 != (DialogModel_o *)0x0) {
    local_res8 = 0x20;
    while( true ) {
      pSVar3 = (pDVar9->fields).DialogPlayerSelects;
      if (pSVar3 == (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0) break;
      if ((pSVar3->fields)._size <= (int)uVar20) {
        return;
      }
      lVar10 = FUN_18011e230(PhoneChatPanel_<>c__DisplayClass39_0_TypeInfo);
      if (lVar10 == 0) break;
      *(PhoneChatPanel_o **)(lVar10 + 0x20) = __this;
      pDVar9 = (__this->fields).curmodel;
      if (pDVar9 == (DialogModel_o *)0x0) break;
      pSVar3 = (pDVar9->fields).DialogPlayerSelects;
      if (pSVar3 == (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0) break;
      if ((uint)(pSVar3->fields)._size <= uVar20) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      m = *(DialogPlayerSelect_o **)
           ((longlong)((pSVar3->fields)._items)->m_Items + local_res8 + -0x20);
      *(DialogPlayerSelect_o **)(lVar10 + 0x18) = m;
      pSVar11 = &PhoneChatPanel__JudgeCondition
                           ((System_ValueTuple_bool__bool__string__o *)&local_48,__this,m,
                            (MethodInfo *)0x0)->fields;
      SVar1.fields = *pSVar11;
      local_68.fields = SVar1.fields;
      if ((SVar1.fields.Item1 != false) || (uVar6 = pSVar11->Item2, uVar6 != '\0')) {
        pUVar4 = (__this->fields).selectParent;
        if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
           (lVar12 = UnityEngine_Transform__GetChild(pUVar4,uVar20,0), lVar12 == 0)) break;
        lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar12,0);
        *(longlong *)(lVar10 + 0x10) = lVar12;
        if ((((lVar12 == 0) ||
             (lVar12 = UnityEngine_GameObject__get_transform(lVar12,0), lVar12 == 0)) ||
            (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788,0), lVar12 == 0)) ||
           (plVar13 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar12,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar13 == (longlong *)0x0)) break;
        local_78 = _DAT_182366f90;
        uStack_74 = _UNK_182366f94;
        uStack_70 = _UNK_182366f98;
        uStack_6c = _UNK_182366f9c;
        (**(code **)(*plVar13 + 0x2a0))(plVar13,&local_78);
        if (*(longlong *)(lVar10 + 0x10) == 0) break;
        UnityEngine_GameObject__SetActive(*(longlong *)(lVar10 + 0x10),1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        if ((*(longlong *)(lVar10 + 0x18) == 0) || (__this_00 == (LanguageTools_o *)0x0)) break;
        pSVar14 = LanguageTools__GetDialogLanguage
                            (__this_00,*(System_String_o **)(*(longlong *)(lVar10 + 0x18) + 0x28),
                             (MethodInfo *)0x0);
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 == (FrameWork_GameManager_o *)0x0) break;
        iVar19 = 0x12;
        if ((pFVar5->fields).CurLanguage != 1) {
          iVar19 = 0x24;
        }
        if (pSVar14 == (System_String_o *)0x0) break;
        if (iVar19 < (pSVar14->fields).m_stringLength) {
          uVar15 = System_String__Substring(pSVar14,0,iVar19,0);
          pSVar14 = (System_String_o *)System_String__Concat(uVar15,STR_____26ef798,0);
        }
        pSVar14 = (System_String_o *)System_String__Concat(STR___270aa70,pSVar14,STR___270a6b0,0);
        if (SVar1.fields.Item2 != false) {
          pSVar8 = local_68.fields.Item3;
          if ((local_68.fields.Item3 != (System_String_o *)0x0) &&
             (((local_68.fields.Item3)->fields).m_stringLength != 0)) {
            if (DAT_1826c7a10 == '\0') {
              local_68.fields = (System_ValueTuple_bool__bool__string__Fields)ZEXT816(0);
              local_58 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                            &local_68);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7a10 = '\x01';
            }
            if ((pSVar14 == (System_String_o *)0x0) ||
               (iVar19 = (pSVar14->fields).m_stringLength, iVar19 == 0)) {
              pSVar14 = pSVar8;
              if ((pSVar8->fields).m_stringLength == 0) {
                pSVar14 = string_TypeInfo->static_fields->Empty;
              }
            }
            else {
              iVar2 = (pSVar8->fields).m_stringLength;
              if (iVar2 != 0) {
                pSVar16 = (System_String_o *)FUN_180125890(iVar2 + iVar19);
                System_String__FillStringChecked(pSVar16,0,pSVar14,0);
                System_String__FillStringChecked(pSVar16,iVar19,pSVar8,0);
                pSVar14 = pSVar16;
              }
            }
          }
        }
        if ((((*(longlong *)(lVar10 + 0x10) == 0) ||
             (lVar12 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar10 + 0x10),0),
             lVar12 == 0)) ||
            (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788,0), lVar12 == 0)) ||
           (plVar13 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar12,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar13 == (longlong *)0x0)) break;
        (**(code **)(*plVar13 + 0x5e0))(plVar13,pSVar14,*(undefined8 *)(*plVar13 + 0x5e8));
        if ((*(longlong *)(lVar10 + 0x10) == 0) ||
           (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                               (*(longlong *)(lVar10 + 0x10),
                                Method_UnityEngine_GameObject_GetComponent<Image>__), lVar12 == 0))
        break;
        UnityEngine_Behaviour__set_enabled(lVar12,0,0);
        if ((*(longlong *)(lVar10 + 0x10) == 0) ||
           (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                               (*(longlong *)(lVar10 + 0x10),
                                Method_UnityEngine_GameObject_GetComponent<IPointerHandler>__),
           lVar12 == 0)) break;
        *(undefined8 *)(lVar12 + 0x18) = 0;
        *(undefined8 *)(lVar12 + 0x20) = 0;
        *(undefined8 *)(lVar12 + 0x28) = 0;
        lVar17 = *(longlong *)(lVar10 + 0x10);
        if (SVar1.fields.Item1 == false) {
          if (((lVar17 == 0) ||
              (lVar10 = UnityEngine_GameObject__get_transform(lVar17,0), lVar10 == 0)) ||
             ((lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788,0), lVar10 == 0 ||
              (plVar13 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar10,Method_UnityEngine_Component_GetComponent<Text>__),
              plVar13 == (longlong *)0x0)))) break;
          local_68.fields._4_4_ = _UNK_182366e74;
          local_68.fields.Item1 = (bool)DAT_182366e70;
          local_68.fields.Item2 = (bool)UNK_182366e71;
          local_68.fields._2_2_ = _UNK_182366e72;
          local_68.fields.Item3._0_4_ = _UNK_182366e78;
          local_68.fields.Item3._4_4_ = _UNK_182366e7c;
          (**(code **)(*plVar13 + 0x2a0))(plVar13,&local_68,*(undefined8 *)(*plVar13 + 0x2a8));
        }
        else {
          if ((((lVar17 == 0) ||
               (lVar17 = UnityEngine_GameObject__get_transform(lVar17,0), lVar17 == 0)) ||
              (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788,0), lVar17 == 0)) ||
             (plVar13 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar17,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar13 == (longlong *)0x0)) break;
          local_68.fields._4_4_ = _UNK_182367244;
          local_68.fields.Item1 = (bool)DAT_182367240;
          local_68.fields.Item2 = (bool)UNK_182367241;
          local_68.fields._2_2_ = _UNK_182367242;
          local_68.fields.Item3._0_4_ = _UNK_182367248;
          local_68.fields.Item3._4_4_ = _UNK_18236724c;
          (**(code **)(*plVar13 + 0x2a0))(plVar13,&local_68,*(undefined8 *)(*plVar13 + 0x2a8));
          uVar15 = *(undefined8 *)(lVar12 + 0x20);
          lVar17 = FUN_18011e230(System_Action_TypeInfo);
          puVar7 = Method_PhoneChatPanel_<>c__DisplayClass39_0_<SetPlayerSelectFunction>b__0__;
          *(undefined8 *)(lVar17 + 0x10) =
               *Method_PhoneChatPanel_<>c__DisplayClass39_0_<SetPlayerSelectFunction>b__0__;
          *(undefined8 **)(lVar17 + 0x28) = puVar7;
          *(longlong *)(lVar17 + 0x20) = lVar10;
          plVar18 = (longlong *)System_Delegate__Combine(uVar15,lVar17,0);
          plVar13 = (longlong *)0x0;
          if (plVar18 != (longlong *)0x0) {
            if ((System_Action_c *)*plVar18 == System_Action_TypeInfo) {
              plVar13 = plVar18;
            }
            if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90();
            }
          }
          *(longlong **)(lVar12 + 0x20) = plVar13;
          uVar15 = *(undefined8 *)(lVar12 + 0x28);
          lVar17 = FUN_18011e230(System_Action_TypeInfo);
          puVar7 = Method_PhoneChatPanel_<>c__DisplayClass39_0_<SetPlayerSelectFunction>b__1__;
          *(undefined8 *)(lVar17 + 0x10) =
               *Method_PhoneChatPanel_<>c__DisplayClass39_0_<SetPlayerSelectFunction>b__1__;
          *(undefined8 **)(lVar17 + 0x28) = puVar7;
          *(longlong *)(lVar17 + 0x20) = lVar10;
          plVar18 = (longlong *)System_Delegate__Combine(uVar15,lVar17,0);
          plVar13 = (longlong *)0x0;
          if (plVar18 != (longlong *)0x0) {
            if ((System_Action_c *)*plVar18 == System_Action_TypeInfo) {
              plVar13 = plVar18;
            }
            if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90();
            }
          }
          *(longlong **)(lVar12 + 0x28) = plVar13;
          uVar15 = *(undefined8 *)(lVar12 + 0x18);
          lVar17 = FUN_18011e230(System_Action_TypeInfo);
          puVar7 = Method_PhoneChatPanel_<>c__DisplayClass39_0_<SetPlayerSelectFunction>b__2__;
          *(undefined8 *)(lVar17 + 0x10) =
               *Method_PhoneChatPanel_<>c__DisplayClass39_0_<SetPlayerSelectFunction>b__2__;
          *(undefined8 **)(lVar17 + 0x28) = puVar7;
          *(longlong *)(lVar17 + 0x20) = lVar10;
          plVar18 = (longlong *)System_Delegate__Combine(uVar15,lVar17,0);
          plVar13 = (longlong *)0x0;
          if (plVar18 != (longlong *)0x0) {
            if ((System_Action_c *)*plVar18 == System_Action_TypeInfo) {
              plVar13 = plVar18;
            }
            if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90();
            }
          }
          *(longlong **)(lVar12 + 0x18) = plVar13;
        }
      }
      uVar20 = uVar20 + 1;
      local_res8 = local_res8 + 8;
      pDVar9 = (__this->fields).curmodel;
      if (pDVar9 == (DialogModel_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneChatPanel$$ParseDialogEvent @ 18063ff00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__ParseDialogEvent
               (PhoneChatPanel_o *__this,DialogEventModel_o *model,MethodInfo *method)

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
  DialogEventModel_o *local_20;
  PhoneChatPanel_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c3e80 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38854 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e80 = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = model;
  local_18 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18063ffca;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18063ffca:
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
  FUN_181c9c8e0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneChatPanel_<ParseDialogEvent>d__40>__
               );
  return;
}


// ==== PhoneChatPanel$$AsyncZhuanZhang @ 180640030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__AsyncZhuanZhang
               (PhoneChatPanel_o *__this,DialogEventModel_o *model,MethodInfo *method)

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
  PhoneChatPanel_o *local_20;
  DialogEventModel_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c3e85 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3881c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e85 = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = model;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1806400fa;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806400fa:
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
  FUN_181c9c7f0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneChatPanel_<AsyncZhuanZhang>d__41>__
               );
  return;
}


// ==== PhoneChatPanel$$CheckDialogTriggerCondition @ 180640160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PhoneChatPanel__CheckDialogTriggerCondition
               (PhoneChatPanel_o *__this,System_Collections_Generic_List_BirthConInfo__o *births,
               MethodInfo *method)

{
  bool bVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e9c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38820 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38824 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e9c = '\x01';
  }
  if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar1 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
  return bVar1;
}


// ==== PhoneChatPanel$$.ctor @ 1806401f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel___ctor(PhoneChatPanel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *pSVar3;
  DialogPanel_DialogInfo_array *pDVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e15 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x388a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x388a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e15 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).curdialoglist = pSVar2;
  pSVar3 = (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)
           FUN_18011e230(System_Collections_Generic_Stack<DialogPanel_DialogInfo>_TypeInfo);
  if (pSVar3 == (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Stack<DialogPanel_DialogInfo>__ctor__ + 0x18) +
             0xc0);
  pDVar4 = (DialogPanel_DialogInfo_array *)(*(code *)*puVar1)(puVar1);
  (pSVar3->fields)._array = pDVar4;
  (__this->fields).dialogInfoqueue = pSVar3;
  (__this->fields).isAllowQuit = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== PhoneChatPanel$$<OnInit>b__24_0 @ 1806402e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel__<OnInit>b__24_0(PhoneChatPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3e70 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38894 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e70 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  PhoneChatPanel__HidePanel(__this,(MethodInfo *)0x0);
  return;
}


// ==== PhoneChatPanel.<>c__DisplayClass26_0$$<SetMainPlayerHead>b__0 @ 180640390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<>c__DisplayClass26_0__<SetMainPlayerHead>b__0
               (PhoneChatPanel___c__DisplayClass26_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e21 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e21 = '\x01';
  }
  pUVar1 = (__this->fields).head;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar1 = (__this->fields).head;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,s,0);
  }
  return;
}


// ==== PhoneChatPanel.<>c__DisplayClass26_0$$<SetMainPlayerHead>b__2 @ 180640460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<>c__DisplayClass26_0__<SetMainPlayerHead>b__2
               (PhoneChatPanel___c__DisplayClass26_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e2d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52104 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e2d = '\x01';
  }
  pUVar1 = (__this->fields).head;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar1 = (__this->fields).head;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,s,0);
  }
  return;
}


// ==== PhoneChatPanel.<>c__DisplayClass26_0$$<SetMainPlayerHead>b__1 @ 180640530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<>c__DisplayClass26_0__<SetMainPlayerHead>b__1
               (PhoneChatPanel___c__DisplayClass26_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e72 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e72 = '\x01';
  }
  pUVar1 = (__this->fields).head;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar1 = (__this->fields).head;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,s,0);
  }
  return;
}


// ==== PhoneChatPanel.<>c__DisplayClass39_0$$<SetPlayerSelectFunction>b__0 @ 180640600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<>c__DisplayClass39_0__<SetPlayerSelectFunction>b__0
               (PhoneChatPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e31 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52474 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e31 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).t;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_GameObject_GetComponent<Image>__);
      if (lVar3 != 0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(lVar3,1);
        pUVar2 = (__this->fields).t;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar3 = (*DAT_1826cbf40)(pUVar2);
          if (lVar3 != 0) {
            lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
            if (lVar3 != 0) {
              plVar5 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
              if (plVar5 != (longlong *)0x0) {
                local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
                uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28,*(undefined8 *)(*plVar5 + 0x2a8));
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


// ==== PhoneChatPanel.<>c__DisplayClass39_0$$<SetPlayerSelectFunction>b__1 @ 1806407c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<>c__DisplayClass39_0__<SetPlayerSelectFunction>b__1
               (PhoneChatPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e93 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5247c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e93 = '\x01';
  }
  pUVar1 = (__this->fields).t;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<Image>__);
    if (lVar2 != 0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(lVar2,0);
      pUVar1 = (__this->fields).t;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar2 = (*DAT_1826cbf40)(pUVar1);
        if (lVar2 != 0) {
          lVar2 = UnityEngine_Transform__Find(lVar2,STR_Text_2712788,0);
          if (lVar2 != 0) {
            plVar4 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar2,Method_UnityEngine_Component_GetComponent<Text>__);
            if (plVar4 != (longlong *)0x0) {
              local_28 = CONCAT44(_UNK_182366f94,_DAT_182366f90);
              uStack_20 = CONCAT44(_UNK_182366f9c,_UNK_182366f98);
              (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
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


// ==== PhoneChatPanel.<>c__DisplayClass39_0$$<SetPlayerSelectFunction>b__2 @ 180640950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<>c__DisplayClass39_0__<SetPlayerSelectFunction>b__2
               (PhoneChatPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DialogEventModel__o *pSVar1;
  longlong lVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *pFVar4;
  PhoneChatPanel_o *pPVar5;
  loanPanel_o *plVar6;
  undefined8 *puVar7;
  intptr_t *piVar8;
  System_Action_o *__this_00;
  DialogPlayerSelect_o *pDVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  
  if (DAT_1826c3e47 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52484 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e47 = '\x01';
  }
  __this_00 = (__this->fields).__9__3;
  if (__this_00 == (System_Action_o *)0x0) {
    __this_00 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar8 = Method_PhoneChatPanel_<>c__DisplayClass39_0_<SetPlayerSelectFunction>b__3__;
    (__this_00->fields).super.super.method_ptr =
         *Method_PhoneChatPanel_<>c__DisplayClass39_0_<SetPlayerSelectFunction>b__3__;
    (__this_00->fields).super.super.method = (intptr_t)piVar8;
    (__this_00->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__3 = __this_00;
  }
  uVar11 = 0;
  pDVar9 = (__this->fields).m;
  if (pDVar9 != (DialogPlayerSelect_o *)0x0) {
    lVar12 = 0x20;
    while (pSVar1 = (pDVar9->fields).DialogEventModels,
          pSVar1 != (System_Collections_Generic_List_DialogEventModel__o *)0x0) {
      if ((pSVar1->fields)._size <= (int)uVar11) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0))
           && (FrameWork_AudioManager__PlaySound(pFVar4,STR_UI_Click_27109f0,(MethodInfo *)0x0),
              __this_00 != (System_Action_o *)0x0)) {
          FrameWork_TimerCallback__Invoke((FrameWork_TimerCallback_o *)__this_00,(MethodInfo *)0x0);
          return;
        }
        break;
      }
      lVar10 = FUN_18011e230(PhoneChatPanel_<>c__DisplayClass39_1_TypeInfo);
      if (lVar10 == 0) break;
      *(PhoneChatPanel___c__DisplayClass39_0_o **)(lVar10 + 0x18) = __this;
      pDVar9 = (__this->fields).m;
      if ((pDVar9 == (DialogPlayerSelect_o *)0x0) ||
         (pSVar1 = (pDVar9->fields).DialogEventModels,
         pSVar1 == (System_Collections_Generic_List_DialogEventModel__o *)0x0)) break;
      if ((uint)(pSVar1->fields)._size <= uVar11) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
      *(longlong *)(lVar10 + 0x10) = lVar2;
      if (lVar2 == 0) break;
      if ((*(int *)(lVar2 + 0x10) == 0xc) && (*(int *)(lVar2 + 0x18) == 0)) {
        lVar12 = FUN_18011e230(System_Action_TypeInfo);
        puVar7 = Method_PhoneChatPanel_<>c__DisplayClass39_1_<SetPlayerSelectFunction>b__4__;
        *(undefined8 *)(lVar12 + 0x10) =
             *Method_PhoneChatPanel_<>c__DisplayClass39_1_<SetPlayerSelectFunction>b__4__;
        *(undefined8 **)(lVar12 + 0x28) = puVar7;
        *(longlong *)(lVar12 + 0x20) = lVar10;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(pFVar4,STR_UI_Click_27109f0,(MethodInfo *)0x0);
          pPVar5 = (__this->fields).__4__this;
          if (pPVar5 != (PhoneChatPanel_o *)0x0) {
            plVar6 = (pPVar5->fields).mloanPanel;
            if ((*(longlong *)(lVar10 + 0x10) != 0) && (plVar6 != (loanPanel_o *)0x0)) {
              loanPanel__Show(plVar6,lVar12,*(undefined8 *)(*(longlong *)(lVar10 + 0x10) + 0x28),
                              (pPVar5->fields).curmodel,0);
              return;
            }
          }
        }
        break;
      }
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 8;
      pDVar9 = (__this->fields).m;
      if (pDVar9 == (DialogPlayerSelect_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneChatPanel.<>c__DisplayClass39_0$$<SetPlayerSelectFunction>b__3 @ 180640bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<>c__DisplayClass39_0__<SetPlayerSelectFunction>b__3
               (PhoneChatPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  PhoneChatPanel_o *pPVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  System_Collections_Generic_List_DialogEventModel__o *pSVar5;
  int iVar6;
  int iVar7;
  LanguageTools_o *__this_01;
  System_String_o *pSVar8;
  UnityEngine_GameObject_o *pUVar9;
  code *pcVar10;
  longlong lVar11;
  UnityEngine_UI_Image_o *head;
  longlong *plVar12;
  System_Collections_IEnumerator_o *pSVar13;
  undefined8 uVar14;
  DialogPlayerSelect_o *pDVar15;
  uint uVar16;
  
  if (DAT_1826c3e5a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5248c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e5a = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pDVar15 = (__this->fields).m;
  if (((pDVar15 != (DialogPlayerSelect_o *)0x0) && (__this_01 != (LanguageTools_o *)0x0)) &&
     (pSVar8 = LanguageTools__GetDialogLanguage
                         (__this_01,(pDVar15->fields).Content,(MethodInfo *)0x0),
     pSVar8 != (System_String_o *)0x0)) {
    iVar6 = System_String__IndexOf(pSVar8,0x28,0,(pSVar8->fields).m_stringLength,0);
    if ((-1 < iVar6) &&
       (iVar7 = (pSVar8->fields).m_stringLength,
       iVar7 = System_String__LastIndexOf(pSVar8,0x29,iVar7 + -1,iVar7,0), iVar6 < iVar7)) {
      pSVar8 = (System_String_o *)System_String__Remove(pSVar8,iVar6,(iVar7 - iVar6) + 1,0);
    }
    pPVar1 = (__this->fields).__4__this;
    if (pPVar1 != (PhoneChatPanel_o *)0x0) {
      pUVar9 = (pPVar1->fields).chatPrefab2;
      pUVar2 = (pPVar1->fields).Content;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar9 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(pUVar9,pUVar2);
      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar10 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826ccce0 = pcVar10;
        }
        (*DAT_1826ccce0)(pUVar9,1);
        pPVar1 = (__this->fields).__4__this;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(pUVar9);
        if (lVar11 != 0) {
          lVar11 = UnityEngine_Transform__Find(lVar11,STR_mask_Image_26eefa0);
          if (DAT_1826c4cb8 == '\0') {
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4cb8 = '\x01';
          }
          if ((lVar11 != 0) &&
             (head = (UnityEngine_UI_Image_o *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_Component_GetComponent<Image>__),
             pPVar1 != (PhoneChatPanel_o *)0x0)) {
            PhoneChatPanel__SetMainPlayerHead(pPVar1,head,(MethodInfo *)0x0);
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar10 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cbf40 = pcVar10;
            }
            lVar11 = (*DAT_1826cbf40)(pUVar9);
            if (((lVar11 != 0) &&
                (lVar11 = UnityEngine_Transform__Find(lVar11,STR_dhk_message_26ef4e0,0), lVar11 != 0
                )) && (plVar12 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar11,Method_UnityEngine_Component_GetComponent<Text>__
                                           ), plVar12 != (longlong *)0x0)) {
              (**(code **)(*plVar12 + 0x5e0))(plVar12,pSVar8,*(undefined8 *)(*plVar12 + 0x5e8));
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar10 == (code *)0x0) {
                  uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826cbf40 = pcVar10;
              }
              lVar11 = (*DAT_1826cbf40)(pUVar9);
              if (((lVar11 != 0) &&
                  (lVar11 = UnityEngine_Transform__Find(lVar11,STR_dhk_message_26ef4e0,0),
                  lVar11 != 0)) &&
                 (plVar12 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar11,
                                       Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                      ), plVar12 != (longlong *)0x0)) {
                (**(code **)(*plVar12 + 0x270))(plVar12,*(undefined8 *)(*plVar12 + 0x278));
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar10 == (code *)0x0) {
                    uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826cbf40 = pcVar10;
                }
                lVar11 = (*DAT_1826cbf40)(pUVar9);
                if (((lVar11 != 0) &&
                    (lVar11 = UnityEngine_Transform__Find(lVar11,STR_dhk_26ee580,0), lVar11 != 0))
                   && (plVar12 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar11,
                                            Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                           ), plVar12 != (longlong *)0x0)) {
                  (**(code **)(*plVar12 + 0x270))(plVar12,*(undefined8 *)(*plVar12 + 0x278));
                  pPVar1 = (__this->fields).__4__this;
                  if (pPVar1 != (PhoneChatPanel_o *)0x0) {
                    pSVar13 = PhoneChatPanel__DelaySet(pPVar1,pUVar9,(MethodInfo *)0x0);
                    UnityEngine_MonoBehaviour__StartCoroutine(pPVar1,pSVar13);
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                       (__this_00 = (pFVar3->fields).m_AudioManager,
                       __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                      FrameWork_AudioManager__PlaySound
                                (__this_00,STR_UI_Massage_26ef848,(MethodInfo *)0x0);
                      pPVar1 = (__this->fields).__4__this;
                      if ((pPVar1 != (PhoneChatPanel_o *)0x0) &&
                         (pSVar4 = (pPVar1->fields).curdialoglist,
                         pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
                        System_Collections_Generic_List<lossItemInfo>__Add
                                  (pSVar4,pUVar9,
                                   Method_System_Collections_Generic_List<GameObject>_Add__);
                        pPVar1 = (__this->fields).__4__this;
                        if ((pPVar1 != (PhoneChatPanel_o *)0x0) &&
                           (pUVar2 = (pPVar1->fields).dibuTransform,
                           pUVar2 != (UnityEngine_Transform_o *)0x0)) {
                          if (DAT_1826cb600 == (code *)0x0) {
                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetAsLastSibling()");
                            if (pcVar10 == (code *)0x0) {
                              uVar14 = FUN_180116240("UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826cb600 = pcVar10;
                          }
                          (*DAT_1826cb600)(pUVar2);
                          uVar16 = 0;
                          pDVar15 = (__this->fields).m;
                          if (pDVar15 != (DialogPlayerSelect_o *)0x0) {
                            lVar11 = 0x20;
                            while (pSVar5 = (pDVar15->fields).DialogEventModels,
                                  pSVar5 != (System_Collections_Generic_List_DialogEventModel__o *)
                                            0x0) {
                              if ((pSVar5->fields)._size <= (int)uVar16) {
                                return;
                              }
                              pPVar1 = (__this->fields).__4__this;
                              if ((pDVar15 == (DialogPlayerSelect_o *)0x0) ||
                                 (pSVar5 = (pDVar15->fields).DialogEventModels,
                                 pSVar5 == (System_Collections_Generic_List_DialogEventModel__o *)
                                           0x0)) break;
                              if ((uint)(pSVar5->fields)._size <= uVar16) {
                    /* WARNING: Subroutine does not return */
                                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                              }
                              if (pPVar1 == (PhoneChatPanel_o *)0x0) break;
                              PhoneChatPanel__ParseDialogEvent
                                        (pPVar1,*(DialogEventModel_o **)
                                                 ((longlong)((pSVar5->fields)._items)->m_Items +
                                                 lVar11 + -0x20),(MethodInfo *)0x0);
                              uVar16 = uVar16 + 1;
                              lVar11 = lVar11 + 8;
                              pDVar15 = (__this->fields).m;
                              if (pDVar15 == (DialogPlayerSelect_o *)0x0) break;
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


// ==== PhoneChatPanel.<>c__DisplayClass39_1$$<SetPlayerSelectFunction>b__4 @ 180641190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<>c__DisplayClass39_1__<SetPlayerSelectFunction>b__4
               (PhoneChatPanel___c__DisplayClass39_1_o *__this,MethodInfo *method)

{
  DialogEventModel_o *pDVar1;
  System_String_o *pSVar2;
  PhoneChatPanel_o *pPVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_UI_ScrollRect_o *pUVar6;
  UnityEngine_RectTransform_o *pUVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar9;
  DialogPlayerSelect_o *pDVar10;
  System_Collections_Generic_List_DialogEventModel__o *pSVar11;
  undefined8 uVar12;
  longlong lVar13;
  code *pcVar14;
  longlong lVar15;
  longlong *plVar16;
  undefined8 uVar17;
  UnityEngine_UI_Image_o *head;
  PhoneChatPanel___c__DisplayClass39_0_o *pPVar18;
  uint uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined8 local_res8;
  undefined8 local_res18;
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
  
  uVar19 = 0;
  if (DAT_1826c3e65 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524ac + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e65 = '\x01';
  }
  pDVar1 = (__this->fields).model;
  if (pDVar1 != (DialogEventModel_o *)0x0) {
    pSVar2 = (pDVar1->fields).Args;
    uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar20 = System_Number__ParseSingle(pSVar2,0xe7,uVar12,0);
    pPVar18 = (__this->fields).CS___8__locals1;
    if ((pPVar18 != (PhoneChatPanel___c__DisplayClass39_0_o *)0x0) &&
       (pPVar3 = (pPVar18->fields).__4__this, pPVar3 != (PhoneChatPanel_o *)0x0)) {
      pUVar4 = (pPVar3->fields).zhuanzhangPrefab;
      pUVar5 = (pPVar3->fields).Content;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar13 = UnityEngine_Object__Instantiate<object>
                         (pUVar4,pUVar5,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar13 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ccce0 = pcVar14;
        }
        (*DAT_1826ccce0)(lVar13,1);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar14 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cbf40 = pcVar14;
        }
        lVar15 = (*DAT_1826cbf40)(lVar13);
        if ((lVar15 != 0) &&
           (lVar15 = UnityEngine_Transform__Find(lVar15,STR_dhk_message_26ef4e0,0), lVar15 != 0)) {
          plVar16 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
          local_res8 = CONCAT44(local_res8._4_4_,uVar20);
          uVar17 = FUN_18011de60(float_TypeInfo,&local_res8);
          uVar12 = STR___0__26ef0e8;
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          uStack_60 = 0;
          FUN_181694ea0(&local_78,uVar17);
          local_58 = (undefined4)local_78;
          uStack_54 = local_78._4_4_;
          uStack_50 = (undefined4)uStack_70;
          uStack_4c = uStack_70._4_4_;
          local_48 = (undefined4)local_68;
          uStack_44 = local_68._4_4_;
          uStack_40 = (undefined4)uStack_60;
          uStack_3c = uStack_60._4_4_;
          uVar12 = System_String__FormatHelper(0,uVar12,&local_58,0);
          if (plVar16 != (longlong *)0x0) {
            (**(code **)(*plVar16 + 0x5e0))(plVar16,uVar12);
            pPVar18 = (__this->fields).CS___8__locals1;
            if (pPVar18 != (PhoneChatPanel___c__DisplayClass39_0_o *)0x0) {
              pPVar3 = (pPVar18->fields).__4__this;
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar14 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cbf40 = pcVar14;
              }
              lVar15 = (*DAT_1826cbf40)(lVar13);
              if (lVar15 != 0) {
                lVar15 = UnityEngine_Transform__Find(lVar15,STR_mask_Image_26eefa0);
                if (DAT_1826c4cb8 == '\0') {
                  local_78 = 0;
                  uStack_70 = 0;
                  local_68 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                    DAT_1826bf490));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cb8 = '\x01';
                }
                if ((lVar15 != 0) &&
                   (head = (UnityEngine_UI_Image_o *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar15,Method_UnityEngine_Component_GetComponent<Image>__),
                   pPVar3 != (PhoneChatPanel_o *)0x0)) {
                  PhoneChatPanel__SetMainPlayerHead(pPVar3,head,(MethodInfo *)0x0);
                  pPVar18 = (__this->fields).CS___8__locals1;
                  if ((pPVar18 != (PhoneChatPanel___c__DisplayClass39_0_o *)0x0) &&
                     (((pPVar3 = (pPVar18->fields).__4__this, pPVar3 != (PhoneChatPanel_o *)0x0 &&
                       (pUVar6 = (pPVar3->fields).rect, pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0
                       )) && (pUVar7 = (pUVar6->fields).m_Content,
                             pUVar7 != (UnityEngine_RectTransform_o *)0x0)))) {
                    local_res8 = 0;
                    if (DAT_1826ceea8 == (code *)0x0) {
                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar14 == (code *)0x0) {
                        uVar12 = FUN_180116240(
                                              "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826ceea8 = pcVar14;
                    }
                    (*DAT_1826ceea8)(pUVar7,&local_res8);
                    pPVar18 = (__this->fields).CS___8__locals1;
                    if (((pPVar18 != (PhoneChatPanel___c__DisplayClass39_0_o *)0x0) &&
                        (pPVar3 = (pPVar18->fields).__4__this, pPVar3 != (PhoneChatPanel_o *)0x0))
                       && ((pUVar6 = (pPVar3->fields).rect,
                           pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0 &&
                           (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                               (pUVar6,
                                                Method_UnityEngine_Component_GetComponent<RectTransform>__
                                               ), lVar15 != 0)))) {
                      local_res18 = 0;
                      if (DAT_1826ceea8 == (code *)0x0) {
                        pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                        if (pcVar14 == (code *)0x0) {
                          uVar12 = FUN_180116240(
                                                "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar12,0);
                        }
                        DAT_1826ceea8 = pcVar14;
                      }
                      (*DAT_1826ceea8)(lVar15,&local_res18);
                      if (local_res18._4_4_ <= local_res8._4_4_) {
                        pPVar18 = (__this->fields).CS___8__locals1;
                        if (((pPVar18 == (PhoneChatPanel___c__DisplayClass39_0_o *)0x0) ||
                            (pPVar3 = (pPVar18->fields).__4__this, pPVar3 == (PhoneChatPanel_o *)0x0
                            )) || ((pUVar6 = (pPVar3->fields).rect,
                                   pUVar6 == (UnityEngine_UI_ScrollRect_o *)0x0 ||
                                   (pUVar7 = (pUVar6->fields).m_Content,
                                   pUVar7 == (UnityEngine_RectTransform_o *)0x0))))
                        goto LAB_1806417c3;
                        local_res8 = UnityEngine_RectTransform__get_sizeDelta(pUVar7,0);
                        pPVar18 = (__this->fields).CS___8__locals1;
                        if ((((pPVar18 == (PhoneChatPanel___c__DisplayClass39_0_o *)0x0) ||
                             (pPVar3 = (pPVar18->fields).__4__this,
                             pPVar3 == (PhoneChatPanel_o *)0x0)) ||
                            (pUVar6 = (pPVar3->fields).rect,
                            pUVar6 == (UnityEngine_UI_ScrollRect_o *)0x0)) ||
                           (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                               (pUVar6,
                                                Method_UnityEngine_Component_GetComponent<RectTransform>__
                                               ), lVar15 == 0)) goto LAB_1806417c3;
                        uVar12 = UnityEngine_RectTransform__get_sizeDelta(lVar15,0);
                        local_res18._4_4_ = (float)((ulonglong)uVar12 >> 0x20);
                        fVar21 = local_res8._4_4_ - local_res18._4_4_;
                        local_res18 = uVar12;
                        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        local_res8 = (ulonglong)(uint)fVar21 << 0x20;
                        if (DAT_1826ced28 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                          if (pcVar14 == (code *)0x0) {
                            uVar12 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar12,0);
                          }
                          DAT_1826ced28 = pcVar14;
                        }
                        (*DAT_1826ced28)(pUVar7,&local_res8);
                      }
                      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
                         (__this_00 = (pFVar8->fields).m_AudioManager,
                         __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                        FrameWork_AudioManager__PlaySound
                                  (__this_00,STR_UI_Massage_26ef848,(MethodInfo *)0x0);
                        pPVar18 = (__this->fields).CS___8__locals1;
                        if ((pPVar18 != (PhoneChatPanel___c__DisplayClass39_0_o *)0x0) &&
                           ((pPVar3 = (pPVar18->fields).__4__this, pPVar3 != (PhoneChatPanel_o *)0x0
                            && (pSVar9 = (pPVar3->fields).curdialoglist,
                               pSVar9 != (System_Collections_Generic_List_GameObject__o *)0x0)))) {
                          System_Collections_Generic_List<lossItemInfo>__Add(pSVar9,lVar13);
                          pPVar18 = (__this->fields).CS___8__locals1;
                          if ((pPVar18 != (PhoneChatPanel___c__DisplayClass39_0_o *)0x0) &&
                             ((pPVar3 = (pPVar18->fields).__4__this,
                              pPVar3 != (PhoneChatPanel_o *)0x0 &&
                              (pUVar5 = (pPVar3->fields).dibuTransform,
                              pUVar5 != (UnityEngine_Transform_o *)0x0)))) {
                            if (DAT_1826cb600 == (code *)0x0) {
                              pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetAsLastSibling()");
                              if (pcVar14 == (code *)0x0) {
                                uVar12 = FUN_180116240("UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar12,0);
                              }
                              DAT_1826cb600 = pcVar14;
                            }
                            (*DAT_1826cb600)(pUVar5);
                            pPVar18 = (__this->fields).CS___8__locals1;
                            if (pPVar18 != (PhoneChatPanel___c__DisplayClass39_0_o *)0x0) {
                              lVar13 = 0x20;
                              while ((pDVar10 = (pPVar18->fields).m,
                                     pDVar10 != (DialogPlayerSelect_o *)0x0 &&
                                     (pSVar11 = (pDVar10->fields).DialogEventModels,
                                     pSVar11 !=
                                     (System_Collections_Generic_List_DialogEventModel__o *)0x0))) {
                                if ((pSVar11->fields)._size <= (int)uVar19) {
                                  return;
                                }
                                if (pPVar18 == (PhoneChatPanel___c__DisplayClass39_0_o *)0x0) break;
                                pPVar3 = (pPVar18->fields).__4__this;
                                pDVar10 = (pPVar18->fields).m;
                                if ((pDVar10 == (DialogPlayerSelect_o *)0x0) ||
                                   (pSVar11 = (pDVar10->fields).DialogEventModels,
                                   pSVar11 ==
                                   (System_Collections_Generic_List_DialogEventModel__o *)0x0))
                                break;
                                if ((uint)(pSVar11->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
                                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                                }
                                if (pPVar3 == (PhoneChatPanel_o *)0x0) break;
                                PhoneChatPanel__ParseDialogEvent
                                          (pPVar3,*(DialogEventModel_o **)
                                                   ((longlong)((pSVar11->fields)._items)->m_Items +
                                                   lVar13 + -0x20),(MethodInfo *)0x0);
                                uVar19 = uVar19 + 1;
                                lVar13 = lVar13 + 8;
                                pPVar18 = (__this->fields).CS___8__locals1;
                                if (pPVar18 == (PhoneChatPanel___c__DisplayClass39_0_o *)0x0) break;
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
LAB_1806417c3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneChatPanel.<DelaySet>d__34$$MoveNext @ 1806421b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PhoneChatPanel_<DelaySet>d__34__MoveNext
               (PhoneChatPanel__DelaySet_d__34_o *__this,MethodInfo *method)

{
  int iVar1;
  PhoneChatPanel_o *pPVar2;
  UnityEngine_UI_ScrollRect_o *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  float extraout_var;
  longlong lVar6;
  float extraout_var_00;
  float extraout_var_01;
  float extraout_var_02;
  code *pcVar7;
  longlong lVar8;
  float extraout_var_03;
  undefined8 uVar9;
  undefined8 local_res8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3e8f == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5d4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e8f = '\x01';
  }
  pPVar2 = (__this->fields).__4__this;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
LAB_18064245c:
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    pUVar5 = (__this->fields).dialogprefab;
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar5,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
      pUVar5 = (__this->fields).dialogprefab;
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar8 = (*DAT_1826cbf40)(pUVar5);
        if (((lVar8 != 0) &&
            (lVar8 = UnityEngine_Transform__Find(lVar8,STR_dhk_26ee580,0), lVar8 != 0)) &&
           (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar8,Method_UnityEngine_Component_GetComponent<RectTransform>__),
           lVar8 != 0)) {
          UnityEngine_RectTransform__get_sizeDelta(lVar8,0);
          local_res8 = CONCAT44(extraout_var_03 + DAT_1823665fc,DAT_182366818);
          if (lVar6 != 0) {
            UnityEngine_RectTransform__set_sizeDelta(lVar6,local_res8,0);
            (__this->fields).__1__state = 2;
            goto LAB_18064245c;
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (((pPVar2 != (PhoneChatPanel_o *)0x0) &&
        (pUVar3 = (pPVar2->fields).rect, pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0)) &&
       (pUVar4 = (pUVar3->fields).m_Content, pUVar4 != (UnityEngine_RectTransform_o *)0x0)) {
      UnityEngine_RectTransform__get_sizeDelta(pUVar4,0);
      pUVar3 = (pPVar2->fields).rect;
      if ((pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
         (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__),
         lVar6 != 0)) {
        UnityEngine_RectTransform__get_sizeDelta(lVar6,0);
        if (extraout_var < extraout_var_00) {
          return false;
        }
        pUVar3 = (pPVar2->fields).rect;
        if ((pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
           (pUVar4 = (pUVar3->fields).m_Content, pUVar4 != (UnityEngine_RectTransform_o *)0x0)) {
          UnityEngine_RectTransform__get_sizeDelta(pUVar4,0);
          pUVar3 = (pPVar2->fields).rect;
          if ((pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
             (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__),
             lVar6 != 0)) {
            UnityEngine_RectTransform__get_sizeDelta(lVar6,0);
            if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_res8 = (ulonglong)(uint)(extraout_var_01 - extraout_var_02) << 0x20;
            UnityEngine_RectTransform__set_anchoredPosition(pUVar4,local_res8,0);
            return false;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneChatPanel.<DelaySet>d__34$$System.Collections.IEnumerator.Reset @ 1806424a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatPanel_<DelaySet>d__34__System_Collections_IEnumerator_Reset
               (PhoneChatPanel__DelaySet_d__34_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c3e8b == '\0') {
    FUN_18011c880(0x9ebb);
    DAT_1826c3e8b = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_PhoneChatPanel_<DelaySet>d__34_System_Collections_IEnumerator_Reset__);
}


