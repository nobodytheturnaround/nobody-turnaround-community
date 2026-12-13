// ==== ClassroomTestPanel.<asyncShowAnswer>d__21$$MoveNext @ 180016730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClassroomTestPanel_<asyncShowAnswer>d__21__MoveNext
               (ClassroomTestPanel__asyncShowAnswer_d__21_o *__this,MethodInfo *method)

{
  FUN_1806b49f0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== ClassroomTestPanel$$HidePanel @ 1806b3100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClassroomTestPanel__HidePanel(ClassroomTestPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4144 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4144 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xb1,(MethodInfo *)0x0);
  return;
}


// ==== ClassroomTestPanel$$ShowPanel @ 1806b31b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClassroomTestPanel__ShowPanel
               (ClassroomTestPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_Dictionary_int__List_int___o *pSVar6;
  Il2CppObject *pIVar7;
  undefined8 *puVar8;
  longlong lVar9;
  UnityEngine_Transform_o *pUVar10;
  intptr_t *piVar11;
  char cVar12;
  int iVar13;
  System_Object_array *pSVar14;
  code *pcVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong lVar19;
  longlong *plVar20;
  uint *puVar21;
  longlong *plVar22;
  UnityEngine_GameObject_o *pUVar23;
  RTTopicCom_o *__this_01;
  UnityEngine_Events_UnityAction_o *_action;
  UnityEngine_GameObject_array *pUVar24;
  uint uVar25;
  int32_t local_res20;
  uint *local_98;
  longlong *local_90;
  undefined8 local_88;
  uint *local_80;
  undefined8 local_78;
  System_Object_array *local_70;
  uint *local_68;
  uint *local_60;
  longlong *local_58;
  uint *local_50;
  longlong *local_48;
  undefined8 local_40;
  longlong local_38;
  
  if (DAT_1826c4146 == '\0') {
    local_88 = 0;
    local_80 = (uint *)0x0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4146 = '\x01';
  }
  pSVar14 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,pSVar14,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_1806b3b71;
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_PhotoN_27065d8,(MethodInfo *)0x0);
  (__this->fields).ESC = true;
  pUVar2 = (__this->fields).AnswerText;
  if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806b3b71;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar15 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cda70 = pcVar15;
  }
  lVar16 = (*DAT_1826cda70)(pUVar2);
  if (lVar16 == 0) goto LAB_1806b3b71;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar15 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826ccce0 = pcVar15;
  }
  (*DAT_1826ccce0)(lVar16,0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar1->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0)) goto LAB_1806b3b71;
  pSVar6 = (pPVar5->fields).courseQuestionsData;
  local_res20 = 1;
  if (objs == (System_Object_array *)0x0) goto LAB_1806b3b71;
  if (objs->max_length != 0) {
    if ((int)objs->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pIVar7 = objs->m_Items[0];
    if (pIVar7 == (Il2CppObject *)0x0) goto LAB_1806b3b71;
    uVar17 = (*pIVar7->klass->vtable[3].methodPtr)(pIVar7,pIVar7->klass->vtable[3].method);
    uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    local_res20 = System_Number__ParseInt32(uVar17,7,uVar18,0);
  }
  lVar16 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar16);
  if (pSVar6 == (System_Collections_Generic_Dictionary_int__List_int___o *)0x0) goto LAB_1806b3b71;
  puVar8 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_List<int>>_ContainsKey__ + 0x18)
              + 0xc0) + 0x88);
  iVar13 = (*(code *)*puVar8)(pSVar6,local_res20,puVar8);
  if (iVar13 < 0) {
    iVar13 = 0;
    if (lVar16 == 0) goto LAB_1806b3b71;
    do {
      puVar21 = (uint *)(lVar16 + 0x18);
      lVar19 = *(longlong *)(lVar16 + 0x10);
      if (lVar19 == 0) goto LAB_1806b3b71;
      if (*puVar21 == *(uint *)(lVar19 + 0x18)) {
        puVar8 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar8)(lVar16,*puVar21 + 1,puVar8);
      }
      lVar19 = *(longlong *)(lVar16 + 0x10);
      uVar25 = *puVar21;
      *puVar21 = uVar25 + 1;
      if (lVar19 == 0) goto LAB_1806b3b71;
      if (*(uint *)(lVar19 + 0x18) <= uVar25) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      *(int *)(lVar19 + 0x20 + (longlong)(int)uVar25 * 4) = iVar13;
      *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
      iVar13 = iVar13 + 1;
    } while (iVar13 < 10);
  }
  else {
    iVar13 = 0;
    do {
      lVar19 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar6,local_res20,
                          Method_System_Collections_Generic_Dictionary<int,_List<int>>_get_Item__);
      if (lVar19 == 0) goto LAB_1806b3b71;
      puVar8 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<int>_Contains__ + 0x18) +
                  0xc0) + 0x88);
      plVar20 = (longlong *)(*(code *)*puVar8)(puVar8);
      uVar25 = 0;
      if (0 < *(int *)(lVar19 + 0x18)) {
        do {
          lVar9 = *(longlong *)(lVar19 + 0x10);
          if (lVar9 == 0) goto LAB_1806b3b71;
          if (*(uint *)(lVar9 + 0x18) <= uVar25) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if (plVar20 == (longlong *)0x0) goto LAB_1806b3b71;
          cVar12 = (**(code **)(*plVar20 + 0x1b0))
                             (plVar20,*(undefined4 *)(lVar9 + 0x20 + (longlong)(int)uVar25 * 4),
                              iVar13);
          if (cVar12 != '\0') goto LAB_1806b34ab;
          uVar25 = uVar25 + 1;
        } while ((int)uVar25 < *(int *)(lVar19 + 0x18));
      }
      if (lVar16 == 0) goto LAB_1806b3b71;
      FUN_180003cf0(lVar16,iVar13);
