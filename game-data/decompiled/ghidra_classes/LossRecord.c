// ==== LossRecord$$Init @ 1808fb0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LossRecord__Init(LossRecord_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d43 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d43 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields).warehouseSystem = (pFVar2->fields).GetWarehouseSystem;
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
      (*DAT_1826ccce0)(lVar7,0);
      pUVar3 = (__this->fields).closeBtn;
      if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar4 = (pUVar3->fields).m_OnClick,
         pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
        pUVar3 = (__this->fields).closeBtn;
        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar4 = (pUVar3->fields).m_OnClick;
          lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_LossRecord_<Init>b__5_0__;
          *(undefined8 *)(lVar7 + 0x10) = *Method_LossRecord_<Init>b__5_0__;
          *(undefined8 **)(lVar7 + 0x28) = puVar5;
          *(LossRecord_o **)(lVar7 + 0x20) = __this;
          if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LossRecord$$ShowPanel @ 1808fb290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LossRecord__ShowPanel(LossRecord_o *__this,MethodInfo *method)

{
  ScrollView_LoopScrollView_o *pSVar1;
  WarehouseSystem_o *pWVar2;
  WarehouseModel_o *pWVar3;
  System_Collections_Generic_List_LoosItemInfo__o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  undefined8 *puVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dca = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cda70 = pcVar7;
  }
  lVar8 = (*DAT_1826cda70)(__this);
  if (lVar8 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(lVar8,1);
    pSVar1 = (__this->fields).loopScrollView;
    lVar8 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
    puVar6 = Method_LossRecord_UpdateChildGameObject__;
    *(undefined8 *)(lVar8 + 0x10) = *Method_LossRecord_UpdateChildGameObject__;
    *(undefined8 **)(lVar8 + 0x28) = puVar6;
    *(LossRecord_o **)(lVar8 + 0x20) = __this;
    if (pSVar1 != (ScrollView_LoopScrollView_o *)0x0) {
      (*(pSVar1->klass->vtable)._7_Init.methodPtr)
                (pSVar1,lVar8,(pSVar1->klass->vtable)._7_Init.method);
      pWVar2 = (__this->fields).warehouseSystem;
      if ((pWVar2 != (WarehouseSystem_o *)0x0) &&
         (pWVar3 = (pWVar2->fields).warehouseModel, pWVar3 != (WarehouseModel_o *)0x0)) {
        pSVar4 = (pWVar3->fields).lossItemInfoList;
        (__this->fields).loosItemInfos = pSVar4;
        if (pSVar4 != (System_Collections_Generic_List_LoosItemInfo__o *)0x0) {
          pUVar5 = (__this->fields).nogoodsTips;
          if ((pSVar4->fields)._size < 1) {
            if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808fb485;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
            uVar9 = 1;
          }
          else {
            if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808fb485;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
            uVar9 = 0;
          }
          (*DAT_1826ccce0)(pUVar5,uVar9);
          pSVar1 = (__this->fields).loopScrollView;
          pSVar4 = (__this->fields).loosItemInfos;
          if ((pSVar4 != (System_Collections_Generic_List_LoosItemInfo__o *)0x0) &&
             (pSVar1 != (ScrollView_LoopScrollView_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001808fb467. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pSVar1->klass->vtable)._12_ShowList.methodPtr)
                      (pSVar1,(ulonglong)(uint)(pSVar4->fields)._size,
                       (pSVar1->klass->vtable)._12_ShowList.method);
            return;
          }
        }
      }
    }
  }
LAB_1808fb485:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LossRecord$$UpdateChildGameObject @ 1808fb4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LossRecord__UpdateChildGameObject
               (LossRecord_o *__this,UnityEngine_GameObject_o *go,int32_t index,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_LoosItemInfo__o *pSVar2;
  LoosItemInfo_o *pLVar3;
  ItemGoodsConfig_o *pIVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar9;
  undefined8 uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4da0 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4da0 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(__this,0);
  if (cVar5 == '\0') {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(go,0);
    uVar10 = STR_name_270a400;
    if (cVar5 == '\0') {
      pSVar2 = (__this->fields).loosItemInfos;
      if (pSVar2 != (System_Collections_Generic_List_LoosItemInfo__o *)0x0) {
        if ((uint)(pSVar2->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pLVar3 = ((pSVar2->fields)._items)->m_Items[index];
        if (go != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar7 = (*DAT_1826cbf40)(go);
          if (lVar7 != 0) {
            lVar7 = UnityEngine_Transform__Find(lVar7,uVar10);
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
            if (lVar7 != 0) {
              plVar8 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (((pLVar3 != (LoosItemInfo_o *)0x0) &&
                  (pIVar4 = (pLVar3->fields).config, pIVar4 != (ItemGoodsConfig_o *)0x0)) &&
                 (pSVar9 = (pIVar4->fields).itemName, pars != (System_Object_array *)0x0)) {
                if ((pSVar9 != (System_String_o *)0x0) &&
                   (lVar7 = FUN_18011e180(pSVar9,(((pars->obj).klass)->_1).element_class),
                   lVar7 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pars->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pars->m_Items[0] = (Il2CppObject *)pSVar9;
                if ((__this_00 != (LanguageTools_o *)0x0) &&
                   (pSVar9 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
                   plVar8 != (longlong *)0x0)) {
                  (**(code **)(*plVar8 + 0x5e0))(plVar8,pSVar9,*(undefined8 *)(*plVar8 + 0x5e8));
                  uVar10 = STR_num_26de960;
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar6 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cbf40 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cbf40)(go);
                  if (lVar7 != 0) {
                    lVar7 = UnityEngine_Transform__Find(lVar7,uVar10,0);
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
                    if (lVar7 != 0) {
                      plVar8 = (longlong *)
                               UnityEngine_Component__GetComponent<Renderer>
                                         (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
                      iVar1 = (pLVar3->fields).num;
                      uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      uVar10 = System_Number__FormatInt32(iVar1,0,uVar10,0);
                      if (plVar8 != (longlong *)0x0) {
                        (**(code **)(*plVar8 + 0x5e0))
                                  (plVar8,uVar10,*(undefined8 *)(*plVar8 + 0x5e8));
                        uVar10 = STR_data_26deab0;
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar6 == (code *)0x0) {
                            uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826cbf40 = pcVar6;
                        }
                        lVar7 = (*DAT_1826cbf40)(go);
                        if (lVar7 != 0) {
                          lVar7 = UnityEngine_Transform__Find(lVar7,uVar10,0);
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
                          if (lVar7 != 0) {
                            plVar8 = (longlong *)
                                     UnityEngine_Component__GetComponent<Renderer>
                                               (lVar7,
                                                Method_UnityEngine_Component_GetComponent<Text>__);
                            uVar10 = FUN_18149b460(&(pLVar3->fields).nowtime,STR_MM_dd_26fd2c8);
                            if (plVar8 != (longlong *)0x0) {
                              (**(code **)(*plVar8 + 0x5e0))
                                        (plVar8,uVar10,*(undefined8 *)(*plVar8 + 0x5e8));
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
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== LossRecord$$.ctor @ 1808fb9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LossRecord___ctor(LossRecord_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_LoosItemInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d62 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d62 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_LoosItemInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<LoosItemInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<LoosItemInfo>__ctor__);
  (__this->fields).loosItemInfos = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== LossRecord$$<Init>b__5_0 @ 1808fba80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LossRecord__<Init>b__5_0(LossRecord_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826c4d3f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d3f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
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
                    /* WARNING: Could not recover jumptable at 0x0001808fbb7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


