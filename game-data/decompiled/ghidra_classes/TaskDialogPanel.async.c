// ==== TaskDialogPanel.<ShowPanel>d__15$$MoveNext -> FUN_180806970 @ 180806970

void FUN_180806970(int *param_1,UnityEngine_Vector2_Fields param_2)

{
  byte bVar1;
  float fVar2;
  TaskDialogPanel_o *__this;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *__this_00;
  System_Collections_Generic_List_string__o *pSVar5;
  longlong *plVar6;
  UnityEngine_RectTransform_o *pUVar7;
  FrameWork_DataManager_o *__this_01;
  UnityEngine_UI_Text_o *pUVar8;
  FrameWork_UIManager_o *__this_02;
  bool bVar9;
  code *pcVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  System_Collections_Generic_List_string__o *pSVar14;
  UnityEngine_Vector2_Fields *pUVar15;
  UnityEngine_Vector2_Fields UVar16;
  UnityEngine_Vector2_o UVar17;
  UnityEngine_Transform_o *from;
  UnityEngine_Vector3_o *pUVar18;
  briefQuestConfig_o *pbVar19;
  LanguageTools_o *__this_03;
  System_String_o *pSVar20;
  TimeAsyncUtil_o *__this_04;
  undefined8 uVar21;
  uint uVar23;
  uint uVar22;
  UnityEngine_Vector2_Fields local_res10;
  float local_88;
  float fStack_84;
  UnityEngine_Vector2_Fields local_78;
  float local_70;
  undefined1 local_68 [16];
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c485b == '\0') {
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    local_68._8_8_ = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5045c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c485b = '\x01';
  }
  __this = *(TaskDialogPanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    UVar16 = *(UnityEngine_Vector2_Fields *)(param_1 + 0xe);
    if (UVar16 == (UnityEngine_Vector2_Fields)0x0) {
      UVar16.x = 0.0;
      UVar16.y = 0.0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)UVar16 + 0x128) < bVar1) ||
         (*(ET_ETTask_bool__c **)
           (*(longlong *)(*(longlong *)UVar16 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(UVar16);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (TaskDialogPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_BasePanel__ShowPanel
              ((FrameWork_BasePanel_o *)__this,*(System_Object_array **)(param_1 + 0xc),
               (MethodInfo *)0x0);
    pUVar3 = (__this->fields).playerObj;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar4->fields).m_MessageManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10 = (UnityEngine_Vector2_Fields)((ulonglong)local_res10 & 0xffffffffffffff00);
    pIVar12 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar11->m_Items[0] = pIVar12;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pSVar11,(MethodInfo *)0x0);
    lVar13 = *(longlong *)(param_1 + 0xc);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar13 + 0x18) == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar5 = *(System_Collections_Generic_List_string__o **)(lVar13 + 0x20);
    if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) {
      pSVar14 = (System_Collections_Generic_List_string__o *)0x0;
    }
    else {
      bVar1 = (System_Collections_Generic_List<string>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar5->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<string>_TypeInfo)) {
        bVar9 = false;
      }
      else {
        bVar9 = true;
      }
      pSVar14 = (System_Collections_Generic_List_string__o *)0x0;
      if (bVar9) {
        pSVar14 = pSVar5;
      }
    }
    (__this->fields).contenttaskidlist = pSVar14;
    lVar13 = *(longlong *)(param_1 + 0xc);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar13 + 0x18) < 2) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    plVar6 = *(longlong **)(lVar13 + 0x28);
    if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(Il2CppClass **)(*plVar6 + 0x40) != (UnityEngine_Vector3_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar6);
    }
    lVar13 = plVar6[2];
    (__this->fields).GuidePos.fields.x = (float)(int)lVar13;
    (__this->fields).GuidePos.fields.y = (float)(int)((ulonglong)lVar13 >> 0x20);
    (__this->fields).GuidePos.fields.z = *(float *)(plVar6 + 3);
    lVar13 = plVar6[2];
    fVar2 = *(float *)(plVar6 + 3);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar15 = (UnityEngine_Vector2_Fields *)UnityEngine_Vector3__get_zero(local_68,0);
    local_78 = *pUVar15;
    local_70 = pUVar15[1].x;
    local_88 = (float)lVar13;
    local_88 = local_88 - local_78.x;
    fStack_84 = (float)((ulonglong)lVar13 >> 0x20);
    fStack_84 = fStack_84 - local_78.y;
    pUVar7 = (__this->fields).moveDir;
    if (fStack_84 * fStack_84 + local_88 * local_88 + (fVar2 - local_70) * (fVar2 - local_70) <
        DAT_182365c3c) {
      if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar10 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cda70 = pcVar10;
      }
      lVar13 = (*DAT_1826cda70)(pUVar7);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar13,0);
    }
    else {
      if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar10 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cda70 = pcVar10;
      }
      lVar13 = (*DAT_1826cda70)(pUVar7);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar13,1,0);
      UVar16 = (UnityEngine_Vector2_Fields)TaskDialogPanel__GetUIPos(__this,(MethodInfo *)0x0);
      pUVar7 = (__this->fields).moveDir;
      local_res10 = UVar16;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      UVar17 = Tools__GetSafePos((UnityEngine_Vector2_o)UVar16,(MethodInfo *)0x0);
      if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_RectTransform__set_anchoredPosition(pUVar7,UVar17.fields,0);
      pUVar7 = (__this->fields).moveDir;
      if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cdc30 = pcVar10;
      }
      lVar13 = (*DAT_1826cdc30)(pUVar7);
      pUVar7 = (__this->fields).moveDir;
      if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cdc30 = pcVar10;
      }
      from = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar7);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_78 = local_res10;
      local_70 = 0.0;
      pUVar18 = Tools__LookAt2D((UnityEngine_Vector3_o *)local_68,from,
                                (UnityEngine_Vector3_o *)&local_78,(MethodInfo *)0x0);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_78.x = (pUVar18->fields).x;
      local_78.y = (pUVar18->fields).y;
      local_70 = (pUVar18->fields).z;
      UnityEngine_Transform__set_eulerAngles(lVar13,&local_78);
    }
    pSVar5 = (__this->fields).contenttaskidlist;
    if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar22 = (pSVar5->fields)._size;
    do {
      uVar23 = uVar22;
      uVar22 = uVar23 - 1;
      if ((int)uVar22 < 0) goto LAB_180807015;
      pSVar5 = (__this->fields).contenttaskidlist;
      if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar5->fields)._size <= uVar22) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar20 = ((pSVar5->fields)._items)->m_Items[(int)uVar22];
      (__this->fields).currenttaskid = pSVar20;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_01 = (pFVar4->fields).m_DataManager;
      if (__this_01 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pbVar19 = FrameWork_DataManager__GetQuestConfig(__this_01,pSVar20,(MethodInfo *)0x0);
      if (pbVar19 != (briefQuestConfig_o *)0x0) {
        pUVar8 = (__this->fields).text;
        if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pUVar8->klass->vtable)._75_set_text.methodPtr)(pUVar8,STR__270fd88);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar20 = (pbVar19->fields).tips;
        if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar20 != (System_String_o *)0x0) &&
           (lVar13 = FUN_18011e180(pSVar20,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)
           ) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((int)pSVar11->max_length == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar11->m_Items[0] = (Il2CppObject *)pSVar20;
        if (__this_03 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar20 = LanguageTools__GetLanguage(__this_03,pSVar11,(MethodInfo *)0x0);
        TaskDialogPanel__DoText(__this,pSVar20,(MethodInfo *)0x0);
        pSVar5 = (__this->fields).contenttaskidlist;
        if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<SerieData>__RemoveAt(pSVar5,uVar22);
        goto LAB_180807015;
      }
      pSVar5 = (__this->fields).contenttaskidlist;
      if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<SerieData>__RemoveAt(pSVar5,uVar22);
    } while (uVar22 != 0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_02 = (pFVar4->fields).m_UIManager;
    if (__this_02 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ExitPanel(__this_02,uVar23 + 0x1c,(MethodInfo *)0x0);
LAB_180807015:
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_04 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_04 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UVar16 = (UnityEngine_Vector2_Fields)
             TimeAsyncUtil__WaitAsync
                       (__this_04,DAT_182365e44,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (UVar16 == (UnityEngine_Vector2_Fields)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = UVar16;
    if (*(uint8_t *)((longlong)UVar16 + 0x11) == 0) {
      *param_1 = 0;
      *(UnityEngine_Vector2_Fields *)(param_1 + 0xe) = UVar16;
      FUN_180c175f0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TaskDialogPanel_<ShowPanel>d__15>__
                   );
      return;
    }
  }
  if (UVar16 == (UnityEngine_Vector2_Fields)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(UVar16);
  if (__this == (TaskDialogPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).isUpdate = true;
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


