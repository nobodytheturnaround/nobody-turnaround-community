// ==== WorkScreenPanel$$OnWillShowPanel @ 1802e72c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkScreenPanel__OnWillShowPanel(WorkScreenPanel_o *__this,MethodInfo *method)

{
  WorkScreenPanel__ReSelectWork(__this,(MethodInfo *)0x0);
  return;
}


// ==== WorkScreenPanel$$OnInit @ 1802e72d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkScreenPanel__OnInit(WorkScreenPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_array *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  Il2CppObject *pIVar8;
  intptr_t *piVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  UnityEngine_GameObject_o *pUVar13;
  UnityEngine_Events_UnityAction_o *pUVar14;
  undefined8 uVar15;
  int iVar16;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar16 = 0;
  if (DAT_1826c0baa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0baa = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).worklist;
  if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    iVar10 = (pSVar3->fields)._size;
    if (0 < iVar10) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar10,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    while (pUVar4 = (__this->fields).workParent, pUVar4 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826ca918 = pcVar11;
      }
      iVar10 = (*DAT_1826ca918)(pUVar4);
      if (iVar10 <= iVar16) {
        pUVar6 = (__this->fields).closeBtn;
        if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar7 = (pUVar6->fields).m_OnClick,
           pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
          pUVar6 = (__this->fields).closeBtn;
          if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar7 = (pUVar6->fields).m_OnClick;
            if ((((WorkScreenPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((WorkScreenPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pUVar14 = WorkScreenPanel_<>c_TypeInfo->static_fields->__9__5_0;
            if (pUVar14 == (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((WorkScreenPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((WorkScreenPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar8 = (Il2CppObject *)WorkScreenPanel_<>c_TypeInfo->static_fields->__9;
              pUVar14 = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar9 = Method_WorkScreenPanel_<>c_<OnInit>b__5_0__;
              (pUVar14->fields).super.super.method_ptr =
                   *Method_WorkScreenPanel_<>c_<OnInit>b__5_0__;
              (pUVar14->fields).super.super.method = (intptr_t)piVar9;
              (pUVar14->fields).super.super.m_target = pIVar8;
              WorkScreenPanel_<>c_TypeInfo->static_fields->__9__5_0 = pUVar14;
            }
            if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar7,pUVar14,0);
              return;
            }
          }
        }
        break;
      }
      pSVar3 = (__this->fields).worklist;
      pUVar4 = (__this->fields).workParent;
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cac48 = pcVar11;
      }
      lVar12 = (*DAT_1826cac48)(pUVar4,iVar16);
      if (lVar12 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      pUVar13 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar12);
      if ((pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
         (pUVar5 = (pSVar3->fields)._items, pUVar5 == (UnityEngine_GameObject_array *)0x0)) break;
      iVar10 = (pSVar3->fields)._size;
      if (iVar10 == (int)pUVar5->max_length) {
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<GameObject>_Add__ + 0x18) + 0xc0) +
                    0x60))(pSVar3,iVar10 + 1);
      }
      pUVar5 = (pSVar3->fields)._items;
      uVar2 = (pSVar3->fields)._size;
      (pSVar3->fields)._size = uVar2 + 1;
      if (pUVar5 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar5->max_length <= uVar2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pUVar5->m_Items[(int)uVar2] = pUVar13;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar4 = (__this->fields).workParent;
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cac48 = pcVar11;
      }
      lVar12 = (*DAT_1826cac48)(pUVar4);
      if (lVar12 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      pUVar13 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar12);
      Extension__SetVisable(pUVar13,false,(MethodInfo *)0x0);
      iVar16 = iVar16 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkScreenPanel$$ReSelectWork @ 1802e76a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkScreenPanel__ReSelectWork(WorkScreenPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_WorkConfig__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_DataManager_o *pFVar6;
  longlong lVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *pSVar11;
  System_Collections_Generic_List_WorkConfig__o *pSVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar14 = 0;
  if (DAT_1826c0af0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0af0 = '\x01';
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
      lVar15 = 0x20;
      do {
        uVar3 = (pSVar4->fields)._size;
        if ((int)uVar3 <= (int)uVar14) {
          return;
        }
        if (uVar3 <= uVar14) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar15 + -0x20);
        if (lVar7 == 0) break;
        if (*(int *)(lVar7 + 0x14) == 2) {
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 == (FrameWork_GameManager_o *)0x0) break;
          if ((pFVar5->fields).StroyID - 4U < 2) {
            pFVar8 = (pFVar5->fields).m_PlayerManager;
            if (((pFVar8 == (FrameWork_PlayerManager_o *)0x0) ||
                (pPVar9 = (pFVar8->fields).GetPlayerDataSystem, pPVar9 == (PlayerDataSystem_o *)0x0)
                ) || ((pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0 ||
                      (pSVar11 = (pPVar10->fields).allWorkTriggerProbailyDic,
                      pSVar11 ==
                      (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0))))
            break;
            lVar13 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar11,*(undefined4 *)(lVar7 + 0x30),
                                Method_System_Collections_Generic_Dictionary<int,_WorkTriggerInfo>_get_Item__
                               );
            if (lVar13 == 0) break;
            if (*(char *)(lVar13 + 0x18) == '\0') goto LAB_1802e7832;
          }
          pSVar12 = (__this->fields).works;
          if (pSVar12 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar12,lVar7,Method_System_Collections_Generic_List<WorkConfig>_Add__);
        }
LAB_1802e7832:
        uVar14 = uVar14 + 1;
        lVar15 = lVar15 + 8;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkScreenPanel$$HidePanel @ 1802e7870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkScreenPanel__HidePanel(WorkScreenPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b52 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b52 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0x28;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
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
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(__this_01,0x4d,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkScreenPanel$$ShowPanel @ 1802e79e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkScreenPanel__ShowPanel
               (WorkScreenPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  System_Collections_Generic_List_WorkConfig__o *pSVar1;
  Il2CppObject *pIVar2;
  undefined8 *puVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  System_String_o *pSVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uVar13;
  longlong lVar14;
  
  uVar13 = 0;
  if (DAT_1826c0b23 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b23 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pSVar4 = (__this->fields).worklist;
  if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    lVar14 = 0x20;
    while( true ) {
      if ((pSVar4->fields)._size <= (int)uVar13) {
        return;
      }
      lVar5 = FUN_18011e230(WorkScreenPanel_<>c__DisplayClass8_0_TypeInfo);
      if (lVar5 == 0) break;
      *(WorkScreenPanel_o **)(lVar5 + 0x18) = __this;
      pSVar4 = (__this->fields).worklist;
      if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar13) {
LAB_1802e7f9a:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      obj = *(UnityEngine_GameObject_o **)
             ((longlong)((pSVar4->fields)._items)->m_Items + lVar14 + -0x20);
      *(uint *)(lVar5 + 0x10) = uVar13;
      pSVar1 = (__this->fields).works;
      if (pSVar1 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
      if ((pSVar1->fields)._size <= (int)uVar13) {
        return;
      }
      Extension__SetVisable(obj,true,(MethodInfo *)0x0);
      if (((obj == (UnityEngine_GameObject_o *)0x0) ||
          (lVar6 = UnityEngine_GameObject__get_transform(obj,0), lVar6 == 0)) ||
         (lVar6 = UnityEngine_Transform__Find(lVar6,STR_type_2704160), lVar6 == 0)) break;
      plVar7 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar1 = (__this->fields).works;
      if (pSVar1 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
      if ((uint)(pSVar1->fields)._size <= uVar13) goto LAB_1802e7f9a;
      lVar6 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar14 + -0x20);
      if ((lVar6 == 0) ||
         (pIVar2 = *(Il2CppObject **)(lVar6 + 0x18), pSVar9 == (System_Object_array *)0x0)) break;
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(pIVar2,(((pSVar9->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar9->m_Items[0] = pIVar2;
      if ((pLVar8 == (LanguageTools_o *)0x0) ||
         (pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
         plVar7 == (longlong *)0x0)) break;
      (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar10);
      lVar6 = UnityEngine_GameObject__get_transform(obj,0);
      if ((lVar6 == 0) || (lVar6 = UnityEngine_Transform__Find(lVar6,STR_age_2706d00), lVar6 == 0))
      break;
      plVar7 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar1 = (__this->fields).works;
      if (pSVar1 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
      if ((uint)(pSVar1->fields)._size <= uVar13) goto LAB_1802e7f9a;
      lVar6 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar14 + -0x20);
      if ((lVar6 == 0) ||
         (pIVar2 = *(Il2CppObject **)(lVar6 + 0x50), pSVar9 == (System_Object_array *)0x0)) break;
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(pIVar2,(((pSVar9->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar9->m_Items[0] = pIVar2;
      if ((pLVar8 == (LanguageTools_o *)0x0) ||
         (pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
         plVar7 == (longlong *)0x0)) break;
      (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar10);
      lVar6 = UnityEngine_GameObject__get_transform(obj,0);
      if ((lVar6 == 0) ||
         (lVar6 = UnityEngine_Transform__Find(lVar6,STR_content_2706bd0), lVar6 == 0)) break;
      plVar7 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar1 = (__this->fields).works;
      if (pSVar1 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
      if ((uint)(pSVar1->fields)._size <= uVar13) goto LAB_1802e7f9a;
      lVar6 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar14 + -0x20);
      if ((lVar6 == 0) ||
         (pIVar2 = *(Il2CppObject **)(lVar6 + 0x28), pSVar9 == (System_Object_array *)0x0)) break;
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(pIVar2,(((pSVar9->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar9->m_Items[0] = pIVar2;
      if ((pLVar8 == (LanguageTools_o *)0x0) ||
         (pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
         plVar7 == (longlong *)0x0)) break;
      (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar10);
      lVar6 = UnityEngine_GameObject__get_transform(obj,0);
      if ((lVar6 == 0) || (lVar6 = UnityEngine_Transform__Find(lVar6,STR_salay_2706010), lVar6 == 0)
         ) break;
      plVar7 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar1 = (__this->fields).works;
      if (pSVar1 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
      if ((uint)(pSVar1->fields)._size <= uVar13) goto LAB_1802e7f9a;
      lVar6 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar14 + -0x20);
      if ((lVar6 == 0) ||
         (pIVar2 = *(Il2CppObject **)(lVar6 + 0x38), pSVar9 == (System_Object_array *)0x0)) break;
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(pIVar2,(((pSVar9->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar9->m_Items[0] = pIVar2;
      if ((pLVar8 == (LanguageTools_o *)0x0) ||
         (pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
         plVar7 == (longlong *)0x0)) break;
      (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar10,*(undefined8 *)(*plVar7 + 0x5e8));
      lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                        (obj,Method_UnityEngine_GameObject_GetComponent<Button>__);
      if ((lVar6 == 0) || (*(longlong *)(lVar6 + 0xf8) == 0)) break;
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar6 + 0xf8),0);
      lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                        (obj,Method_UnityEngine_GameObject_GetComponent<Button>__);
      if (lVar6 == 0) break;
      lVar6 = *(longlong *)(lVar6 + 0xf8);
      lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_WorkScreenPanel_<>c__DisplayClass8_0_<ShowPanel>b__0__;
      *(undefined8 *)(lVar11 + 0x10) =
           *Method_WorkScreenPanel_<>c__DisplayClass8_0_<ShowPanel>b__0__;
      *(undefined8 **)(lVar11 + 0x28) = puVar3;
      *(longlong *)(lVar11 + 0x20) = lVar5;
      if (lVar6 == 0) break;
      UnityEngine_Events_UnityEvent__AddListener(lVar6,lVar11);
      uVar13 = uVar13 + 1;
      lVar14 = lVar14 + 8;
      pSVar4 = (__this->fields).worklist;
      if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkScreenPanel$$ProcessWork @ 1802e8030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkScreenPanel__ProcessWork(WorkScreenPanel_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  System_Collections_Generic_List_WorkConfig__o *pSVar2;
  WorkConfig_o *pWVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  AttitudeSystem_o *pAVar6;
  FrameWork_TaskManager_o *pFVar7;
  char cVar8;
  System_Object_array *objs;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  Il2CppObject *pIVar14;
  undefined8 uVar15;
  FrameWork_UIManager_o *__this_00;
  int32_t panelName;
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
  
  if (DAT_1826c0aa6 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fc4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0aa6 = '\x01';
  }
  pSVar1 = (__this->fields).worklist;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1802e8490;
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
LAB_1802e8478:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pSVar2 = (__this->fields).works;
  if (pSVar2 == (System_Collections_Generic_List_WorkConfig__o *)0x0) goto LAB_1802e8490;
  if ((uint)(pSVar2->fields)._size <= (uint)index) goto LAB_1802e8478;
  pWVar3 = ((pSVar2->fields)._items)->m_Items[index];
  (__this->fields).curworkconf = pWVar3;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pAVar6 = (pFVar5->fields).GetattitudeSystem, pAVar6 == (AttitudeSystem_o *)0x0))
  goto LAB_1802e8490;
  if ((pAVar6->fields)._attitudeType == 4) {
    __this_00 = (pFVar4->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_1802e8490;
    if ((STR________________2705bf0 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(STR________________2705bf0,(((pSVar10->obj).klass)->_1).element_class
                              ), lVar11 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar10->m_Items[0] = STR________________2705bf0;
    if ((pLVar9 == (LanguageTools_o *)0x0) ||
       (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_1802e8490;
    if ((pSVar12 != (System_String_o *)0x0) &&
       (lVar11 = FUN_18011e180(pSVar12,(((objs->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)objs->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
LAB_1802e8458:
    objs->m_Items[0] = (Il2CppObject *)pSVar12;
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      panelName = 0xc;
LAB_1802e8366:
      FrameWork_UIManager__ShowPanel(__this_00,panelName,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    if (pWVar3 == (WorkConfig_o *)0x0) goto LAB_1802e8490;
    pSVar12 = (pWVar3->fields).openID;
    if ((pSVar12 != (System_String_o *)0x0) && ((pSVar12->fields).m_stringLength != 0)) {
      pFVar7 = (pFVar4->fields).m_TaskManager;
      if ((pFVar7 == (FrameWork_TaskManager_o *)0x0) ||
         ((pFVar7->fields).completetasklist == (System_Collections_Generic_List_string__o *)0x0))
      goto LAB_1802e8490;
      cVar8 = System_Collections_Generic_List<Node>__Contains();
      if (cVar8 == '\0') {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e8490;
        __this_00 = (pFVar4->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar10 == (System_Object_array *)0x0) goto LAB_1802e8490;
        if ((STR________________27061e0 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(STR________________27061e0,
                                   (((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar10->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar10->m_Items[0] = STR________________27061e0;
        if ((pLVar9 == (LanguageTools_o *)0x0) ||
           (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
           objs == (System_Object_array *)0x0)) goto LAB_1802e8490;
        if ((pSVar12 != (System_String_o *)0x0) &&
           (lVar11 = FUN_18011e180(pSVar12,(((objs->obj).klass)->_1).element_class), lVar11 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)objs->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        goto LAB_1802e8458;
      }
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar4->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pWVar3 = (__this->fields).curworkconf;
      if (pWVar3 != (WorkConfig_o *)0x0) {
        local_res10[0] = (pWVar3->fields).workId;
        uVar13 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar15 = STR__0__1_2706ba8;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        FUN_181694ea0(&local_58,uVar13);
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        local_28 = (undefined4)local_48;
        uStack_24 = local_48._4_4_;
        uStack_20 = (undefined4)uStack_40;
        uStack_1c = uStack_40._4_4_;
        pIVar14 = (Il2CppObject *)System_String__FormatHelper(0,uVar15,&local_38,0);
        if (objs != (System_Object_array *)0x0) {
          if ((pIVar14 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(pIVar14,(((objs->obj).klass)->_1).element_class), lVar11 == 0))
          {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)objs->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          objs->m_Items[0] = pIVar14;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            panelName = 0x41;
            goto LAB_1802e8366;
          }
        }
      }
    }
  }
LAB_1802e8490:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkScreenPanel$$.ctor @ 1802e8530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkScreenPanel___ctor(WorkScreenPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_WorkConfig__o *pSVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0ab7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ab7 = '\x01';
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
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== WorkScreenPanel.<>c$$.cctor @ 1802e8600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkScreenPanel_<>c___cctor(MethodInfo *method)

{
  WorkScreenPanel___c_o *pWVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0aa9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53174 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0aa9 = '\x01';
  }
  pWVar1 = (WorkScreenPanel___c_o *)FUN_18011e230(WorkScreenPanel_<>c_TypeInfo);
  WorkScreenPanel_<>c_TypeInfo->static_fields->__9 = pWVar1;
  return;
}


// ==== WorkScreenPanel.<>c$$<OnInit>b__5_0 @ 1802e8680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkScreenPanel_<>c__<OnInit>b__5_0(WorkScreenPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c0b6c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b6c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(__this_01,0x4d,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkScreenPanel.<>c__DisplayClass8_0$$<ShowPanel>b__0 @ 1802e8750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkScreenPanel_<>c__DisplayClass8_0__<ShowPanel>b__0
               (WorkScreenPanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  WorkScreenPanel_o *__this_01;
  
  if (DAT_1826c0b6f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b6f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (WorkScreenPanel_o *)0x0) {
      WorkScreenPanel__ProcessWork(__this_01,(__this->fields).index,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