LAB_1806b34ab:
      iVar13 = iVar13 + 1;
    } while (iVar13 < 10);
    local_98 = (uint *)(lVar16 + 0x18);
    local_90 = (longlong *)(lVar16 + 0x10);
    local_68 = local_98;
    local_60 = local_98;
    local_58 = local_90;
    local_50 = local_98;
    local_48 = local_90;
    if (lVar16 == 0) goto LAB_1806b3b71;
  }
  plVar20 = (longlong *)(lVar16 + 0x10);
  puVar21 = (uint *)(lVar16 + 0x18);
  uVar25 = *puVar21;
  local_98 = puVar21;
  local_90 = plVar20;
  local_68 = puVar21;
  local_60 = puVar21;
  local_58 = plVar20;
  local_50 = puVar21;
  local_48 = plVar20;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar15 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cef00 = pcVar15;
  }
  uVar25 = (*DAT_1826cef00)(0,uVar25);
  lVar16 = (longlong)(int)uVar25;
  if (*local_98 <= uVar25) {
LAB_1806b3c2d:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  local_38 = lVar16;
  ClassroomTestPanel__AddCourseQuestions
            (__this,local_res20,*(int32_t *)(*plVar20 + 0x20 + lVar16 * 4),(MethodInfo *)0x0);
  local_98 = (uint *)CONCAT44(local_98._4_4_,local_res20);
  local_40 = FUN_18011de60(int_TypeInfo,&local_98);
  if (*local_68 <= uVar25) goto LAB_1806b3c2d;
  local_98 = (uint *)CONCAT44(local_98._4_4_,*(undefined4 *)(*local_90 + 0x20 + lVar16 * 4));
  local_68 = (uint *)FUN_18011de60(int_TypeInfo);
  local_90 = STR_titleNumber__0__roll__1__26dec98;
  if (DAT_1826cd60d == '\0') {
    local_88 = 0;
    local_80 = (uint *)0x0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cd60d = '\x01';
  }
  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(System_ParamsArray_TypeInfo);
  }
  pSVar14 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
  if (DAT_1826c7ae1 == '\0') {
    local_88 = 0;
    local_80 = (uint *)0x0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7ae1 = '\x01';
  }
  if (local_90 == (longlong *)0x0) {
    uVar17 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar17,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,Method_System_String_FormatHelper__);
  }
  if ((pSVar14 == (System_Object_array *)0x0) ||
     (lVar19 = System_Text_StringBuilderCache__Acquire
                         ((int)local_90[2] + (int)pSVar14->max_length * 8,0), lVar19 == 0))
  goto LAB_1806b3b71;
  local_88 = local_40;
  local_80 = local_68;
  local_78 = 0;
  local_70 = pSVar14;
  plVar22 = (longlong *)System_Text_StringBuilder__AppendFormatHelper(lVar19,0,local_90,&local_88,0)
  ;
  if (plVar22 == (longlong *)0x0) goto LAB_1806b3b71;
  local_40 = (**(code **)(*plVar22 + 0x160))(plVar22);
  System_Text_StringBuilderCache__Release(plVar22);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(local_40);
  if (local_res20 == 0x65) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1806b3b71;
    if ((pFVar1->fields).CurLanguage == 1) {
      pUVar24 = (__this->fields).KuaiJiTestQuestions;
      if (*puVar21 <= uVar25) goto LAB_1806b3c2d;
      uVar25 = *(uint *)(*plVar20 + 0x20 + lVar16 * 4);
      lVar16 = (longlong)(int)uVar25;
      if (pUVar24 == (UnityEngine_GameObject_array *)0x0) goto LAB_1806b3b71;
      if ((uint)pUVar24->max_length <= uVar25) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      goto LAB_1806b39ee;
    }
    pUVar24 = (__this->fields).KuaiJiEnglishTestQuestions;
    if (pUVar24 == (UnityEngine_GameObject_array *)0x0) goto LAB_1806b3b71;
    if ((uint)pUVar24->max_length <= (uint)local_38) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pUVar23 = pUVar24->m_Items[local_38];
