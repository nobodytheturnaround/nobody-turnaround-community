// ==== WorkPanel$$OnWillShowPanel @ 1802dc490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkPanel__OnWillShowPanel(WorkPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_WorkConfig__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_DataManager_o *pFVar6;
  longlong lVar7;
  System_Collections_Generic_List_WorkConfig__o *pSVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  (__this->fields).Step = -1;
  uVar9 = 0;
  if (DAT_1826c0a85 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0a85 = '\x01';
  }
  pSVar4 = (__this->fields).works;
  if (pSVar4 != (System_Collections_Generic_List_WorkConfig__o *)0x0) {
    iVar2 = (pSVar4->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
      (pSVar4->fields)._size = 0;
    }
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar6 = (pFVar5->fields).m_DataManager, pFVar6 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar4 = (pFVar6->fields).workConfigs,
       pSVar4 != (System_Collections_Generic_List_WorkConfig__o *)0x0)) {
      lVar10 = 0x20;
      do {
        uVar3 = (pSVar4->fields)._size;
        if ((int)uVar3 <= (int)uVar9) {
          return;
        }
        if (uVar3 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar10 + -0x20);
        if (lVar7 == 0) break;
        if (*(int *)(lVar7 + 0x14) == 1) {
          pSVar8 = (__this->fields).works;
          if (pSVar8 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar8,lVar7,Method_System_Collections_Generic_List<WorkConfig>_Add__);
        }
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 8;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkPanel$$OnInit @ 1802dc5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkPanel__OnInit(WorkPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_GameObject_array *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  Il2CppObject *pIVar6;
  intptr_t *piVar7;
  int iVar8;
  System_Collections_Generic_List_GameObject__o *pSVar9;
  code *pcVar10;
  longlong lVar11;
  longlong lVar12;
  UnityEngine_GameObject_o *pUVar13;
  UnityEngine_Events_UnityAction_o *pUVar14;
  undefined8 uVar15;
  int iVar16;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar16 = 0;
  if (DAT_1826c0ace == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ace = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar9 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar9,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).worklist = pSVar9;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar11 = (*DAT_1826cdc30)(__this);
  if (lVar11 != 0) {
    lVar11 = UnityEngine_Transform__Find(lVar11,STR_board_bg_2706888,0);
    if (lVar11 != 0) {
      while( true ) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar10 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826ca918 = pcVar10;
        }
        iVar8 = (*DAT_1826ca918)(lVar11);
        if (iVar8 <= iVar16) break;
        pSVar9 = (__this->fields).worklist;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar12 = (*DAT_1826cac48)(lVar11,iVar16);
        if (lVar12 == 0) goto LAB_1802dc8cb;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar10 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cda70 = pcVar10;
        }
        pUVar13 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar12);
        if ((pSVar9 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
           (pUVar3 = (pSVar9->fields)._items, pUVar3 == (UnityEngine_GameObject_array *)0x0))
        goto LAB_1802dc8cb;
        iVar8 = (pSVar9->fields)._size;
        if (iVar8 == (int)pUVar3->max_length) {
          (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_List<GameObject>_Add__ + 0x18) + 0xc0)
                      + 0x60))(pSVar9,iVar8 + 1);
        }
        pUVar3 = (pSVar9->fields)._items;
        uVar2 = (pSVar9->fields)._size;
        (pSVar9->fields)._size = uVar2 + 1;
        if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto LAB_1802dc8cb;
        if ((uint)pUVar3->max_length <= uVar2) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pUVar3->m_Items[(int)uVar2] = pUVar13;
        piVar1 = &(pSVar9->fields)._version;
        *piVar1 = *piVar1 + 1;
        iVar16 = iVar16 + 1;
      }
      pUVar4 = (__this->fields).exitBtn;
      if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar5 = (pUVar4->fields).m_OnClick,
         pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
        pUVar4 = (__this->fields).exitBtn;
        if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar5 = (pUVar4->fields).m_OnClick;
          if ((((WorkPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((WorkPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar14 = WorkPanel_<>c_TypeInfo->static_fields->__9__5_0;
          if (pUVar14 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((WorkPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((WorkPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar6 = (Il2CppObject *)WorkPanel_<>c_TypeInfo->static_fields->__9;
            pUVar14 = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar7 = Method_WorkPanel_<>c_<OnInit>b__5_0__;
            (pUVar14->fields).super.super.method_ptr = *Method_WorkPanel_<>c_<OnInit>b__5_0__;
            (pUVar14->fields).super.super.method = (intptr_t)piVar7;
            (pUVar14->fields).super.super.m_target = pIVar6;
            WorkPanel_<>c_TypeInfo->static_fields->__9__5_0 = pUVar14;
          }
          if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar5,pUVar14,0);
            return;
          }
        }
      }
    }
  }
LAB_1802dc8cb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkPanel$$HidePanel @ 1802dc930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkPanel__HidePanel(WorkPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  char cVar4;
  System_Object_array *pSVar5;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b63 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b63 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).guideHandObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar4 != '\0') {
    pUVar1 = (__this->fields).guideHandObj;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(pUVar1,0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_MessageManager;
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = 0x28;
    pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if (pSVar5 != (System_Object_array *)0x0) {
      if (pIVar6 != (Il2CppObject *)0x0) {
        lVar7 = FUN_18011e180(pIVar6,(((pSVar5->obj).klass)->_1).element_class);
        if (lVar7 == 0) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
      }
      if ((int)pSVar5->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar5->m_Items[0] = pIVar6;
      if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar3,0x1389,pSVar5,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          pFVar3 = (pFVar2->fields).m_MessageManager;
          pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
          pIVar6 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
          if (pSVar5 != (System_Object_array *)0x0) {
            if (pIVar6 != (Il2CppObject *)0x0) {
              lVar7 = FUN_18011e180(pIVar6,(((pSVar5->obj).klass)->_1).element_class);
              if (lVar7 == 0) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
            }
            if ((int)pSVar5->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pSVar5->m_Items[0] = pIVar6;
            if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage(pFVar3,0x138a,pSVar5,(MethodInfo *)0x0)
              ;
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar2->fields).m_UIManager,
                 __this_00 != (FrameWork_UIManager_o *)0x0)) {
                FrameWork_UIManager__UnloadPanel(__this_00,0xf,(MethodInfo *)0x0);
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


// ==== WorkPanel$$ReSelectWork @ 1802dcbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkPanel__ReSelectWork(WorkPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_WorkConfig__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_DataManager_o *pFVar6;
  longlong lVar7;
  System_Collections_Generic_List_WorkConfig__o *pSVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c0a85 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0a85 = '\x01';
  }
  pSVar4 = (__this->fields).works;
  if (pSVar4 != (System_Collections_Generic_List_WorkConfig__o *)0x0) {
    iVar2 = (pSVar4->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
      (pSVar4->fields)._size = 0;
    }
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar6 = (pFVar5->fields).m_DataManager, pFVar6 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar4 = (pFVar6->fields).workConfigs,
       pSVar4 != (System_Collections_Generic_List_WorkConfig__o *)0x0)) {
      lVar10 = 0x20;
      do {
        uVar3 = (pSVar4->fields)._size;
        if ((int)uVar3 <= (int)uVar9) {
          return;
        }
        if (uVar3 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar10 + -0x20);
        if (lVar7 == 0) break;
        if (*(int *)(lVar7 + 0x14) == 1) {
          pSVar8 = (__this->fields).works;
          if (pSVar8 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar8,lVar7,Method_System_Collections_Generic_List<WorkConfig>_Add__);
        }
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 8;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkPanel$$ShowPanel @ 1802dccf0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkPanel__ShowPanel(WorkPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FrameWork_MessageManager_o *__this_00;
  System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *pSVar7;
  FrameWork_DataManager_o *pFVar8;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar9;
  Il2CppClass *pIVar10;
  Il2CppClass *pIVar11;
  void *pvVar12;
  System_Collections_Generic_List_WorkConfig__o *pSVar13;
  WorkConfig_o *pWVar14;
  bool bVar15;
  char cVar16;
  int32_t iVar17;
  int iVar18;
  undefined8 uVar19;
  System_Object_array *pSVar20;
  Il2CppObject *pIVar21;
  longlong lVar22;
  longlong lVar23;
  UnityEngine_GameObject_array *pUVar24;
  LanguageTools_o *pLVar25;
  Il2CppObject *pIVar26;
  System_String_o *pSVar27;
  System_String_o *pSVar28;
  code *pcVar29;
  longlong *plVar30;
  longlong lVar31;
  undefined8 uVar32;
  UnityEngine_GameObject_o *pUVar33;
  undefined8 *puVar34;
  longlong lVar35;
  System_Collections_Generic_List_GameObject__o *pSVar36;
  uint16_t *puVar37;
  PlayerConf_o *pPVar38;
  ulonglong uVar39;
  float fVar40;
  uint16_t *puVar41;
  uint uVar42;
  uint local_res10;
  undefined4 uStackX_14;
  uint local_58;
  undefined4 uStack_54;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar42 = 0;
  if (DAT_1826c0b0c == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b0c = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if (objs->max_length != 0) {
      if ((int)objs->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pIVar21 = objs->m_Items[0];
      if (pIVar21 != (Il2CppObject *)0x0) {
        pIVar26 = (Il2CppObject *)0x0;
        if (pIVar21->klass == (Il2CppClass *)string_TypeInfo) {
          pIVar26 = pIVar21;
        }
        if ((pIVar26 != (Il2CppObject *)0x0) && (*(int *)&pIVar26[1].klass != 0)) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1802ddb11;
          if ((pFVar3->fields).StroyID == 1) {
            uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar17 = System_Number__ParseInt32(pIVar26,7,uVar19);
            (__this->fields).Step = iVar17;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar4 = (pFVar3->fields).m_PlayerManager,
                 pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0)
                ) || (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0))
            goto LAB_1802ddb11;
            (pPVar6->fields).GuideStep = iVar17;
          }
        }
      }
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_MessageManager;
      pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10 = local_res10 & 0xffffff00;
      pIVar21 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
      if (pSVar20 != (System_Object_array *)0x0) {
        if ((pIVar21 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(pIVar21,(((pSVar20->obj).klass)->_1).element_class), lVar22 == 0)
           ) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pSVar20->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pSVar20->m_Items[0] = pIVar21;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pSVar20,(MethodInfo *)0x0)
          ;
          fVar40 = 0.0;
          pSVar36 = (__this->fields).worklist;
          if (pSVar36 != (System_Collections_Generic_List_GameObject__o *)0x0) {
            lVar22 = 0x20;
            while ((int)fVar40 < (pSVar36->fields)._size) {
              pPVar38 = (PlayerConf_o *)(__this->fields).works;
              if (pPVar38 == (PlayerConf_o *)0x0) goto LAB_1802ddb11;
              fVar1 = (pPVar38->fields)._money;
              if ((int)((int)fVar1 - 1U) < (int)fVar40) {
LAB_1802dd13d:
                if (pSVar36 == (System_Collections_Generic_List_GameObject__o *)0x0)
                goto LAB_1802ddb11;
                if ((uint)(pSVar36->fields)._size <= (uint)fVar40) goto LAB_1802ddb17;
                pUVar24 = (pSVar36->fields)._items;
LAB_1802dd153:
                lVar23 = *(longlong *)((longlong)pUVar24->m_Items + lVar22 + -0x20);
                if (lVar23 == 0) goto LAB_1802ddb11;
                uVar39 = (ulonglong)pPVar38 & 0xffffffffffffff00;
              }
              else {
                if ((uint)fVar1 <= (uint)fVar40) goto LAB_1802ddb17;
                lVar23 = *(longlong *)(lVar22 + *(longlong *)&pPVar38->fields);
                if (lVar23 == 0) goto LAB_1802ddb11;
                uVar2 = *(uint *)(lVar23 + 0x30);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1802ddb11;
                if ((pFVar3->fields).StroyID - 4U < 2) {
                  pFVar4 = (pFVar3->fields).m_PlayerManager;
                  if (((pFVar4 != (FrameWork_PlayerManager_o *)0x0) &&
                      (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                      pPVar5 != (PlayerDataSystem_o *)0x0)) &&
                     ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
                      (pSVar7 = (pPVar6->fields).allWorkTriggerProbailyDic,
                      pSVar7 != (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0
                      )))) {
                    puVar34 = *(undefined8 **)
                               (*(longlong *)
                                 (*(longlong *)
                                   (
                                   Method_System_Collections_Generic_Dictionary<int,_WorkTriggerInfo>_ContainsKey__
                                   + 0x18) + 0xc0) + 0x88);
                    iVar18 = (*(code *)*puVar34)(pSVar7,uVar2,puVar34);
                    if (iVar18 < 0) goto LAB_1802dd07f;
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar4 = (pFVar3->fields).m_PlayerManager,
                         pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                        (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                        pPVar5 != (PlayerDataSystem_o *)0x0)) &&
                       ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
                        (pSVar7 = (pPVar6->fields).allWorkTriggerProbailyDic,
                        pSVar7 != (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)
                                  0x0)))) {
                      pPVar38 = (PlayerConf_o *)(ulonglong)uVar2;
                      lVar23 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                         (pSVar7,pPVar38);
                      if (lVar23 != 0) {
                        if (*(char *)(lVar23 + 0x18) != '\0') goto LAB_1802dd07f;
                        pSVar36 = (__this->fields).worklist;
                        if (pSVar36 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                          if ((uint)fVar40 < (uint)(pSVar36->fields)._size) {
                            pUVar24 = (pSVar36->fields)._items;
                            goto LAB_1802dd153;
                          }
                          goto LAB_1802ddb17;
                        }
                      }
                    }
                  }
                  goto LAB_1802ddb11;
                }
LAB_1802dd07f:
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar8 = (pFVar3->fields).m_DataManager,
                    pFVar8 == (FrameWork_DataManager_o *)0x0)) ||
                   (pSVar9 = (pFVar8->fields).workStartConfigDic,
                   pSVar9 == (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0))
                goto LAB_1802ddb11;
                lVar23 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar9,uVar2,
                                    Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_get_Item__
                                   );
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                     (pFVar4 = (pFVar3->fields).m_PlayerManager,
                     pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                    (pPVar38 = (pFVar4->fields).PlayerConf, pPVar38 == (PlayerConf_o *)0x0)) ||
                   (lVar23 == 0)) goto LAB_1802ddb11;
                pSVar36 = (__this->fields).worklist;
                if (0x13 < (pPVar38->fields).hour + *(int *)(lVar23 + 0x30)) goto LAB_1802dd13d;
                if (pSVar36 == (System_Collections_Generic_List_GameObject__o *)0x0)
                goto LAB_1802ddb11;
                if ((uint)(pSVar36->fields)._size <= (uint)fVar40) goto LAB_1802ddb17;
                lVar23 = *(longlong *)
                          ((longlong)((pSVar36->fields)._items)->m_Items + lVar22 + -0x20);
                if (lVar23 == 0) goto LAB_1802ddb11;
                uVar39 = CONCAT71((int7)((ulonglong)pPVar38 >> 8),1);
              }
              UnityEngine_GameObject__SetActive(lVar23,uVar39);
              fVar40 = (float)((int)fVar40 + 1);
              lVar22 = lVar22 + 8;
              pSVar36 = (__this->fields).worklist;
              if (pSVar36 == (System_Collections_Generic_List_GameObject__o *)0x0)
              goto LAB_1802ddb11;
            }
            pSVar28 = string_TypeInfo->static_fields->Empty;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar4 = (pFVar3->fields).m_PlayerManager,
               pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
              if ((pFVar4->fields)._curState < 0xf) {
LAB_1802dd2e6:
                lVar22 = 0x20;
                pSVar27 = string_TypeInfo->static_fields->Empty;
                if (pSVar28 == pSVar27) goto LAB_1802dd47e;
                if (((pSVar28 == (System_String_o *)0x0) || (pSVar27 == (System_String_o *)0x0)) ||
                   (iVar18 = (pSVar28->fields).m_stringLength,
                   iVar18 != (pSVar27->fields).m_stringLength)) goto LAB_1802dd390;
                puVar37 = &(pSVar28->fields).m_firstChar;
                puVar41 = &(pSVar27->fields).m_firstChar;
                goto joined_r0x0001802dd323;
              }
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar25 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pIVar21 = STR___________2706458;
              if (pSVar20 != (System_Object_array *)0x0) {
                if (STR___________2706458 != (Il2CppObject *)0x0) {
                  pIVar10 = (((pSVar20->obj).klass)->_1).element_class;
                  pIVar11 = STR___________2706458->klass;
                  cVar16 = FUN_180110520(pIVar10,pIVar11);
                  if (cVar16 == '\0') {
                    if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_1802ddb4f:
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                         (cVar16 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                         cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                       (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                         (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                        (lVar22 = FUN_180137c50(pIVar21), lVar22 == 0)))) {
                      pIVar26 = (Il2CppObject *)0x0;
                      if (pIVar10 == DAT_1826be1d8) {
                        pIVar26 = pIVar21;
                      }
                      if (pIVar26 == (Il2CppObject *)0x0) goto LAB_1802ddb4f;
                    }
                  }
                }
                if ((int)pSVar20->max_length == 0) {
                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                pSVar20->m_Items[0] = STR___________2706458;
                if (pLVar25 != (LanguageTools_o *)0x0) {
                  pSVar27 = LanguageTools__GetLanguage(pLVar25,pSVar20,(MethodInfo *)0x0);
                  pSVar28 = (System_String_o *)
                            System_String__Concat(pSVar28,pSVar27,STR___2705440,0);
                  goto LAB_1802dd2e6;
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_1802ddb11;
joined_r0x0001802dd323:
  if (iVar18 < 0xc) goto LAB_1802dd368;
  if (((*(longlong *)puVar37 != *(longlong *)puVar41) ||
      (*(longlong *)(puVar37 + 4) != *(longlong *)(puVar41 + 4))) ||
     (*(longlong *)(puVar37 + 8) != *(longlong *)(puVar41 + 8))) {
    bVar15 = false;
    goto LAB_1802dd388;
  }
  puVar37 = puVar37 + 0xc;
  puVar41 = puVar41 + 0xc;
  iVar18 = iVar18 + -0xc;
  goto joined_r0x0001802dd323;
LAB_1802dd368:
  if (0 < iVar18) {
    lVar23 = (longlong)puVar41 - (longlong)puVar37;
    do {
      if (*(int *)puVar37 != *(int *)(lVar23 + (longlong)puVar37)) break;
      puVar37 = puVar37 + 2;
      iVar18 = iVar18 + -2;
    } while (0 < iVar18);
  }
  bVar15 = iVar18 < 1;
LAB_1802dd388:
  if (bVar15) {
LAB_1802dd47e:
    pUVar33 = (__this->fields).tips;
    if (pUVar33 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar29 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar29 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826ccce0 = pcVar29;
      }
      (*DAT_1826ccce0)(pUVar33,0);
      while (pSVar36 = (__this->fields).worklist,
            pSVar36 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        if ((pSVar36->fields)._size <= (int)uVar42) {
          return;
        }
        lVar23 = FUN_18011e230(WorkPanel_<>c__DisplayClass10_0_TypeInfo);
        if (lVar23 == 0) break;
        *(WorkPanel_o **)(lVar23 + 0x18) = __this;
        pSVar36 = (__this->fields).worklist;
        if (pSVar36 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
        if ((uint)(pSVar36->fields)._size <= uVar42) goto LAB_1802ddb17;
        lVar31 = *(longlong *)((longlong)((pSVar36->fields)._items)->m_Items + lVar22 + -0x20);
        if (lVar31 == 0) break;
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar29 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar29 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cc9b8 = pcVar29;
        }
        cVar16 = (*DAT_1826cc9b8)(lVar31);
        if (cVar16 != '\0') {
          pSVar36 = (__this->fields).worklist;
          if (pSVar36 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          if ((uint)(pSVar36->fields)._size <= uVar42) {
LAB_1802ddb17:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar31 = *(longlong *)((longlong)((pSVar36->fields)._items)->m_Items + lVar22 + -0x20);
          if (((lVar31 == 0) ||
              (lVar31 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar31,Method_UnityEngine_GameObject_GetComponent<Button>__),
              lVar31 == 0)) || (*(longlong *)(lVar31 + 0xf8) == 0)) break;
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar31 + 0xf8),0);
          *(uint *)(lVar23 + 0x10) = uVar42;
          pSVar36 = (__this->fields).worklist;
          if (pSVar36 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          if ((uint)(pSVar36->fields)._size <= uVar42) goto LAB_1802ddb17;
          lVar31 = *(longlong *)((longlong)((pSVar36->fields)._items)->m_Items + lVar22 + -0x20);
          if (((lVar31 == 0) ||
              (lVar31 = UnityEngine_GameObject__get_transform(lVar31,0), lVar31 == 0)) ||
             (lVar31 = UnityEngine_Transform__Find(lVar31,STR_Text_title_27068b8), lVar31 == 0))
          break;
          plVar30 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar31,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar25 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar20 == (System_Object_array *)0x0) break;
          if ((STR_____2704660 != (Il2CppObject *)0x0) &&
             (lVar31 = FUN_18011e180(STR_____2704660,(((pSVar20->obj).klass)->_1).element_class),
             lVar31 == 0)) {
            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          if ((int)pSVar20->max_length == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          pSVar20->m_Items[0] = STR_____2704660;
          if ((pLVar25 == (LanguageTools_o *)0x0) ||
             (pSVar28 = LanguageTools__GetLanguage(pLVar25,pSVar20,(MethodInfo *)0x0),
             plVar30 == (longlong *)0x0)) break;
          (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar28);
          pSVar36 = (__this->fields).worklist;
          if (pSVar36 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          if ((uint)(pSVar36->fields)._size <= uVar42) goto LAB_1802ddb17;
          lVar31 = *(longlong *)((longlong)((pSVar36->fields)._items)->m_Items + lVar22 + -0x20);
          if (((lVar31 == 0) ||
              (lVar31 = UnityEngine_GameObject__get_transform(lVar31,0), lVar31 == 0)) ||
             (lVar31 = UnityEngine_Transform__Find(lVar31,STR_Text_list_2704008), lVar31 == 0))
          break;
          plVar30 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar31,Method_UnityEngine_Component_GetComponent<Text>__);
          pLVar25 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pSVar13 = (__this->fields).works;
          if (pSVar13 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
          if ((uint)(pSVar13->fields)._size <= *(uint *)(lVar23 + 0x10)) goto LAB_1802ddb17;
          pWVar14 = ((pSVar13->fields)._items)->m_Items[(int)*(uint *)(lVar23 + 0x10)];
          if ((pWVar14 == (WorkConfig_o *)0x0) ||
             (pSVar28 = (pWVar14->fields).jobTitle, pSVar20 == (System_Object_array *)0x0)) break;
          if ((pSVar28 != (System_String_o *)0x0) &&
             (lVar31 = FUN_18011e180(pSVar28,(((pSVar20->obj).klass)->_1).element_class),
             lVar31 == 0)) {
            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          if ((int)pSVar20->max_length == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          pSVar20->m_Items[0] = (Il2CppObject *)pSVar28;
          if ((pLVar25 == (LanguageTools_o *)0x0) ||
             (pSVar28 = LanguageTools__GetLanguage(pLVar25,pSVar20,(MethodInfo *)0x0),
             plVar30 == (longlong *)0x0)) break;
          (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar28);
          pSVar36 = (__this->fields).worklist;
          if (pSVar36 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          if ((uint)(pSVar36->fields)._size <= uVar42) goto LAB_1802ddb17;
          lVar31 = *(longlong *)((longlong)((pSVar36->fields)._items)->m_Items + lVar22 + -0x20);
          if (((lVar31 == 0) ||
              (lVar31 = UnityEngine_GameObject__get_transform(lVar31,0), lVar31 == 0)) ||
             (lVar31 = UnityEngine_Transform__Find(lVar31,STR_Text_job_content_27060d8), lVar31 == 0
             )) break;
          plVar30 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar31,Method_UnityEngine_Component_GetComponent<Text>__);
          pLVar25 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pSVar13 = (__this->fields).works;
          if (pSVar13 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
          if ((uint)(pSVar13->fields)._size <= *(uint *)(lVar23 + 0x10)) goto LAB_1802ddb17;
          pWVar14 = ((pSVar13->fields)._items)->m_Items[(int)*(uint *)(lVar23 + 0x10)];
          if ((pWVar14 == (WorkConfig_o *)0x0) ||
             (pSVar28 = (pWVar14->fields).jobDescription, pSVar20 == (System_Object_array *)0x0))
          break;
          if ((pSVar28 != (System_String_o *)0x0) &&
             (lVar31 = FUN_18011e180(pSVar28,(((pSVar20->obj).klass)->_1).element_class),
             lVar31 == 0)) {
            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          if ((int)pSVar20->max_length == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          pSVar20->m_Items[0] = (Il2CppObject *)pSVar28;
          if ((pLVar25 == (LanguageTools_o *)0x0) ||
             (pSVar28 = LanguageTools__GetLanguage(pLVar25,pSVar20,(MethodInfo *)0x0),
             plVar30 == (longlong *)0x0)) break;
          (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar28,*(undefined8 *)(*plVar30 + 0x5e8));
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) break;
          if ((pFVar3->fields).StroyID == 1) {
            pSVar13 = (__this->fields).works;
            if (pSVar13 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
            if ((uint)(pSVar13->fields)._size <= *(uint *)(lVar23 + 0x10)) goto LAB_1802ddb17;
            pWVar14 = ((pSVar13->fields)._items)->m_Items[(int)*(uint *)(lVar23 + 0x10)];
            if (pWVar14 == (WorkConfig_o *)0x0) break;
            if (((pWVar14->fields).workId == 1) &&
               (iVar17 = CPlayerPrefs__GetInt(STR_OpenWorkPanel_2704210,(MethodInfo *)0x0),
               iVar17 == 0)) {
              uVar19 = UnityEngine_Resources__Load<object>
                                 (STR_Prefab_GuideHand_2703ef0,
                                  Method_UnityEngine_Resources_Load<GameObject>__);
              pSVar36 = (__this->fields).worklist;
              if (pSVar36 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
              if ((uint)(pSVar36->fields)._size <= uVar42) goto LAB_1802ddb17;
              lVar31 = *(longlong *)((longlong)((pSVar36->fields)._items)->m_Items + lVar22 + -0x20)
              ;
              if (lVar31 == 0) break;
              uVar32 = UnityEngine_GameObject__get_transform(lVar31,0);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pUVar33 = (UnityEngine_GameObject_o *)
                        UnityEngine_Object__Instantiate<object>
                                  (uVar19,uVar32,Method_UnityEngine_Object_Instantiate<GameObject>__
                                  );
              (__this->fields).guideHandObj = pUVar33;
              if (pUVar33 == (UnityEngine_GameObject_o *)0x0) break;
              lVar31 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (pUVar33,
                                  Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar34 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
              uVar19 = *puVar34;
              if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_58 = (uint)uVar19;
              local_res10 = local_58;
              uStack_54 = (undefined4)((ulonglong)uVar19 >> 0x20);
              uStackX_14 = uStack_54;
              if (lVar31 == 0) break;
              UnityEngine_RectTransform__set_anchoredPosition(lVar31,uVar19,0);
            }
          }
          pSVar36 = (__this->fields).worklist;
          if (pSVar36 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          if ((uint)(pSVar36->fields)._size <= uVar42) goto LAB_1802ddb17;
          lVar31 = *(longlong *)((longlong)((pSVar36->fields)._items)->m_Items + lVar22 + -0x20);
          if ((lVar31 == 0) ||
             (lVar31 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (lVar31,Method_UnityEngine_GameObject_GetComponent<Button>__),
             lVar31 == 0)) break;
          lVar31 = *(longlong *)(lVar31 + 0xf8);
          lVar35 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar34 = Method_WorkPanel_<>c__DisplayClass10_0_<ShowPanel>b__0__;
          *(undefined8 *)(lVar35 + 0x10) = *Method_WorkPanel_<>c__DisplayClass10_0_<ShowPanel>b__0__
          ;
          *(undefined8 **)(lVar35 + 0x28) = puVar34;
          *(longlong *)(lVar35 + 0x20) = lVar23;
          if (lVar31 == 0) break;
          UnityEngine_Events_UnityEvent__AddListener(lVar31);
        }
        uVar42 = uVar42 + 1;
        lVar22 = lVar22 + 8;
      }
    }
  }
  else {
LAB_1802dd390:
    pUVar33 = (__this->fields).tips;
    if (pUVar33 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar29 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar29 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826ccce0 = pcVar29;
      }
      (*DAT_1826ccce0)(pUVar33,1);
      pUVar33 = (__this->fields).tips;
      if (pUVar33 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar29 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar29 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cbf40 = pcVar29;
        }
        lVar22 = (*DAT_1826cbf40)(pUVar33);
        if (((lVar22 != 0) &&
            (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Text_2712788,0), lVar22 != 0)) &&
           (plVar30 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar30 != (longlong *)0x0)) {
          (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar28,*(undefined8 *)(*plVar30 + 0x5e8));
          return;
        }
      }
    }
  }
LAB_1802ddb11:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkPanel$$ProcessWork @ 1802ddc20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkPanel__ProcessWork(WorkPanel_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  System_Collections_Generic_List_WorkConfig__o *pSVar2;
  WorkConfig_o *pWVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  AttitudeSystem_o *pAVar6;
  FrameWork_TaskManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  UnityEngine_GameObject_o *pUVar10;
  char cVar11;
  int32_t iVar12;
  System_Object_array *objs;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  FrameWork_UIManager_o *__this_00;
  int32_t local_res10 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c0b97 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f4c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b97 = '\x01';
  }
  pSVar1 = (__this->fields).worklist;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1802de13e;
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
LAB_1802de126:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pSVar2 = (__this->fields).works;
  if (pSVar2 == (System_Collections_Generic_List_WorkConfig__o *)0x0) goto LAB_1802de13e;
  if ((uint)(pSVar2->fields)._size <= (uint)index) goto LAB_1802de126;
  pWVar3 = ((pSVar2->fields)._items)->m_Items[index];
  (__this->fields).curworkconf = pWVar3;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pAVar6 = (pFVar5->fields).GetattitudeSystem, pAVar6 == (AttitudeSystem_o *)0x0))
  goto LAB_1802de13e;
  if ((pAVar6->fields)._attitudeType == 4) {
    __this_00 = (pFVar4->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1802de13e;
    if ((STR________________2705bf0 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR________________2705bf0,(((pSVar14->obj).klass)->_1).element_class
                              ), lVar15 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar14->m_Items[0] = STR________________2705bf0;
    if ((pLVar13 == (LanguageTools_o *)0x0) ||
       (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_1802de13e;
    if ((pSVar16 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar16,(((objs->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)objs->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
LAB_1802de106:
    objs->m_Items[0] = (Il2CppObject *)pSVar16;
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      iVar12 = 0xc;
LAB_1802de014:
      FrameWork_UIManager__ShowPanel(__this_00,iVar12,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    if (pWVar3 == (WorkConfig_o *)0x0) goto LAB_1802de13e;
    pSVar16 = (pWVar3->fields).openID;
    if ((pSVar16 != (System_String_o *)0x0) && ((pSVar16->fields).m_stringLength != 0)) {
      pFVar7 = (pFVar4->fields).m_TaskManager;
      if ((pFVar7 == (FrameWork_TaskManager_o *)0x0) ||
         ((pFVar7->fields).completetasklist == (System_Collections_Generic_List_string__o *)0x0))
      goto LAB_1802de13e;
      cVar11 = System_Collections_Generic_List<Node>__Contains();
      if (cVar11 == '\0') {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802de13e;
        __this_00 = (pFVar4->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar14 == (System_Object_array *)0x0) goto LAB_1802de13e;
        if ((STR________________27061e0 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(STR________________27061e0,
                                   (((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pSVar14->m_Items[0] = STR________________27061e0;
        if ((pLVar13 == (LanguageTools_o *)0x0) ||
           (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
           objs == (System_Object_array *)0x0)) goto LAB_1802de13e;
        if ((pSVar16 != (System_String_o *)0x0) &&
           (lVar15 = FUN_18011e180(pSVar16,(((objs->obj).klass)->_1).element_class), lVar15 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)objs->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        goto LAB_1802de106;
      }
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      if ((pFVar4->fields).StroyID == 1) {
        pFVar5 = (pFVar4->fields).m_PlayerManager;
        if (((pFVar5 == (FrameWork_PlayerManager_o *)0x0) ||
            (pPVar8 = (pFVar5->fields).GetPlayerDataSystem, pPVar8 == (PlayerDataSystem_o *)0x0)) ||
           (pPVar9 = (pPVar8->fields).model, pPVar9 == (PlayerDataModel_o *)0x0))
        goto LAB_1802de13e;
        if ((pPVar9->fields).GuideStep == 0x65) {
          (pPVar9->fields).GuideStep = 0x66;
        }
      }
      pUVar10 = (__this->fields).guideHandObj;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar11 = UnityEngine_Object__op_Inequality(pUVar10,0,0);
      if ((cVar11 != '\0') &&
         (iVar12 = CPlayerPrefs__GetInt(STR_OpenWorkPanel_2704210,(MethodInfo *)0x0), iVar12 == 0))
      {
        UnityEngine_PlayerPrefs__SetInt(STR_OpenWorkPanel_2704210,1,0);
        UnityEngine_PlayerPrefs__Save(0);
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar4->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pWVar3 = (__this->fields).curworkconf;
        if (pWVar3 != (WorkConfig_o *)0x0) {
          local_res10[0] = (pWVar3->fields).workId;
          uVar17 = FUN_18011de60(int_TypeInfo,local_res10);
          uVar19 = STR__0__1_2706ba8;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          FUN_181694ea0(&local_58,uVar17);
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          pIVar18 = (Il2CppObject *)System_String__FormatHelper(0,uVar19,&local_38,0);
          if (objs != (System_Object_array *)0x0) {
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (lVar15 = FUN_18011e180(pIVar18,(((objs->obj).klass)->_1).element_class), lVar15 == 0
               )) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((int)objs->max_length == 0) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            objs->m_Items[0] = pIVar18;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              iVar12 = 0x41;
              goto LAB_1802de014;
            }
          }
        }
      }
    }
  }
LAB_1802de13e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkPanel$$.ctor @ 1802de1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkPanel___ctor(WorkPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_WorkConfig__o *pSVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0ad0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ad0 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_WorkConfig__o *)
           FUN_18011e230(System_Collections_Generic_List<WorkConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<WorkConfig>__ctor__);
  (__this->fields).works = pSVar1;
  pSVar2 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).worklist = pSVar2;
  (__this->fields).Step = -1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== WorkPanel.<>c$$.cctor @ 1802de2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkPanel_<>c___cctor(MethodInfo *method)

{
  WorkPanel___c_o *pWVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b45 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b45 = '\x01';
  }
  pWVar1 = (WorkPanel___c_o *)FUN_18011e230(WorkPanel_<>c_TypeInfo);
  WorkPanel_<>c_TypeInfo->static_fields->__9 = pWVar1;
  return;
}


// ==== WorkPanel.<>c$$<OnInit>b__5_0 @ 1802de330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkPanel_<>c__<OnInit>b__5_0(WorkPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c0b1f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b1f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(__this_01,0xf,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkPanel.<>c__DisplayClass10_0$$<ShowPanel>b__0 @ 1802de400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkPanel_<>c__DisplayClass10_0__<ShowPanel>b__0
               (WorkPanel___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  WorkPanel_o *__this_01;
  
  if (DAT_1826c0ae7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51774 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ae7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (WorkPanel_o *)0x0) {
      WorkPanel__ProcessWork(__this_01,(__this->fields).index,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


