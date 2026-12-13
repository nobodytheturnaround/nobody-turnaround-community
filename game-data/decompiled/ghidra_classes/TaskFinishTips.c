// ==== TaskFinishTips.<DelayClose>d__14$$MoveNext @ 180019b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskFinishTips_<DelayClose>d__14__MoveNext
               (TaskFinishTips__DelayClose_d__14_o *__this,MethodInfo *method)

{
  FUN_18080a580(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== TaskFinishTips$$HidePanel @ 1808072f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskFinishTips__HidePanel(TaskFinishTips_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4824 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a40c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4824 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).GameObjLis;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) {
LAB_180807401:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = (pSVar1->fields)._size - 1;
  if (-1 < (int)uVar3) {
    lVar4 = (longlong)(int)uVar3 * 8 + 0x20;
    do {
      pSVar1 = (__this->fields).GameObjLis;
      if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180807401;
      if ((uint)(pSVar1->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar2 = *(undefined8 *)((longlong)((pSVar1->fields)._items)->m_Items + lVar4 + -0x20);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar2,0);
      pSVar1 = (__this->fields).GameObjLis;
      if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180807401;
      System_Collections_Generic_List<SerieData>__RemoveAt
                (pSVar1,uVar3,Method_System_Collections_Generic_List<GameObject>_RemoveAt__);
      lVar4 = lVar4 + -8;
      uVar3 = uVar3 - 1;
    } while (-1 < (int)uVar3);
  }
  return;
}


// ==== TaskFinishTips$$OnWillShowPanel @ 180807410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskFinishTips__OnWillShowPanel(TaskFinishTips_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c486b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c486b = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3d58 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d3d58 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808074bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d3d58)(lVar1,DAT_182365f50);
  return;
}


// ==== TaskFinishTips$$ShowPanel @ 1808074e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskFinishTips__ShowPanel
               (TaskFinishTips_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t iVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_DataManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  FrameWork_PlayerManager_o *pFVar9;
  PlayerConf_o *__this_01;
  ResTools_o *pRVar10;
  EmotionSystem_o *__this_02;
  FrameWork_RankLabelManager_o *pFVar11;
  FrameWork_RankLabelModel_o *pFVar12;
  intptr_t *piVar13;
  briefQuestConfig_o *pbVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  longlong lVar17;
  System_String_o *pSVar18;
  undefined8 uVar19;
  code *pcVar20;
  longlong *plVar21;
  longlong *plVar22;
  longlong lVar23;
  Il2CppObject *pIVar24;
  Il2CppClass *pIVar25;
  System_Action_Sprite__o *pSVar26;
  undefined4 *puVar27;
  System_String_o *pSVar28;
  int32_t local_res8 [2];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  TaskFinishTips_o *local_40;
  undefined8 local_38;
  
  if (DAT_1826c4863 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a41c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4863 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pSVar4 = (__this->fields).GameObjLis;
  if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    iVar2 = (pSVar4->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
      (pSVar4->fields)._size = 0;
    }
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    if (objs != (System_Object_array *)0x0) {
      if ((int)objs->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar18 = (System_String_o *)objs->m_Items[0];
      pSVar28 = (System_String_o *)0x0;
      if (pSVar18 != (System_String_o *)0x0) {
        if ((Il2CppClass *)pSVar18->klass == (Il2CppClass *)string_TypeInfo) {
          pSVar28 = pSVar18;
        }
        if (pSVar28 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar18,string_TypeInfo);
        }
      }
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar5->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0))
      {
        pbVar14 = FrameWork_DataManager__GetQuestConfig(__this_00,pSVar28,(MethodInfo *)0x0);
        pUVar6 = (__this->fields).Title;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((pbVar14 != (briefQuestConfig_o *)0x0) &&
           (pSVar18 = (pbVar14->fields).id, pSVar16 != (System_Object_array *)0x0)) {
          if ((pSVar18 != (System_String_o *)0x0) &&
             (lVar17 = FUN_18011e180(pSVar18,(((pSVar16->obj).klass)->_1).element_class),
             lVar17 == 0)) {
            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          if ((int)pSVar16->max_length == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          pSVar16->m_Items[0] = (Il2CppObject *)pSVar18;
          if (pLVar15 != (LanguageTools_o *)0x0) {
            pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
            pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar16 != (System_Object_array *)0x0) {
              if ((STR______2717800 != (Il2CppObject *)0x0) &&
                 (lVar17 = FUN_18011e180(STR______2717800,(((pSVar16->obj).klass)->_1).element_class
                                        ), lVar17 == 0)) {
                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if ((int)pSVar16->max_length == 0) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              pSVar16->m_Items[0] = STR______2717800;
              if (pLVar15 != (LanguageTools_o *)0x0) {
                pSVar28 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                uVar19 = System_String__Concat(pSVar18,pSVar28,0);
                if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                            (pUVar6,uVar19,(pUVar6->klass->vtable)._75_set_text.method);
                  if (0.0 < (float)(pbVar14->fields).getMoney) {
                    pUVar7 = (__this->fields).moneyPrefab;
                    pUVar8 = (__this->fields).rewardTransform;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    lVar17 = UnityEngine_Object__Instantiate<object>
                                       (pUVar7,pUVar8,
                                        Method_UnityEngine_Object_Instantiate<GameObject>__);
                    if (lVar17 == 0) goto LAB_180809029;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826ccce0 = pcVar20;
                    }
                    (*DAT_1826ccce0)(lVar17,1);
                    pSVar4 = (__this->fields).GameObjLis;
                    if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                    goto LAB_180809029;
                    System_Collections_Generic_List<lossItemInfo>__Add(pSVar4,lVar17);
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cbf40 = pcVar20;
                    }
                    lVar17 = (*DAT_1826cbf40)(lVar17);
                    if ((lVar17 == 0) ||
                       (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788), lVar17 == 0))
                    goto LAB_180809029;
                    plVar21 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                    plVar22 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                    if (plVar22 == (longlong *)0x0) goto LAB_180809029;
                    if ((STR__color__FFF4C8FF__size_26__2717660 != 0) &&
                       (lVar17 = FUN_18011e180(STR__color__FFF4C8FF__size_26__2717660,
                                               *(undefined8 *)(*plVar22 + 0x40)), lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)plVar22[3] == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[4] = STR__color__FFF4C8FF__size_26__2717660;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar16 == (System_Object_array *)0x0) goto LAB_180809029;
                    if ((STR____26db100 != (Il2CppObject *)0x0) &&
                       (lVar17 = FUN_18011e180(STR____26db100,
                                               (((pSVar16->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)pSVar16->max_length == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    pSVar16->m_Items[0] = STR____26db100;
                    if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_180809029;
                    pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                    if ((pSVar18 != (System_String_o *)0x0) &&
                       (lVar17 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar22 + 0x40)),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 2) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[5] = (longlong)pSVar18;
                    if ((STR___size___color____27177a0 != 0) &&
                       (lVar17 = FUN_18011e180(STR___size___color____27177a0,
                                               *(undefined8 *)(*plVar22 + 0x40)), lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 3) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[6] = STR___size___color____27177a0;
                    local_res8[0] = (pbVar14->fields).getMoney;
                    lVar17 = FUN_18011de60(int_TypeInfo,local_res8);
                    if ((lVar17 != 0) &&
                       (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar22 + 0x40)), lVar23 == 0
                       )) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 4) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[7] = lVar17;
                    uVar19 = System_String__Concat(plVar22,0);
                    if (plVar21 == (longlong *)0x0) goto LAB_180809029;
                    (**(code **)(*plVar21 + 0x5e0))(plVar21,uVar19);
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar9 = (pFVar5->fields).m_PlayerManager,
                        pFVar9 == (FrameWork_PlayerManager_o *)0x0)) ||
                       (__this_01 = (pFVar9->fields).PlayerConf, __this_01 == (PlayerConf_o *)0x0))
                    goto LAB_180809029;
                    PlayerConf__set_money
                              (__this_01,
                               (float)(pbVar14->fields).getMoney + (__this_01->fields)._money,
                               (MethodInfo *)0x0);
                  }
                  if (0 < (pbVar14->fields).moralityExp) {
                    pUVar7 = (__this->fields).frientPrefab;
                    pUVar8 = (__this->fields).rewardTransform;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    lVar17 = UnityEngine_Object__Instantiate<object>
                                       (pUVar7,pUVar8,
                                        Method_UnityEngine_Object_Instantiate<GameObject>__);
                    if (lVar17 == 0) goto LAB_180809029;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826ccce0 = pcVar20;
                    }
                    (*DAT_1826ccce0)(lVar17,1);
                    pSVar4 = (__this->fields).GameObjLis;
                    if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                    goto LAB_180809029;
                    System_Collections_Generic_List<lossItemInfo>__Add(pSVar4,lVar17);
                    iVar3 = (pbVar14->fields).moralityExp;
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cbf40 = pcVar20;
                    }
                    lVar17 = (*DAT_1826cbf40)(lVar17);
                    if ((lVar17 == 0) ||
                       (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788), lVar17 == 0))
                    goto LAB_180809029;
                    plVar21 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                    plVar22 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                    if (plVar22 == (longlong *)0x0) goto LAB_180809029;
                    if ((STR__color__FFF4C8FF__size_26__2717660 != 0) &&
                       (lVar17 = FUN_18011e180(STR__color__FFF4C8FF__size_26__2717660,
                                               *(undefined8 *)(*plVar22 + 0x40)), lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)plVar22[3] == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[4] = STR__color__FFF4C8FF__size_26__2717660;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar16 == (System_Object_array *)0x0) goto LAB_180809029;
                    if ((STR____2706188 != (Il2CppObject *)0x0) &&
                       (lVar17 = FUN_18011e180(STR____2706188,
                                               (((pSVar16->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)pSVar16->max_length == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    pSVar16->m_Items[0] = STR____2706188;
                    if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_180809029;
                    pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                    if ((pSVar18 != (System_String_o *)0x0) &&
                       (lVar17 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar22 + 0x40)),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 2) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[5] = (longlong)pSVar18;
                    if ((STR___size___color____27177a0 != 0) &&
                       (lVar17 = FUN_18011e180(STR___size___color____27177a0,
                                               *(undefined8 *)(*plVar22 + 0x40)), lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 3) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[6] = STR___size___color____27177a0;
                    local_res8[0] = iVar3;
                    lVar17 = FUN_18011de60(int_TypeInfo,local_res8);
                    if ((lVar17 != 0) &&
                       (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar22 + 0x40)), lVar23 == 0
                       )) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 4) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[7] = lVar17;
                    uVar19 = System_String__Concat(plVar22,0);
                    if (plVar21 == (longlong *)0x0) goto LAB_180809029;
                    (**(code **)(*plVar21 + 0x5e0))
                              (plVar21,uVar19,*(undefined8 *)(*plVar21 + 0x5e8));
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar9 = (pFVar5->fields).m_PlayerManager,
                       pFVar9 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180809029;
                    FrameWork_PlayerManager__ModifyPlayerAttribute
                              (pFVar9,8,(pbVar14->fields).moralityExp,(MethodInfo *)0x0);
                  }
                  if (0 < (pbVar14->fields).physiqueExp) {
                    pIVar24 = (Il2CppObject *)
                              FUN_18011e230(TaskFinishTips_<>c__DisplayClass13_0_TypeInfo);
                    pUVar7 = (__this->fields).otherPrefab;
                    pUVar8 = (__this->fields).rewardTransform;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pIVar25 = (Il2CppClass *)
                              UnityEngine_Object__Instantiate<object>
                                        (pUVar7,pUVar8,
                                         Method_UnityEngine_Object_Instantiate<GameObject>__);
                    if ((pIVar24 == (Il2CppObject *)0x0) ||
                       (pIVar24[1].klass = pIVar25, pIVar25 == (Il2CppClass *)0x0))
                    goto LAB_180809029;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826ccce0 = pcVar20;
                    }
                    (*DAT_1826ccce0)(pIVar25,1);
                    pSVar4 = (__this->fields).GameObjLis;
                    if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                    goto LAB_180809029;
                    System_Collections_Generic_List<lossItemInfo>__Add
                              (pSVar4,pIVar24[1].klass,
                               Method_System_Collections_Generic_List<GameObject>_Add__);
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180809029;
                    pRVar10 = (pFVar5->fields).m_ResTools;
                    pSVar26 = (System_Action_Sprite__o *)
                              FUN_18011e230(System_Action<Sprite>_TypeInfo);
                    piVar13 = Method_TaskFinishTips_<>c__DisplayClass13_0_<ShowPanel>b__0__;
                    (pSVar26->fields).super.super.method_ptr =
                         *Method_TaskFinishTips_<>c__DisplayClass13_0_<ShowPanel>b__0__;
                    (pSVar26->fields).super.super.method = (intptr_t)piVar13;
                    (pSVar26->fields).super.super.m_target = pIVar24;
                    if (pRVar10 == (ResTools_o *)0x0) goto LAB_180809029;
                    ResTools__LoadSprite
                              (pRVar10,STR_attribute_power_2703fd8,pSVar26,(MethodInfo *)0x0);
                    pIVar25 = pIVar24[1].klass;
                    if (pIVar25 == (Il2CppClass *)0x0) goto LAB_180809029;
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cbf40 = pcVar20;
                    }
                    lVar17 = (*DAT_1826cbf40)(pIVar25);
                    if ((lVar17 == 0) ||
                       (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788), lVar17 == 0))
                    goto LAB_180809029;
                    plVar21 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                    plVar22 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                    if (plVar22 == (longlong *)0x0) goto LAB_180809029;
                    if ((STR__color__FFF4C8FF__size_26__2717660 != 0) &&
                       (lVar17 = FUN_18011e180(STR__color__FFF4C8FF__size_26__2717660,
                                               *(undefined8 *)(*plVar22 + 0x40)), lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)plVar22[3] == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[4] = STR__color__FFF4C8FF__size_26__2717660;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar16 == (System_Object_array *)0x0) goto LAB_180809029;
                    if ((STR____27064b0 != (Il2CppObject *)0x0) &&
                       (lVar17 = FUN_18011e180(STR____27064b0,
                                               (((pSVar16->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)pSVar16->max_length == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    pSVar16->m_Items[0] = STR____27064b0;
                    if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_180809029;
                    pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                    if ((pSVar18 != (System_String_o *)0x0) &&
                       (lVar17 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar22 + 0x40)),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 2) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[5] = (longlong)pSVar18;
                    if ((STR___size___color____27177a0 != 0) &&
                       (lVar17 = FUN_18011e180(STR___size___color____27177a0,
                                               *(undefined8 *)(*plVar22 + 0x40)), lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 3) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[6] = STR___size___color____27177a0;
                    local_res8[0] = (pbVar14->fields).physiqueExp;
                    lVar17 = FUN_18011de60(int_TypeInfo,local_res8);
                    if ((lVar17 != 0) &&
                       (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar22 + 0x40)), lVar23 == 0
                       )) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 4) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[7] = lVar17;
                    uVar19 = System_String__Concat(plVar22,0);
                    if (plVar21 == (longlong *)0x0) goto LAB_180809029;
                    (**(code **)(*plVar21 + 0x5e0))
                              (plVar21,uVar19,*(undefined8 *)(*plVar21 + 0x5e8));
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar9 = (pFVar5->fields).m_PlayerManager,
                       pFVar9 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180809029;
                    FrameWork_PlayerManager__ModifyPlayerAttribute
                              (pFVar9,4,(pbVar14->fields).physiqueExp,(MethodInfo *)0x0);
                  }
                  if (0 < (pbVar14->fields).intelligenceExp) {
                    pIVar24 = (Il2CppObject *)
                              FUN_18011e230(TaskFinishTips_<>c__DisplayClass13_1_TypeInfo);
                    pUVar7 = (__this->fields).rewardPrefab;
                    pUVar8 = (__this->fields).rewardTransform;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pIVar25 = (Il2CppClass *)
                              UnityEngine_Object__Instantiate<object>
                                        (pUVar7,pUVar8,
                                         Method_UnityEngine_Object_Instantiate<GameObject>__);
                    if ((pIVar24 == (Il2CppObject *)0x0) ||
                       (pIVar24[1].klass = pIVar25, pIVar25 == (Il2CppClass *)0x0))
                    goto LAB_180809029;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826ccce0 = pcVar20;
                    }
                    (*DAT_1826ccce0)(pIVar25,1);
                    pSVar4 = (__this->fields).GameObjLis;
                    if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                    goto LAB_180809029;
                    System_Collections_Generic_List<lossItemInfo>__Add
                              (pSVar4,pIVar24[1].klass,
                               Method_System_Collections_Generic_List<GameObject>_Add__);
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180809029;
                    pRVar10 = (pFVar5->fields).m_ResTools;
                    pSVar26 = (System_Action_Sprite__o *)
                              FUN_18011e230(System_Action<Sprite>_TypeInfo);
                    piVar13 = Method_TaskFinishTips_<>c__DisplayClass13_1_<ShowPanel>b__1__;
                    (pSVar26->fields).super.super.method_ptr =
                         *Method_TaskFinishTips_<>c__DisplayClass13_1_<ShowPanel>b__1__;
                    (pSVar26->fields).super.super.method = (intptr_t)piVar13;
                    (pSVar26->fields).super.super.m_target = pIVar24;
                    if (pRVar10 == (ResTools_o *)0x0) goto LAB_180809029;
                    ResTools__LoadSprite(pRVar10,STR_attribute_IQ_2705160,pSVar26,(MethodInfo *)0x0)
                    ;
                    pIVar25 = pIVar24[1].klass;
                    if (pIVar25 == (Il2CppClass *)0x0) goto LAB_180809029;
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cbf40 = pcVar20;
                    }
                    lVar17 = (*DAT_1826cbf40)(pIVar25);
                    if ((lVar17 == 0) ||
                       (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788), lVar17 == 0))
                    goto LAB_180809029;
                    plVar21 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                    plVar22 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                    if (plVar22 == (longlong *)0x0) goto LAB_180809029;
                    if ((STR__color__FFF4C8FF__size_26__2717660 != 0) &&
                       (lVar17 = FUN_18011e180(STR__color__FFF4C8FF__size_26__2717660,
                                               *(undefined8 *)(*plVar22 + 0x40)), lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)plVar22[3] == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[4] = STR__color__FFF4C8FF__size_26__2717660;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar16 == (System_Object_array *)0x0) goto LAB_180809029;
                    if ((STR____27063f0 != (Il2CppObject *)0x0) &&
                       (lVar17 = FUN_18011e180(STR____27063f0,
                                               (((pSVar16->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)pSVar16->max_length == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    pSVar16->m_Items[0] = STR____27063f0;
                    if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_180809029;
                    pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                    if ((pSVar18 != (System_String_o *)0x0) &&
                       (lVar17 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar22 + 0x40)),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 2) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[5] = (longlong)pSVar18;
                    if ((STR___size___color____27177a0 != 0) &&
                       (lVar17 = FUN_18011e180(STR___size___color____27177a0,
                                               *(undefined8 *)(*plVar22 + 0x40)), lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 3) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[6] = STR___size___color____27177a0;
                    local_res8[0] = (pbVar14->fields).intelligenceExp;
                    lVar17 = FUN_18011de60(int_TypeInfo,local_res8);
                    if ((lVar17 != 0) &&
                       (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar22 + 0x40)), lVar23 == 0
                       )) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 4) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[7] = lVar17;
                    uVar19 = System_String__Concat(plVar22,0);
                    if (plVar21 == (longlong *)0x0) goto LAB_180809029;
                    (**(code **)(*plVar21 + 0x5e0))
                              (plVar21,uVar19,*(undefined8 *)(*plVar21 + 0x5e8));
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar9 = (pFVar5->fields).m_PlayerManager,
                       pFVar9 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180809029;
                    FrameWork_PlayerManager__ModifyPlayerAttribute
                              (pFVar9,3,(pbVar14->fields).intelligenceExp,(MethodInfo *)0x0);
                  }
                  if (0 < (pbVar14->fields).agilityExp) {
                    pIVar24 = (Il2CppObject *)
                              FUN_18011e230(TaskFinishTips_<>c__DisplayClass13_2_TypeInfo);
                    pUVar7 = (__this->fields).rewardPrefab;
                    pUVar8 = (__this->fields).rewardTransform;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pIVar25 = (Il2CppClass *)
                              UnityEngine_Object__Instantiate<object>
                                        (pUVar7,pUVar8,
                                         Method_UnityEngine_Object_Instantiate<GameObject>__);
                    if ((pIVar24 == (Il2CppObject *)0x0) ||
                       (pIVar24[1].klass = pIVar25, pIVar25 == (Il2CppClass *)0x0))
                    goto LAB_180809029;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826ccce0 = pcVar20;
                    }
                    (*DAT_1826ccce0)(pIVar25,1);
                    pSVar4 = (__this->fields).GameObjLis;
                    if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                    goto LAB_180809029;
                    System_Collections_Generic_List<lossItemInfo>__Add
                              (pSVar4,pIVar24[1].klass,
                               Method_System_Collections_Generic_List<GameObject>_Add__);
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180809029;
                    pRVar10 = (pFVar5->fields).m_ResTools;
                    pSVar26 = (System_Action_Sprite__o *)
                              FUN_18011e230(System_Action<Sprite>_TypeInfo);
                    piVar13 = Method_TaskFinishTips_<>c__DisplayClass13_2_<ShowPanel>b__2__;
                    (pSVar26->fields).super.super.method_ptr =
                         *Method_TaskFinishTips_<>c__DisplayClass13_2_<ShowPanel>b__2__;
                    (pSVar26->fields).super.super.method = (intptr_t)piVar13;
                    (pSVar26->fields).super.super.m_target = pIVar24;
                    if (pRVar10 == (ResTools_o *)0x0) goto LAB_180809029;
                    ResTools__LoadSprite
                              (pRVar10,STR_attribute_agile_27067f8,pSVar26,(MethodInfo *)0x0);
                    pIVar25 = pIVar24[1].klass;
                    if (pIVar25 == (Il2CppClass *)0x0) goto LAB_180809029;
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cbf40 = pcVar20;
                    }
                    lVar17 = (*DAT_1826cbf40)(pIVar25);
                    if ((lVar17 == 0) ||
                       (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788), lVar17 == 0))
                    goto LAB_180809029;
                    plVar21 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                    plVar22 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                    if (plVar22 == (longlong *)0x0) goto LAB_180809029;
                    if ((STR__color__FFF4C8FF__size_26__2717660 != 0) &&
                       (lVar17 = FUN_18011e180(STR__color__FFF4C8FF__size_26__2717660,
                                               *(undefined8 *)(*plVar22 + 0x40)), lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)plVar22[3] == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[4] = STR__color__FFF4C8FF__size_26__2717660;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar16 == (System_Object_array *)0x0) goto LAB_180809029;
                    if ((STR____2704640 != (Il2CppObject *)0x0) &&
                       (lVar17 = FUN_18011e180(STR____2704640,
                                               (((pSVar16->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)pSVar16->max_length == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    pSVar16->m_Items[0] = STR____2704640;
                    if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_180809029;
                    pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                    if ((pSVar18 != (System_String_o *)0x0) &&
                       (lVar17 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar22 + 0x40)),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 2) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[5] = (longlong)pSVar18;
                    if ((STR___size___color____27177a0 != 0) &&
                       (lVar17 = FUN_18011e180(STR___size___color____27177a0,
                                               *(undefined8 *)(*plVar22 + 0x40)), lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 3) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[6] = STR___size___color____27177a0;
                    local_res8[0] = (pbVar14->fields).agilityExp;
                    lVar17 = FUN_18011de60(int_TypeInfo,local_res8);
                    if ((lVar17 != 0) &&
                       (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar22 + 0x40)), lVar23 == 0
                       )) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 4) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[7] = lVar17;
                    uVar19 = System_String__Concat(plVar22,0);
                    if (plVar21 == (longlong *)0x0) goto LAB_180809029;
                    (**(code **)(*plVar21 + 0x5e0))
                              (plVar21,uVar19,*(undefined8 *)(*plVar21 + 0x5e8));
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar9 = (pFVar5->fields).m_PlayerManager,
                       pFVar9 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180809029;
                    FrameWork_PlayerManager__ModifyPlayerAttribute
                              (pFVar9,6,(pbVar14->fields).agilityExp,(MethodInfo *)0x0);
                  }
                  if (0 < (pbVar14->fields).mentalityExp) {
                    pIVar24 = (Il2CppObject *)
                              FUN_18011e230(TaskFinishTips_<>c__DisplayClass13_3_TypeInfo);
                    pUVar7 = (__this->fields).rewardPrefab;
                    pUVar8 = (__this->fields).rewardTransform;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pIVar25 = (Il2CppClass *)
                              UnityEngine_Object__Instantiate<object>
                                        (pUVar7,pUVar8,
                                         Method_UnityEngine_Object_Instantiate<GameObject>__);
                    if ((pIVar24 == (Il2CppObject *)0x0) ||
                       (pIVar24[1].klass = pIVar25, pIVar25 == (Il2CppClass *)0x0))
                    goto LAB_180809029;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826ccce0 = pcVar20;
                    }
                    (*DAT_1826ccce0)(pIVar25,1);
                    pSVar4 = (__this->fields).GameObjLis;
                    if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                    goto LAB_180809029;
                    System_Collections_Generic_List<lossItemInfo>__Add
                              (pSVar4,pIVar24[1].klass,
                               Method_System_Collections_Generic_List<GameObject>_Add__);
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180809029;
                    pRVar10 = (pFVar5->fields).m_ResTools;
                    pSVar26 = (System_Action_Sprite__o *)
                              FUN_18011e230(System_Action<Sprite>_TypeInfo);
                    piVar13 = Method_TaskFinishTips_<>c__DisplayClass13_3_<ShowPanel>b__3__;
                    (pSVar26->fields).super.super.method_ptr =
                         *Method_TaskFinishTips_<>c__DisplayClass13_3_<ShowPanel>b__3__;
                    (pSVar26->fields).super.super.method = (intptr_t)piVar13;
                    (pSVar26->fields).super.super.m_target = pIVar24;
                    if (pRVar10 == (ResTools_o *)0x0) goto LAB_180809029;
                    ResTools__LoadSprite
                              (pRVar10,STR_attribute_mind_2705de0,pSVar26,(MethodInfo *)0x0);
                    pIVar25 = pIVar24[1].klass;
                    if (pIVar25 == (Il2CppClass *)0x0) goto LAB_180809029;
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cbf40 = pcVar20;
                    }
                    lVar17 = (*DAT_1826cbf40)(pIVar25);
                    if ((lVar17 == 0) ||
                       (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788), lVar17 == 0))
                    goto LAB_180809029;
                    plVar21 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                    plVar22 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                    if (plVar22 == (longlong *)0x0) goto LAB_180809029;
                    if ((STR__color__FFF4C8FF__size_26__2717660 != 0) &&
                       (lVar17 = FUN_18011e180(STR__color__FFF4C8FF__size_26__2717660,
                                               *(undefined8 *)(*plVar22 + 0x40)), lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)plVar22[3] == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[4] = STR__color__FFF4C8FF__size_26__2717660;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar16 == (System_Object_array *)0x0) goto LAB_180809029;
                    if ((STR____2706408 != (Il2CppObject *)0x0) &&
                       (lVar17 = FUN_18011e180(STR____2706408,
                                               (((pSVar16->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)pSVar16->max_length == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    pSVar16->m_Items[0] = STR____2706408;
                    if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_180809029;
                    pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                    if ((pSVar18 != (System_String_o *)0x0) &&
                       (lVar17 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar22 + 0x40)),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 2) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[5] = (longlong)pSVar18;
                    if ((STR___size___color____27177a0 != 0) &&
                       (lVar17 = FUN_18011e180(STR___size___color____27177a0,
                                               *(undefined8 *)(*plVar22 + 0x40)), lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 3) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[6] = STR___size___color____27177a0;
                    local_res8[0] = (pbVar14->fields).mentalityExp;
                    lVar17 = FUN_18011de60(int_TypeInfo,local_res8);
                    if ((lVar17 != 0) &&
                       (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar22 + 0x40)), lVar23 == 0
                       )) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if (*(uint *)(plVar22 + 3) < 4) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    plVar22[7] = lVar17;
                    uVar19 = System_String__Concat(plVar22,0);
                    if (plVar21 == (longlong *)0x0) goto LAB_180809029;
                    (**(code **)(*plVar21 + 0x5e0))
                              (plVar21,uVar19,*(undefined8 *)(*plVar21 + 0x5e8));
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar9 = (pFVar5->fields).m_PlayerManager,
                       pFVar9 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180809029;
                    FrameWork_PlayerManager__ModifyPlayerAttribute
                              (pFVar9,5,(pbVar14->fields).mentalityExp,(MethodInfo *)0x0);
                  }
                  if ((pbVar14->fields).emotion != 0) {
                    pUVar7 = (__this->fields).emootionPrefab;
                    pUVar8 = (__this->fields).rewardTransform;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    lVar17 = UnityEngine_Object__Instantiate<object>
                                       (pUVar7,pUVar8,
                                        Method_UnityEngine_Object_Instantiate<GameObject>__);
                    if (lVar17 == 0) goto LAB_180809029;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826ccce0 = pcVar20;
                    }
                    (*DAT_1826ccce0)(lVar17,1);
                    pSVar4 = (__this->fields).GameObjLis;
                    if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                    goto LAB_180809029;
                    System_Collections_Generic_List<lossItemInfo>__Add(pSVar4,lVar17);
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cbf40 = pcVar20;
                    }
                    lVar17 = (*DAT_1826cbf40)(lVar17);
                    if ((lVar17 == 0) ||
                       (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788), lVar17 == 0))
                    goto LAB_180809029;
                    plVar21 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar16 == (System_Object_array *)0x0) goto LAB_180809029;
                    if ((STR____2705998 != (Il2CppObject *)0x0) &&
                       (lVar17 = FUN_18011e180(STR____2705998,
                                               (((pSVar16->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)pSVar16->max_length == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    pSVar16->m_Items[0] = STR____2705998;
                    if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_180809029;
                    pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                    local_res8[0] = (pbVar14->fields).emotion;
                    uVar19 = FUN_18011de60(int_TypeInfo,local_res8);
                    uVar19 = System_String__Concat(pSVar18,STR___2710a28,uVar19,0);
                    if (plVar21 == (longlong *)0x0) goto LAB_180809029;
                    (**(code **)(*plVar21 + 0x5e0))(plVar21,uVar19);
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar9 = (pFVar5->fields).m_PlayerManager,
                        pFVar9 == (FrameWork_PlayerManager_o *)0x0)) ||
                       (__this_02 = (pFVar9->fields).emotionSystem,
                       __this_02 == (EmotionSystem_o *)0x0)) goto LAB_180809029;
                    EmotionSystem__ChangeEmotion
                              (__this_02,(float)(pbVar14->fields).emotion,(MethodInfo *)0x0);
                  }
                  if ((pbVar14->fields).experience == 0) {
LAB_180808f98:
                    if (DAT_1826c4876 == '\0') {
                      FUN_18011c880(0x9480);
                      DAT_1826c4876 = '\x01';
                    }
                    local_64 = 0;
                    uStack_5c = 0;
                    local_54 = 0;
                    uStack_50 = 0;
                    uStack_4c = 0;
                    uStack_48 = 0;
                    local_38 = 0;
                    local_40 = __this;
                    puVar27 = (undefined4 *)
                              System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create
                                        (&local_88,0);
                    uStack_5c = *(undefined8 *)(puVar27 + 1);
                    local_54 = puVar27[3];
                    local_64 = CONCAT44(*puVar27,(undefined4)local_64);
                    uStack_50 = (undefined4)*(undefined8 *)(puVar27 + 4);
                    uStack_4c = (undefined4)((ulonglong)*(undefined8 *)(puVar27 + 4) >> 0x20);
                    uStack_48 = (undefined4)*(undefined8 *)(puVar27 + 6);
                    uStack_44 = (undefined4)((ulonglong)*(undefined8 *)(puVar27 + 6) >> 0x20);
                    local_68 = 0xffffffff;
                    FUN_181ca1610(&local_88,&local_68,
                                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TaskFinishTips_<DelayClose>d__14>__
                                 );
                    return;
                  }
                  pUVar7 = (__this->fields).expPrefab;
                  pUVar8 = (__this->fields).rewardTransform;
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  lVar17 = UnityEngine_Object__Instantiate<object>
                                     (pUVar7,pUVar8,
                                      Method_UnityEngine_Object_Instantiate<GameObject>__);
                  if (lVar17 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar20 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826ccce0 = pcVar20;
                    }
                    (*DAT_1826ccce0)(lVar17,1);
                    pSVar4 = (__this->fields).GameObjLis;
                    if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                      System_Collections_Generic_List<lossItemInfo>__Add(pSVar4,lVar17);
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar20 == (code *)0x0) {
                          uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar19,0);
                        }
                        DAT_1826cbf40 = pcVar20;
                      }
                      lVar17 = (*DAT_1826cbf40)(lVar17);
                      if ((lVar17 != 0) &&
                         (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788), lVar17 != 0
                         )) {
                        plVar21 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar17,
                                             Method_UnityEngine_Component_GetComponent<Text>__);
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar16 != (System_Object_array *)0x0) {
                          if ((STR_____26db0d0 != (Il2CppObject *)0x0) &&
                             (lVar17 = FUN_18011e180(STR_____26db0d0,
                                                     (((pSVar16->obj).klass)->_1).element_class),
                             lVar17 == 0)) {
                            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          if ((int)pSVar16->max_length == 0) {
                            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          pSVar16->m_Items[0] = STR_____26db0d0;
                          if (pLVar15 != (LanguageTools_o *)0x0) {
                            pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                            local_res8[0] = (pbVar14->fields).experience;
                            uVar19 = FUN_18011de60(int_TypeInfo,local_res8);
                            uVar19 = System_String__Concat(pSVar18,STR___2710a28,uVar19,0);
                            if (plVar21 != (longlong *)0x0) {
                              (**(code **)(*plVar21 + 0x5e0))
                                        (plVar21,uVar19,*(undefined8 *)(*plVar21 + 0x5e8));
                              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if ((((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                   (pFVar9 = (pFVar5->fields).m_PlayerManager,
                                   pFVar9 != (FrameWork_PlayerManager_o *)0x0)) &&
                                  (pFVar11 = (pFVar9->fields).GetRankLabelSystem,
                                  pFVar11 != (FrameWork_RankLabelManager_o *)0x0)) &&
                                 (pFVar12 = (pFVar11->fields).model,
                                 pFVar12 != (FrameWork_RankLabelModel_o *)0x0)) {
                                piVar1 = &(pFVar12->fields).ExpValue;
                                *piVar1 = *piVar1 + (pbVar14->fields).experience;
                                goto LAB_180808f98;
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
LAB_180809029:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskFinishTips$$DelayClose @ 1808095f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskFinishTips__DelayClose(TaskFinishTips_o *__this,MethodInfo *method)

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
  TaskFinishTips_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4876 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a404 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4876 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1808096ab;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808096ab:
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
  FUN_181ca1610(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TaskFinishTips_<DelayClose>d__14>__
               );
  return;
}


// ==== TaskFinishTips$$.ctor @ 180809710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskFinishTips___ctor(TaskFinishTips_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c481b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a424 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c481b = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).GameObjLis = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== TaskFinishTips.<>c__DisplayClass13_0$$<ShowPanel>b__0 @ 1808097c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskFinishTips_<>c__DisplayClass13_0__<ShowPanel>b__0
               (TaskFinishTips___c__DisplayClass13_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4823 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4823 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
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
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      pUVar1 = (__this->fields).go;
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
        lVar4 = (*DAT_1826cbf40)(pUVar1);
        if ((lVar4 != 0) &&
           (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          local_res8 = 0x4298000042980000;
          if (lVar4 != 0) {
            local_res8 = 0x4298000042980000;
            if (DAT_1826cefc0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cefc0 = pcVar3;
            }
            (*DAT_1826cefc0)(lVar4,&local_res8);
            pUVar1 = (__this->fields).go;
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
              lVar4 = (*DAT_1826cbf40)(pUVar1);
              if ((lVar4 != 0) &&
                 (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cdc30 = pcVar3;
                }
                lVar4 = (*DAT_1826cdc30)(lVar4);
                if (lVar4 != 0) {
                  local_28 = 0x3f4ccccd3f4ccccd;
                  local_20 = CONCAT44(local_20._4_4_,0x3f4ccccd);
                  if (DAT_1826cae70 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar5 = FUN_180116240(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cae70 = pcVar3;
                  }
                  (*DAT_1826cae70)(lVar4,&local_28);
                  return;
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


// ==== TaskFinishTips.<>c__DisplayClass13_1$$<ShowPanel>b__1 @ 180809b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskFinishTips_<>c__DisplayClass13_1__<ShowPanel>b__1
               (TaskFinishTips___c__DisplayClass13_1_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4864 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4864 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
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
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      pUVar1 = (__this->fields).go;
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
        lVar4 = (*DAT_1826cbf40)(pUVar1);
        if ((lVar4 != 0) &&
           (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          local_res8 = 0x4298000042980000;
          if (lVar4 != 0) {
            local_res8 = 0x4298000042980000;
            if (DAT_1826cefc0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cefc0 = pcVar3;
            }
            (*DAT_1826cefc0)(lVar4,&local_res8);
            pUVar1 = (__this->fields).go;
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
              lVar4 = (*DAT_1826cbf40)(pUVar1);
              if ((lVar4 != 0) &&
                 (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cdc30 = pcVar3;
                }
                lVar4 = (*DAT_1826cdc30)(lVar4);
                if (lVar4 != 0) {
                  local_28 = 0x3f4ccccd3f4ccccd;
                  local_20 = CONCAT44(local_20._4_4_,0x3f4ccccd);
                  if (DAT_1826cae70 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar5 = FUN_180116240(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cae70 = pcVar3;
                  }
                  (*DAT_1826cae70)(lVar4,&local_28);
                  return;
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


// ==== TaskFinishTips.<>c__DisplayClass13_2$$<ShowPanel>b__2 @ 180809ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskFinishTips_<>c__DisplayClass13_2__<ShowPanel>b__2
               (TaskFinishTips___c__DisplayClass13_2_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4871 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4871 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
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
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      pUVar1 = (__this->fields).go;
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
        lVar4 = (*DAT_1826cbf40)(pUVar1);
        if ((lVar4 != 0) &&
           (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          local_res8 = 0x4298000042980000;
          if (lVar4 != 0) {
            local_res8 = 0x4298000042980000;
            if (DAT_1826cefc0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cefc0 = pcVar3;
            }
            (*DAT_1826cefc0)(lVar4,&local_res8);
            pUVar1 = (__this->fields).go;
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
              lVar4 = (*DAT_1826cbf40)(pUVar1);
              if ((lVar4 != 0) &&
                 (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cdc30 = pcVar3;
                }
                lVar4 = (*DAT_1826cdc30)(lVar4);
                if (lVar4 != 0) {
                  local_28 = 0x3f4ccccd3f4ccccd;
                  local_20 = CONCAT44(local_20._4_4_,0x3f4ccccd);
                  if (DAT_1826cae70 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar5 = FUN_180116240(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cae70 = pcVar3;
                  }
                  (*DAT_1826cae70)(lVar4,&local_28);
                  return;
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


// ==== TaskFinishTips.<>c__DisplayClass13_3$$<ShowPanel>b__3 @ 18080a210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskFinishTips_<>c__DisplayClass13_3__<ShowPanel>b__3
               (TaskFinishTips___c__DisplayClass13_3_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c483d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c483d = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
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
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      pUVar1 = (__this->fields).go;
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
        lVar4 = (*DAT_1826cbf40)(pUVar1);
        if ((lVar4 != 0) &&
           (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          local_res8 = 0x4298000042980000;
          if (lVar4 != 0) {
            local_res8 = 0x4298000042980000;
            if (DAT_1826cefc0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cefc0 = pcVar3;
            }
            (*DAT_1826cefc0)(lVar4,&local_res8);
            pUVar1 = (__this->fields).go;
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
              lVar4 = (*DAT_1826cbf40)(pUVar1);
              if ((lVar4 != 0) &&
                 (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cdc30 = pcVar3;
                }
                lVar4 = (*DAT_1826cdc30)(lVar4);
                if (lVar4 != 0) {
                  local_28 = 0x3f4ccccd3f4ccccd;
                  local_20 = CONCAT44(local_20._4_4_,0x3f4ccccd);
                  if (DAT_1826cae70 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar5 = FUN_180116240(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cae70 = pcVar3;
                  }
                  (*DAT_1826cae70)(lVar4,&local_28);
                  return;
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