LAB_1806b39f3:
    (__this->fields).testQuestion = pUVar23;
  }
  else {
    if (local_res20 == 0x66) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1806b3b71;
      if ((pFVar1->fields).CurLanguage == 1) {
        pUVar24 = (__this->fields).DianHanTestQuestions;
        if (*puVar21 <= uVar25) goto LAB_1806b3c2d;
        uVar25 = *(uint *)(*plVar20 + 0x20 + lVar16 * 4);
        lVar16 = (longlong)(int)uVar25;
        if (pUVar24 == (UnityEngine_GameObject_array *)0x0) goto LAB_1806b3b71;
        if ((uint)pUVar24->max_length <= uVar25) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      else {
        pUVar24 = (__this->fields).DianHanEnglishTestQuestions;
        if (*puVar21 <= uVar25) goto LAB_1806b3c2d;
        uVar25 = *(uint *)(*plVar20 + 0x20 + lVar16 * 4);
        lVar16 = (longlong)(int)uVar25;
        if (pUVar24 == (UnityEngine_GameObject_array *)0x0) goto LAB_1806b3b71;
        if ((uint)pUVar24->max_length <= uVar25) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
LAB_1806b39ee:
      pUVar23 = pUVar24->m_Items[lVar16];
      goto LAB_1806b39f3;
    }
    if (local_res20 == 0x67) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1806b3b71;
      if ((pFVar1->fields).CurLanguage == 1) {
        pUVar24 = (__this->fields).QiXiuTestQuestions;
        if (*local_50 <= uVar25) goto LAB_1806b3c2d;
        uVar25 = *(uint *)(*local_48 + 0x20 + lVar16 * 4);
        lVar16 = (longlong)(int)uVar25;
        if (pUVar24 == (UnityEngine_GameObject_array *)0x0) goto LAB_1806b3b71;
        if ((uint)pUVar24->max_length <= uVar25) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      else {
        pUVar24 = (__this->fields).QiXiuEnglishTestQuestions;
        if (*local_50 <= uVar25) goto LAB_1806b3c2d;
        uVar25 = *(uint *)(*local_48 + 0x20 + lVar16 * 4);
        lVar16 = (longlong)(int)uVar25;
        if (pUVar24 == (UnityEngine_GameObject_array *)0x0) goto LAB_1806b3b71;
        if ((uint)pUVar24->max_length <= uVar25) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      goto LAB_1806b39ee;
    }
    if (local_res20 == 0x68) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1806b3b71;
      if ((pFVar1->fields).CurLanguage == 1) {
        pUVar24 = (__this->fields).ChuShiTestQuestions;
        if (*local_60 <= uVar25) goto LAB_1806b3c2d;
        uVar25 = *(uint *)(*local_58 + 0x20 + lVar16 * 4);
        lVar16 = (longlong)(int)uVar25;
        if (pUVar24 == (UnityEngine_GameObject_array *)0x0) goto LAB_1806b3b71;
        if ((uint)pUVar24->max_length <= uVar25) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      else {
        pUVar24 = (__this->fields).ChuShiEnglishTestQuestions;
        if (*local_60 <= uVar25) goto LAB_1806b3c2d;
        uVar25 = *(uint *)(*local_58 + 0x20 + lVar16 * 4);
        lVar16 = (longlong)(int)uVar25;
        if (pUVar24 == (UnityEngine_GameObject_array *)0x0) goto LAB_1806b3b71;
        if ((uint)pUVar24->max_length <= uVar25) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      goto LAB_1806b39ee;
    }
  }
  if (DAT_1826c414b == '\0') {
    local_88 = 0;
    local_80 = (uint *)0x0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112cc + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c414b = '\x01';
  }
  pUVar23 = (__this->fields).testQuestion;
  pUVar10 = (__this->fields).QuestionTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar23 = (UnityEngine_GameObject_o *)
            UnityEngine_Object__Instantiate<object>
                      (pUVar23,pUVar10,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (pUVar23 != (UnityEngine_GameObject_o *)0x0) {
    __this_01 = (RTTopicCom_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar23,Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__);
    _action = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar11 = Method_ClassroomTestPanel_ShowAnswer__;
    (_action->fields).super.super.method_ptr = *Method_ClassroomTestPanel_ShowAnswer__;
    (_action->fields).super.super.method = (intptr_t)piVar11;
    (_action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_01 != (RTTopicCom_o *)0x0) {
      RTTopicCom__Init(__this_01,0,_action,(MethodInfo *)0x0);
      (__this->fields).testQuestion = pUVar23;
      return;
    }
  }
LAB_1806b3b71:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClassroomTestPanel$$Init @ 1806b3c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClassroomTestPanel__Init(ClassroomTestPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  intptr_t *piVar2;
  UnityEngine_GameObject_o *pUVar3;
  RTTopicCom_o *__this_00;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c414b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c414b = '\x01';
  }
  pUVar3 = (__this->fields).testQuestion;
  pUVar1 = (__this->fields).QuestionTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar3 = (UnityEngine_GameObject_o *)
           UnityEngine_Object__Instantiate<object>
                     (pUVar3,pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    __this_00 = (RTTopicCom_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar3,Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__);
    _action = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_ClassroomTestPanel_ShowAnswer__;
    (_action->fields).super.super.method_ptr = *Method_ClassroomTestPanel_ShowAnswer__;
    (_action->fields).super.super.method = (intptr_t)piVar2;
    (_action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (RTTopicCom_o *)0x0) {
      RTTopicCom__Init(__this_00,0,_action,(MethodInfo *)0x0);
      (__this->fields).testQuestion = pUVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClassroomTestPanel$$Update @ 1806b3d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClassroomTestPanel__Update(ClassroomTestPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  char cVar2;
  int32_t iVar3;
  code *pcVar4;
  TimeAsyncUtil_o *__this_01;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((__this->fields).ESC != false) {
    return;
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4a60 = pcVar4;
  }
  cVar2 = (*DAT_1826d4a60)(0x1b);
  if (cVar2 == '\0') {
    return;
  }
  if (DAT_1826c4126 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4126 = '\x01';
  }
  if ((__this->fields).ESC != false) {
    return;
  }
  (__this->fields).ESC = true;
  if ((__this->fields).isRight != false) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0)
       ) goto LAB_1806b3eb1;
    iVar3 = FrameWork_PlayerManager__get_intelligenceLevel(__this_00,(MethodInfo *)0x0);
    if (iVar3 < 10) {
      ClassroomTestPanel______(__this,(MethodInfo *)0x0);
    }
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this_01 != (TimeAsyncUtil_o *)0x0) {
    TimeAsyncUtil__Notify<Wait_AttenClass>
              (__this_01,(WaitType_Wait_AttenClass_o)0x0,
               Method_TimeAsyncUtil_Notify<Wait_AttenClass>__);
    return;
  }
LAB_1806b3eb1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClassroomTestPanel$$AddCourseQuestions @ 1806b3ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClassroomTestPanel__AddCourseQuestions
               (ClassroomTestPanel_o *__this,int32_t courseID,int32_t questionID,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_Dictionary_int__List_int___o *pSVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4119 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4119 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
      (pSVar5 = (pPVar4->fields).courseQuestionsData,
      pSVar5 == (System_Collections_Generic_Dictionary_int__List_int___o *)0x0))))
  goto LAB_1806b40bb;
  puVar6 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_List<int>>_ContainsKey__ + 0x18)
              + 0xc0) + 0x88);
  iVar7 = (*(code *)*puVar6)(pSVar5,courseID,puVar6);
  if (iVar7 < 0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
        (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)))) goto LAB_1806b40bb;
    pSVar5 = (pPVar4->fields).courseQuestionsData;
    uVar8 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(uVar8);
    if (pSVar5 == (System_Collections_Generic_Dictionary_int__List_int___o *)0x0)
    goto LAB_1806b40bb;
    puVar6 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_List<int>>_set_Item__ + 0x18) +
                0xc0) + 0x90);
    (*(code *)*puVar6)(pSVar5,courseID,uVar8,1,puVar6);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
      (pSVar5 = (pPVar4->fields).courseQuestionsData,
      pSVar5 != (System_Collections_Generic_Dictionary_int__List_int___o *)0x0)))) {
    lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar5,courseID,
                       Method_System_Collections_Generic_Dictionary<int,_List<int>>_get_Item__);
    if (lVar9 != 0) {
      FUN_180003cf0(lVar9,questionID);
      return;
    }
  }
