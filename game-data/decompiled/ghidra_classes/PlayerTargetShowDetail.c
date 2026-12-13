// ==== PlayerTargetShowDetail$$Start @ 180695220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTargetShowDetail__Start(PlayerTargetShowDetail_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  
  if (DAT_1826c40a1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40a1 = '\x01';
  }
  PlayerTargetShowDetail__SetClickBtn(__this,(__this->fields).condition1,(MethodInfo *)0x0);
  PlayerTargetShowDetail__SetClickBtn(__this,(__this->fields).condition2,(MethodInfo *)0x0);
  PlayerTargetShowDetail__SetClickBtn(__this,(__this->fields).condition3,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar1->fields).StroyID == 5) {
    Extension__SetVisable((__this->fields).DisPlayObj,true,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== PlayerTargetShowDetail$$SetClickBtn @ 1806952f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTargetShowDetail__SetClickBtn
               (PlayerTargetShowDetail_o *__this,UnityEngine_GameObject_o *go1,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  intptr_t *piVar2;
  longlong lVar3;
  UnityEngine_Events_UnityAction_o *pUVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40a4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40a4 = '\x01';
  }
  if (go1 != (UnityEngine_GameObject_o *)0x0) {
    lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                      (go1,Method_UnityEngine_GameObject_GetComponent<Button>__);
    if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0xf8) != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar3 + 0xf8),0);
      lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (go1,Method_UnityEngine_GameObject_GetComponent<Button>__);
      if (lVar3 != 0) {
        lVar3 = *(longlong *)(lVar3 + 0xf8);
        if ((((PlayerTargetShowDetail_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((PlayerTargetShowDetail_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar4 = PlayerTargetShowDetail_<>c_TypeInfo->static_fields->__9__6_0;
        if (pUVar4 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((PlayerTargetShowDetail_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((PlayerTargetShowDetail_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar1 = (Il2CppObject *)PlayerTargetShowDetail_<>c_TypeInfo->static_fields->__9;
          pUVar4 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar2 = Method_PlayerTargetShowDetail_<>c_<SetClickBtn>b__6_0__;
          (pUVar4->fields).super.super.method_ptr =
               *Method_PlayerTargetShowDetail_<>c_<SetClickBtn>b__6_0__;
          (pUVar4->fields).super.super.method = (intptr_t)piVar2;
          (pUVar4->fields).super.super.m_target = pIVar1;
          PlayerTargetShowDetail_<>c_TypeInfo->static_fields->__9__6_0 = pUVar4;
        }
        if (lVar3 != 0) {
          UnityEngine_Events_UnityEvent__AddListener(lVar3,pUVar4,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTargetShowDetail$$OnEnable @ 180695460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTargetShowDetail__OnEnable(PlayerTargetShowDetail_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_RankLabelManager_o *pFVar5;
  FrameWork_RankLabelModel_o *pFVar6;
  FrameWork_EvaluationNodesOfEachLayer_array *pFVar7;
  FrameWork_EvaluationNodesOfEachLayer_o *pFVar8;
  System_Collections_Generic_List_EvaluationNode__o *pSVar9;
  UnityEngine_UI_Text_o *pUVar10;
  System_Collections_Generic_List_int__o *pSVar11;
  FrameWork_DataManager_o *__this_00;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  longlong lVar14;
  RankTargetConfig_o *pRVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  longlong *plVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  Il2CppObject *message;
  uint uVar21;
  UnityEngine_GameObject_o *pUVar22;
  FrameWork_EvaluationNode_o *pFVar23;
  float fVar24;
  float local_res18 [2];
  FrameWork_EvaluationNode_o *local_res20;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c401a == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395dc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c401a = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180695a7e;
  if ((pFVar3->fields).StroyID != 5) {
    return;
  }
  local_res20 = (FrameWork_EvaluationNode_o *)0x0;
  pFVar4 = (pFVar3->fields).m_PlayerManager;
  if (((pFVar4 == (FrameWork_PlayerManager_o *)0x0) ||
      (pFVar5 = (pFVar4->fields).GetRankLabelSystem, pFVar5 == (FrameWork_RankLabelManager_o *)0x0))
     || (pFVar6 = (pFVar5->fields).model, pFVar6 == (FrameWork_RankLabelModel_o *)0x0))
  goto LAB_180695a7e;
  pFVar7 = (pFVar6->fields).EvaluationLayerData;
  uVar21 = 0;
  if (pFVar7 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0) goto LAB_180695a7e;
  uVar2 = (uint)pFVar7->max_length;
  for (; (int)uVar21 < (int)uVar2; uVar21 = uVar21 + 1) {
    if (uVar2 <= uVar21) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pFVar8 = pFVar7->m_Items[(int)uVar21];
    if (pFVar8 == (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) goto LAB_180695a7e;
    if ((pFVar8->fields).isUnLock == false) {
      pSVar9 = (pFVar8->fields).allnodes;
      if (pSVar9 == (System_Collections_Generic_List_EvaluationNode__o *)0x0) goto LAB_180695a7e;
      if ((pSVar9->fields)._size == 0) goto LAB_180695ad4;
      local_res20 = ((pSVar9->fields)._items)->m_Items[0];
      break;
    }
  }
  pFVar23 = local_res20;
  pUVar10 = (__this->fields).title;
  if (local_res20 == (FrameWork_EvaluationNode_o *)0x0) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 != (System_Object_array *)0x0) {
      if ((STR________26e2e48 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(STR________26e2e48,(((pSVar13->obj).klass)->_1).element_class),
         lVar14 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar13->m_Items[0] = STR________26e2e48;
      if ((pLVar12 != (LanguageTools_o *)0x0) &&
         (LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
         pUVar10 != (UnityEngine_UI_Text_o *)0x0)) {
        (*(pUVar10->klass->vtable)._75_set_text.methodPtr)(pUVar10);
        Extension__SetVisable((__this->fields).condition1,false,(MethodInfo *)0x0);
        Extension__SetVisable((__this->fields).condition2,false,(MethodInfo *)0x0);
        Extension__SetVisable((__this->fields).condition3,false,(MethodInfo *)0x0);
        return;
      }
    }
    goto LAB_180695a7e;
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar13 == (System_Object_array *)0x0) goto LAB_180695a7e;
  if ((STR______26e2ce0 != (Il2CppObject *)0x0) &&
     (lVar14 = FUN_18011e180(STR______26e2ce0,(((pSVar13->obj).klass)->_1).element_class),
     lVar14 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar13->m_Items[0] = STR______26e2ce0;
  if ((pLVar12 == (LanguageTools_o *)0x0) ||
     (LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
     pUVar10 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180695a7e;
  (*(pUVar10->klass->vtable)._75_set_text.methodPtr)(pUVar10);
  pSVar11 = (pFVar23->fields).UnLockIDList;
  if (pSVar11 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180695a7e;
  iVar1 = (pSVar11->fields)._size;
  if (iVar1 == 1) {
    Extension__SetVisable((__this->fields).condition3,false,(MethodInfo *)0x0);
    pUVar22 = (__this->fields).condition2;
LAB_18069568a:
    Extension__SetVisable(pUVar22,false,(MethodInfo *)0x0);
  }
  else if (iVar1 < 3) {
    pUVar22 = (__this->fields).condition3;
    goto LAB_18069568a;
  }
  uVar21 = 0;
  lVar14 = 0x20;
  while (pSVar11 = (pFVar23->fields).UnLockIDList,
        pSVar11 != (System_Collections_Generic_List_int__o *)0x0) {
    uVar2 = (pSVar11->fields)._size;
    if ((int)uVar2 <= (int)uVar21) {
      return;
    }
    if (uVar2 <= uVar21) {
LAB_180695ad4:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    fVar24 = *(float *)((longlong)((pSVar11->fields)._items)->m_Items + lVar14 + -0x20);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar3->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
    break;
    pRVar15 = FrameWork_DataManager__GetRankTargetConfig
                        (__this_00,(int32_t)fVar24,(MethodInfo *)0x0);
    if (pRVar15 == (RankTargetConfig_o *)0x0) {
      local_res18[0] = fVar24;
      FUN_18011de60(int_TypeInfo,local_res18);
      message = (Il2CppObject *)System_String__Concat(STR_rid___rid___26e2da8);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(message,(MethodInfo *)0x0);
      uVar21 = uVar21 + 1;
      lVar14 = lVar14 + 4;
    }
    else {
      pUVar22 = (__this->fields).condition1;
      if (uVar21 == 1) {
        pUVar22 = (__this->fields).condition2;
      }
      else if (uVar21 == 2) {
        pUVar22 = (__this->fields).condition3;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
          || (pFVar5 = (pFVar4->fields).GetRankLabelSystem,
             pFVar5 == (FrameWork_RankLabelManager_o *)0x0)) ||
         ((pFVar6 = (pFVar5->fields).model, pFVar6 == (FrameWork_RankLabelModel_o *)0x0 ||
          ((pFVar6->fields).targetDic == (System_Collections_Generic_Dictionary_int__float__o *)0x0)
          ))) break;
      fVar24 = (float)FUN_180012400();
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar24 = Tools__FloatToN2(fVar24,(MethodInfo *)0x0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar17 = (pRVar15->fields).RTInfo;
      if (pSVar13 == (System_Object_array *)0x0) break;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,(((pSVar13->obj).klass)->_1).element_class), lVar16 == 0))
      {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar13->m_Items[0] = (Il2CppObject *)pSVar17;
      if ((((pLVar12 == (LanguageTools_o *)0x0) ||
           (pSVar17 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
           pUVar22 == (UnityEngine_GameObject_o *)0x0)) ||
          (lVar16 = UnityEngine_GameObject__get_transform(pUVar22,0), lVar16 == 0)) ||
         (lVar16 = UnityEngine_Transform__Find(lVar16,STR_bg_Text_26e2b60,0), lVar16 == 0)) break;
      plVar18 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
      local_res18[0] = fVar24;
      uVar19 = FUN_18011de60(float_TypeInfo,local_res18);
      local_res18[0] = (float)(pRVar15->fields).RTValue;
      uVar20 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar19 = System_String__Format(STR__0____1___2___2708d58,pSVar17,uVar19,uVar20,0);
      if (plVar18 == (longlong *)0x0) break;
      (**(code **)(*plVar18 + 0x5e0))(plVar18,uVar19);
      Extension__SetVisable(pUVar22,true,(MethodInfo *)0x0);
      uVar21 = uVar21 + 1;
      lVar14 = lVar14 + 4;
      pFVar23 = local_res20;
    }
  }
LAB_180695a7e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTargetShowDetail.<>c$$.cctor @ 180695af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTargetShowDetail_<>c___cctor(MethodInfo *method)

{
  PlayerTargetShowDetail___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c409f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c409f = '\x01';
  }
  pPVar1 = (PlayerTargetShowDetail___c_o *)FUN_18011e230(PlayerTargetShowDetail_<>c_TypeInfo);
  PlayerTargetShowDetail_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PlayerTargetShowDetail.<>c$$<SetClickBtn>b__6_0 @ 180695b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTargetShowDetail_<>c__<SetClickBtn>b__6_0
               (PlayerTargetShowDetail___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c401d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51060 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51064 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c401d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,0x7b,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


