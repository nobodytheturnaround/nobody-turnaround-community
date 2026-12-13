// ==== CollatesResults$$ShowPanel @ 1806c5c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CollatesResults__ShowPanel
               (CollatesResults_o *__this,
               System_Collections_Generic_List_lossItemInfo__o *_lossItemInfos,MethodInfo *method)

{
  ScrollView_LoopScrollView_o *pSVar1;
  System_Collections_Generic_List_lossItemInfo__o *pSVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  code *pcVar6;
  UnityEngine_GameObject_o *pUVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  if (DAT_1826c4164 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1174c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4164 = '\x01';
  }
  (__this->fields).lossItemInfos = _lossItemInfos;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  pUVar7 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  Extension__SetVisable(pUVar7,true,(MethodInfo *)0x0);
  pSVar1 = (__this->fields)._LoopScrollView;
  lVar8 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
  puVar5 = Method_CollatesResults_UpdateChildObject__;
  *(undefined8 *)(lVar8 + 0x10) = *Method_CollatesResults_UpdateChildObject__;
  *(undefined8 **)(lVar8 + 0x28) = puVar5;
  *(CollatesResults_o **)(lVar8 + 0x20) = __this;
  if (pSVar1 != (ScrollView_LoopScrollView_o *)0x0) {
    (*(pSVar1->klass->vtable)._7_Init.methodPtr)(pSVar1);
    pSVar2 = (__this->fields).lossItemInfos;
    if (pSVar2 != (System_Collections_Generic_List_lossItemInfo__o *)0x0) {
      pUVar7 = (__this->fields).nogoodsTips;
      if ((pSVar2->fields)._size < 1) {
        Extension__SetVisable(pUVar7,true,(MethodInfo *)0x0);
      }
      else {
        Extension__SetVisable(pUVar7,false,(MethodInfo *)0x0);
        pSVar1 = (__this->fields)._LoopScrollView;
        pSVar2 = (__this->fields).lossItemInfos;
        if ((pSVar2 == (System_Collections_Generic_List_lossItemInfo__o *)0x0) ||
           (pSVar1 == (ScrollView_LoopScrollView_o *)0x0)) goto LAB_1806c5e07;
        (*(pSVar1->klass->vtable)._12_ShowList.methodPtr)
                  (pSVar1,(ulonglong)(uint)(pSVar2->fields)._size,
                   (pSVar1->klass->vtable)._12_ShowList.method);
      }
      pUVar3 = (__this->fields).closeBtn;
      if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar4 = (pUVar3->fields).m_OnClick,
         pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
        pUVar3 = (__this->fields).closeBtn;
        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar4 = (pUVar3->fields).m_OnClick;
          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_CollatesResults_<ShowPanel>b__4_0__;
          *(undefined8 *)(lVar8 + 0x10) = *Method_CollatesResults_<ShowPanel>b__4_0__;
          *(undefined8 **)(lVar8 + 0x28) = puVar5;
          *(CollatesResults_o **)(lVar8 + 0x20) = __this;
          if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar8,0);
            return;
          }
        }
      }
    }
  }