LAB_1806b40bb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClassroomTestPanel$$ShowAnswer @ 1806b40d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClassroomTestPanel__ShowAnswer(ClassroomTestPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *pFVar7;
  UnityEngine_Sprite_array *pUVar8;
  undefined8 *puVar9;
  bool bVar10;
  code *pcVar11;
  longlong lVar12;
  RTTopicCom_o *__this_00;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar13;
  undefined8 uVar14;
  longlong *plVar15;
  UnityEngine_Sprite_o *pUVar16;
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
  ClassroomTestPanel_o *local_30;
  undefined8 local_28;
  
  if (DAT_1826c4135 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4135 = '\x01';
  }
  pUVar2 = (__this->fields).AnswerText;
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(pUVar2);
    if (lVar12 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ccce0 = pcVar11;
      }
      (*DAT_1826ccce0)(lVar12,1);
      if (((__this->fields).testQuestion != (UnityEngine_GameObject_o *)0x0) &&
         (__this_00 = (RTTopicCom_o *)UnityEngine_GameObject__GetComponent<Renderer>(),
         __this_00 != (RTTopicCom_o *)0x0)) {
        bVar10 = RTTopicCom__GetIsRight(__this_00,(MethodInfo *)0x0);
        (__this->fields).isRight = bVar10;
        uVar14 = STR__270fd88;
        pUVar3 = (__this->fields).testQuestion;
        if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
           (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar3,Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__),
           lVar12 != 0)) {
          iVar1 = *(int *)(lVar12 + 0x38);
          if (iVar1 == 0) {
            uVar14 = STR_A_26fef50;
          }
          else if (iVar1 == 1) {
            uVar14 = STR_B_26f4c50;
          }
          else if (iVar1 == 2) {
            uVar14 = STR_C_26dead8;
          }
          else if (iVar1 == 3) {
            uVar14 = STR_D_270a888;
          }
          pUVar2 = (__this->fields).AnswerText;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR______26dedf8 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(STR______26dedf8,(((pars->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)pars->max_length == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pars->m_Items[0] = STR______26dedf8;
            if (__this_01 != (LanguageTools_o *)0x0) {
              pSVar13 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
              uVar14 = System_String__Concat(pSVar13,STR____26f54a0,uVar14,0);
              if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                          (pUVar2,uVar14,(pUVar2->klass->vtable)._75_set_text.method);
                pUVar4 = (__this->fields).ExitBtn;
                if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar5 = (pUVar4->fields).m_OnClick,
                   pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                  pUVar4 = (__this->fields).ExitBtn;
                  if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar5 = (pUVar4->fields).m_OnClick;
                    lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar9 = Method_ClassroomTestPanel_GameOver__;
                    *(undefined8 *)(lVar12 + 0x10) = *Method_ClassroomTestPanel_GameOver__;
                    *(undefined8 **)(lVar12 + 0x28) = puVar9;
                    *(ClassroomTestPanel_o **)(lVar12 + 0x20) = __this;
                    if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar12);
                      (__this->fields).ESC = false;
                      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((__this->fields).isRight == false) {
                        if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar7 = (pFVar6->fields).m_AudioManager,
                           pFVar7 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1806b45bb;
                        FrameWork_AudioManager__PlaySound
                                  (pFVar7,STR_taozhongno_26dad80,(MethodInfo *)0x0);
                        pUVar3 = (__this->fields).testQuestion;
                        if ((pUVar3 == (UnityEngine_GameObject_o *)0x0) ||
                           (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                                               (pUVar3,
                                                Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__
                                               ), lVar12 == 0)) goto LAB_1806b45bb;
                        lVar12 = *(longlong *)(lVar12 + 0x18);
                        pUVar8 = (__this->fields).sprites;
                        if (pUVar8 == (UnityEngine_Sprite_array *)0x0) goto LAB_1806b45bb;
                        if ((uint)pUVar8->max_length < 2) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pUVar16 = pUVar8->m_Items[1];
                      }
                      else {
                        if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar7 = (pFVar6->fields).m_AudioManager,
                           pFVar7 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1806b45bb;
                        FrameWork_AudioManager__PlaySound
                                  (pFVar7,STR_LevelUpAudio_26d6c60,(MethodInfo *)0x0);
                        pUVar3 = (__this->fields).testQuestion;
                        if ((pUVar3 == (UnityEngine_GameObject_o *)0x0) ||
                           (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                                               (pUVar3,
                                                Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__
                                               ), lVar12 == 0)) goto LAB_1806b45bb;
                        lVar12 = *(longlong *)(lVar12 + 0x18);
                        pUVar8 = (__this->fields).sprites;
                        if (pUVar8 == (UnityEngine_Sprite_array *)0x0) goto LAB_1806b45bb;
                        if ((int)pUVar8->max_length == 0) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pUVar16 = pUVar8->m_Items[0];
                      }
                      if (lVar12 != 0) {
                        UnityEngine_UI_Image__set_sprite(lVar12,pUVar16,0);
                        if (DAT_1826c4114 == '\0') {
                          local_78 = (longlong *)0x0;
                          uStack_70 = 0;
                          uStack_68 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112e8 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112ec +
                                         DAT_1826bf490),&local_78);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c4114 = '\x01';
                        }
                        local_54 = 0;
                        local_28 = 0;
                        local_30 = __this;
                        lVar12 = System_Threading_Thread__get_CurrentThread(0);
                        if (lVar12 != 0) {
                          if (((*(longlong *)(lVar12 + 0x40) != 0) &&
                              (plVar15 = *(longlong **)(*(longlong *)(lVar12 + 0x40) + 0x18),
                              plVar15 != (longlong *)0x0)) ||
                             (plVar15 = (longlong *)
                                        System_Threading_SynchronizationContext__GetThreadLocalContext
                                                  (0), plVar15 != (longlong *)0x0)) {
                            (**(code **)(*plVar15 + 400))(plVar15,*(undefined8 *)(*plVar15 + 0x198))
                            ;
                          }
                          uStack_70 = 0;
                          uStack_68 = 0;
                          uStack_60 = 0;
                          local_78._0_4_ = SUB84(plVar15,0);
                          local_78._4_4_ = (undefined4)((ulonglong)plVar15 >> 0x20);
                          local_50 = (undefined4)local_78;
                          uStack_4c = local_78._4_4_;
                          uStack_48 = 0;
                          uStack_44 = 0;
                          local_40 = 0;
                          uStack_3c = 0;
                          uStack_38 = 0;
                          uStack_34 = 0;
                          local_58 = 0xffffffff;
                          local_78 = plVar15;
                          FUN_180c1cf60(&local_78,&local_58,
                                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ClassroomTestPanel_<asyncShowAnswer>d__21>__
                                       );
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
LAB_1806b45bb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClassroomTestPanel$$asyncShowAnswer @ 1806b4620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClassroomTestPanel__asyncShowAnswer(ClassroomTestPanel_o *__this,MethodInfo *method)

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
  ClassroomTestPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4114 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112ec + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4114 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1806b46db;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806b46db:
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
  FUN_180c1cf60(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ClassroomTestPanel_<asyncShowAnswer>d__21>__
               );
  return;
}


// ==== ClassroomTestPanel$$GameOver @ 1806b4740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClassroomTestPanel__GameOver(ClassroomTestPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  int32_t iVar2;
  TimeAsyncUtil_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4126 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4126 = '\x01';
  }
  if ((__this->fields).ESC != false) {
    return;
  }
  (__this->fields).ESC = true;
  if ((__this->fields).isRight != false) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0)
       ) goto LAB_1806b4846;
    iVar2 = FrameWork_PlayerManager__get_intelligenceLevel(__this_00,(MethodInfo *)0x0);
    if (iVar2 < 10) {
      ClassroomTestPanel______(__this,(MethodInfo *)0x0);
    }
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this_01 != (TimeAsyncUtil_o *)0x0) {
    TimeAsyncUtil__Notify<Wait_AttenClass>
              (__this_01,(WaitType_Wait_AttenClass_o)0x0,
               Method_TimeAsyncUtil_Notify<Wait_AttenClass>__);
    return;
  }
LAB_1806b4846:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClassroomTestPanel$$���� @ 1806b4850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClassroomTestPanel______(ClassroomTestPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c415a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c415a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0x12;
    pIVar2 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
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
      uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar2 = (Il2CppObject *)System_Number__FormatSingle(DAT_182366608,0,uVar4);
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
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