LAB_1806c5e07:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CollatesResults$$HidePanel @ 1806c5e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CollatesResults__HidePanel(CollatesResults_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_lossItemInfo__o *pSVar3;
  ScrollView_LoopScrollView_o *pSVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11744 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ed = '\x01';
  }
  pSVar3 = (__this->fields).lossItemInfos;
  if (pSVar3 != (System_Collections_Generic_List_lossItemInfo__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar4 = (__this->fields)._LoopScrollView;
    if (pSVar4 != (ScrollView_LoopScrollView_o *)0x0) {
      (*(pSVar4->klass->vtable)._12_ShowList.methodPtr)();
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
      Extension__SetVisable(obj,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CollatesResults$$UpdateChildObject @ 1806c5f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CollatesResults__UpdateChildObject
               (CollatesResults_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_lossItemInfo__o *pSVar2;
  lossItemInfo_o *plVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar7;
  undefined8 uVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c413d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1175c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c413d = '\x01';
  }
  pSVar2 = (__this->fields).lossItemInfos;
  if (pSVar2 != (System_Collections_Generic_List_lossItemInfo__o *)0x0) {
    if ((uint)(pSVar2->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    plVar3 = ((pSVar2->fields)._items)->m_Items[index];
    if (go != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar4;
      }
      lVar5 = (*DAT_1826cbf40)(go);
      if (lVar5 != 0) {
        lVar5 = UnityEngine_Transform__Find(lVar5,STR_name_270a400);
        if (DAT_1826c4cea == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if (lVar5 != 0) {
          plVar6 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((plVar3 != (lossItemInfo_o *)0x0) &&
             (pSVar7 = (plVar3->fields).itemName, pars != (System_Object_array *)0x0)) {
            if (pSVar7 != (System_String_o *)0x0) {
              lVar5 = FUN_18011e180(pSVar7,(((pars->obj).klass)->_1).element_class);
              if (lVar5 == 0) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
            }
            if ((int)pars->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pars->m_Items[0] = (Il2CppObject *)pSVar7;
            if (__this_00 != (LanguageTools_o *)0x0) {
              pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
              if (plVar6 != (longlong *)0x0) {
                (**(code **)(*plVar6 + 0x5e0))(plVar6,pSVar7,*(undefined8 *)(*plVar6 + 0x5e8));
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar4 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cbf40 = pcVar4;
                }
                lVar5 = (*DAT_1826cbf40)(go);
                if (lVar5 != 0) {
                  lVar5 = UnityEngine_Transform__Find(lVar5,STR_num_26de960,0);
                  if (DAT_1826c4cea == '\0') {
                    local_38 = 0;
                    local_30 = 0;
                    local_28 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                   DAT_1826bf490),&local_38);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4cea = '\x01';
                  }
                  if (lVar5 != 0) {
                    plVar6 = (longlong *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
                    iVar1 = (plVar3->fields).goodnum;
                    uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    uVar8 = System_Number__FormatInt32(iVar1,0,uVar8,0);
                    if (plVar6 != (longlong *)0x0) {
                      (**(code **)(*plVar6 + 0x5e0))(plVar6,uVar8,*(undefined8 *)(*plVar6 + 0x5e8));
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar4 == (code *)0x0) {
                          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar8,0);
                        }
                        DAT_1826cbf40 = pcVar4;
                      }
                      lVar5 = (*DAT_1826cbf40)(go);
                      if (lVar5 != 0) {
                        lVar5 = UnityEngine_Transform__Find(lVar5,STR_data_26deab0,0);
                        if (DAT_1826c4cea == '\0') {
                          local_38 = 0;
                          local_30 = 0;
                          local_28 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                         DAT_1826bf490),&local_38);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c4cea = '\x01';
                        }
                        if (lVar5 != 0) {
                          plVar6 = (longlong *)
                                   UnityEngine_Component__GetComponent<Renderer>
                                             (lVar5,
                                              Method_UnityEngine_Component_GetComponent<Text>__);
                          iVar1 = (plVar3->fields).badnum;
                          uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                          uVar8 = System_Number__FormatInt32(iVar1,0,uVar8,0);
                          if (plVar6 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806c634c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (**(code **)(*plVar6 + 0x5e0))
                                      (plVar6,uVar8,*(undefined8 *)(*plVar6 + 0x5e8));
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CollatesResults$$<ShowPanel>b__4_0 @ 1806c63d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CollatesResults__<ShowPanel>b__4_0(CollatesResults_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_lossItemInfo__o *pSVar4;
  ScrollView_LoopScrollView_o *pSVar5;
  code *pcVar6;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4131 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11754 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4131 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    if (DAT_1826c40ed == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11740 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11744 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c40ed = '\x01';
    }
    pSVar4 = (__this->fields).lossItemInfos;
    if (pSVar4 != (System_Collections_Generic_List_lossItemInfo__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (__this->fields)._LoopScrollView;
      if (pSVar5 != (ScrollView_LoopScrollView_o *)0x0) {
        (*(pSVar5->klass->vtable)._12_ShowList.methodPtr)();
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar6;
        }
        obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
        Extension__SetVisable(obj,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


