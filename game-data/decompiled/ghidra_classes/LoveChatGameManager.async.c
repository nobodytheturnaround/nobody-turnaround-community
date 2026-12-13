// ==== LoveChatGameManager.<CreateNpc>d__92$$MoveNext -> FUN_180904460 @ 180904460

void FUN_180904460(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  float fVar1;
  byte bVar2;
  LoveChatGameManager_o *__this;
  FrameWork_DataManager_o *__this_00;
  PoolChar_o *pPVar3;
  FrameWork_GameManager_o *pFVar4;
  ResTools_o *__this_01;
  UnityEngine_Transform_o *pUVar5;
  intptr_t *piVar6;
  undefined4 uVar7;
  uint uVar8;
  npcBriefConfig_o *pnVar9;
  UnityEngine_RectTransform_array *pUVar10;
  UnityEngine_UI_Text_array *pUVar11;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar12;
  Il2CppObject *pIVar13;
  System_Action_Sprite__o *action;
  code *pcVar14;
  longlong lVar15;
  longlong *plVar16;
  UnityEngine_RectTransform_o *pUVar17;
  UnityEngine_UI_Text_o *pUVar18;
  longlong lVar19;
  undefined8 uVar20;
  int iVar21;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar22;
  uint *puVar23;
  float fVar24;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  local_res10 = param_2;
  if (DAT_1826c4da8 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f534 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4da8 = '\x01';
  }
  __this = *(LoveChatGameManager_o **)(param_1 + 0xc);
  if (*param_1 != 0) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar4->fields).m_DataManager;
    if (__this_00 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pnVar9 = FrameWork_DataManager__GetNpcInfo(__this_00,param_1[10],(MethodInfo *)0x0);
    *(npcBriefConfig_o **)(param_1 + 0xe) = pnVar9;
    if (__this == (LoveChatGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar5 = (__this->fields).personTrans;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar14 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ca918 = pcVar14;
    }
    uVar7 = (*DAT_1826ca918)(pUVar5);
    pUVar10 = (UnityEngine_RectTransform_array *)
              FUN_18010dcc0(UnityEngine_RectTransform___TypeInfo,uVar7);
    (__this->fields).DialogBox = pUVar10;
    pUVar5 = (__this->fields).personTrans;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar14 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ca918 = pcVar14;
    }
    uVar7 = (*DAT_1826ca918)(pUVar5);
    pUVar11 = (UnityEngine_UI_Text_array *)FUN_18010dcc0(UnityEngine_UI_Text___TypeInfo,uVar7);
    (__this->fields).DialogText = pUVar11;
    pUVar5 = (__this->fields).personTrans;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar14 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ca918 = pcVar14;
    }
    uVar7 = (*DAT_1826ca918)(pUVar5);
    pUVar11 = (UnityEngine_UI_Text_array *)FUN_18010dcc0(UnityEngine_UI_Text___TypeInfo,uVar7);
    (__this->fields).TipsText = pUVar11;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pPVar3 = (__this->fields).PoolCom;
    if (pPVar3 == (PoolChar_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = (pPVar3->fields).charName;
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar12 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar12,(((pars->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((int)pars->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pars->m_Items[0] = (Il2CppObject *)pSVar12;
    if (__this_02 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
    *(System_String_o **)(param_1 + 0x10) = pSVar12;
    param_1[0x12] = 0;
    uVar8 = 0;
    goto LAB_180904737;
  }
  pEVar22 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x14);
  if (pEVar22 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
    pEVar22 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
  }
  else {
    bVar2 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
    if (((pEVar22->klass->_2).typeHierarchyDepth < bVar2) ||
       ((pEVar22->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pEVar22);
    }
  }
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *param_1 = -1;
  while( true ) {
    puVar23 = (uint *)(param_1 + 0x12);
    if (pEVar22 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (&local_78,pEVar22,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
    if (__this == (LoveChatGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar5 = (__this->fields).personTrans;
    uVar8 = *puVar23;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar14 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cac48 = pcVar14;
    }
    lVar15 = (*DAT_1826cac48)(pUVar5,uVar8);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar14 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cac48 = pcVar14;
    }
    lVar15 = (*DAT_1826cac48)(lVar15,2);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar16 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar16 + 0x5e0))
              (plVar16,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(*plVar16 + 0x5e8));
    pUVar10 = (__this->fields).DialogBox;
    uVar8 = *puVar23;
    pUVar5 = (__this->fields).personTrans;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar14 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cac48 = pcVar14;
    }
    lVar15 = (*DAT_1826cac48)(pUVar5,uVar8);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar14 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cac48 = pcVar14;
    }
    lVar15 = (*DAT_1826cac48)(lVar15,1);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar17 = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (pUVar10 == (UnityEngine_RectTransform_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pUVar17 != (UnityEngine_RectTransform_o *)0x0) &&
       (lVar15 = FUN_18011e180(pUVar17,(((pUVar10->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((uint)pUVar10->max_length <= uVar8) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pUVar10->m_Items[(int)uVar8] = pUVar17;
    pUVar11 = (__this->fields).DialogText;
    uVar8 = *puVar23;
    pUVar5 = (__this->fields).personTrans;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar14 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cac48 = pcVar14;
    }
    lVar15 = (*DAT_1826cac48)(pUVar5,uVar8);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar14 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cac48 = pcVar14;
    }
    lVar15 = (*DAT_1826cac48)(lVar15,1);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar14 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cac48 = pcVar14;
    }
    lVar15 = (*DAT_1826cac48)(lVar15,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar18 = (UnityEngine_UI_Text_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    if (pUVar11 == (UnityEngine_UI_Text_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pUVar18 != (UnityEngine_UI_Text_o *)0x0) &&
       (lVar15 = FUN_18011e180(pUVar18,(((pUVar11->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((uint)pUVar11->max_length <= uVar8) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pUVar11->m_Items[(int)uVar8] = pUVar18;
    pUVar11 = (__this->fields).TipsText;
    uVar8 = *puVar23;
    pUVar5 = (__this->fields).personTrans;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar14 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cac48 = pcVar14;
    }
    lVar15 = (*DAT_1826cac48)(pUVar5,uVar8);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar14 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cac48 = pcVar14;
    }
    lVar15 = (*DAT_1826cac48)(lVar15,3);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar18 = (UnityEngine_UI_Text_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    if (pUVar11 == (UnityEngine_UI_Text_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pUVar18 != (UnityEngine_UI_Text_o *)0x0) &&
       (lVar15 = FUN_18011e180(pUVar18,(((pUVar11->obj).klass)->_1).element_class), lVar15 == 0))
    break;
    if ((uint)pUVar11->max_length <= uVar8) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pUVar11->m_Items[(int)uVar8] = pUVar18;
    *puVar23 = *puVar23 + 1;
    uVar8 = *puVar23;
LAB_180904737:
    if (1 < (int)uVar8) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar15 = *(longlong *)(param_1 + 0x10);
      if ((pFVar4->fields).CurLanguage == 1) {
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar21 = *(int *)(lVar15 + 0x10) * 0x1e;
      }
      else {
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar21 = *(int *)(lVar15 + 0x10) * 0xf;
      }
      fVar24 = 0.0;
      if (__this == (LoveChatGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar1 = (__this->fields).personNamePosX;
      if (fVar1 < (float)iVar21) {
        fVar24 = (float)iVar21 - fVar1;
      }
      pUVar5 = (__this->fields).personHotTrans;
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar15 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      fVar1 = (__this->fields).personHotPosX;
      pUVar5 = (__this->fields).personHotTrans;
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar20 = UnityEngine_RectTransform__get_anchoredPosition(lVar19,0);
      local_res18._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
      local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                    CONCAT44(local_res18._4_4_,fVar1 + fVar24);
      local_res18 = uVar20;
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ced28 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0(
                                       "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                       );
        if (pcVar14 == (code *)0x0) {
          uVar20 = FUN_180116240(
                                "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ced28 = pcVar14;
      }
      (*DAT_1826ced28)(lVar15);
      LoveChatGameManager__SetDigloh(__this,0,3,(MethodInfo *)0x0);
      *param_1 = -2;
      if (*(longlong *)(param_1 + 2) == 0) {
        return;
      }
      FUN_180c999f0();
      return;
    }
    pIVar13 = (Il2CppObject *)FUN_18011e230(LoveChatGameManager_<>c__DisplayClass92_0_TypeInfo);
    if (pIVar13 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar13[1].monitor = __this;
    *(int *)&pIVar13[1].klass = param_1[0x12];
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar4->fields).m_ResTools;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = *(System_String_o **)(*(longlong *)(param_1 + 0xe) + 0x78);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar6 = Method_LoveChatGameManager_<>c__DisplayClass92_0_<CreateNpc>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_LoveChatGameManager_<>c__DisplayClass92_0_<CreateNpc>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar6;
    (action->fields).super.super.m_target = pIVar13;
    if (__this_01 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar22 = ResTools__LoadSprite(__this_01,pSVar12,action,(MethodInfo *)0x0);
    if (pEVar22 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar22;
    if ((pEVar22->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x14) = pEVar22;
      FUN_181245a80(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_LoveChatGameManager_<CreateNpc>d__92>__
                   );
      return;
    }
  }
  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar20,0);
}


// ==== LoveChatGameManager.<DelayOver>d__112$$MoveNext -> FUN_180904fd0 @ 180904fd0

/* WARNING: Type propagation algorithm not settling */

void FUN_180904fd0(int *param_1,ET_ETTask_bool__o *param_2)

{
  uint uVar1;
  byte bVar2;
  LoveChatGameManager_o *__this;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  UnityEngine_Animator_o *pUVar7;
  PlayerDataModel_o *pPVar8;
  System_Collections_Generic_Dictionary_int__LoveChatData__o *pSVar9;
  PoolChar_o *pPVar10;
  System_Collections_Generic_List_int__o *pSVar11;
  System_Collections_Generic_List_List_int___o *pSVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  TimeAsyncUtil_o *pTVar19;
  ET_ETTask_bool__o *pEVar20;
  NPCFriendShip_o *pNVar21;
  LanguageTools_o *pLVar22;
  System_Object_array *pSVar23;
  Il2CppObject *pIVar24;
  System_String_o *pSVar25;
  code *pcVar26;
  longlong lVar27;
  undefined8 uVar28;
  int32_t iVar29;
  uint uVar30;
  ET_ETTask_bool__o *local_res10;
  LoveChatGameManager_o *local_res18;
  ulonglong uStack_a0;
  longlong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  longlong lStack_60;
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c4db0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db0 = '\x01';
  }
  iVar16 = *param_1;
  __this = *(LoveChatGameManager_o **)(param_1 + 10);
  local_res18 = __this;
  if (iVar16 == 0) {
    pEVar20 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
      pEVar20 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar20->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar20);
      }
    }
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_1809052b8:
    FUN_1800028d0(pEVar20);
    if (__this == (LoveChatGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    LoveChatGameManager__SetDigloh(__this,0,(__this->fields)._________,(MethodInfo *)0x0);
    *(undefined8 *)(param_1 + 0xc) = STR__270fd88;
    param_1[0xe] = -1;
    iVar16 = (__this->fields).hot;
    if (iVar16 < 0x46) {
      if (iVar16 < 0x28) {
        iVar16 = -(int)((float)(0x32 - iVar16) / DAT_182366598);
        (__this->fields).______ = iVar16;
        if (-1 < iVar16) {
          (__this->fields).______ = -1;
        }
        param_1[0xe] = 2;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar5 = (pFVar4->fields).m_PlayerManager;
        if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
        if (pPVar6 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pNVar21 = PlayerDataSystem__GetNPCShipInfo(pPVar6,(__this->fields).npcID,(MethodInfo *)0x0);
        if ((pNVar21 == (NPCFriendShip_o *)0x0) || ((pNVar21->fields).friendship < 0x3c)) {
          (__this->fields).______ = 0;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar23 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR________26fca38 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(STR________26fca38,(((pSVar23->obj).klass)->_1).element_class),
             lVar18 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar23->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pSVar23->m_Items[0] = STR________26fca38;
          if (pLVar22 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
          param_1[0xe] = 0;
        }
        else {
          iVar16 = (__this->fields).______;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar5 = (pFVar4->fields).m_PlayerManager;
          if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
          if (pPVar6 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pNVar21 = PlayerDataSystem__GetNPCShipInfo
                              (pPVar6,(__this->fields).npcID,(MethodInfo *)0x0);
          if (pNVar21 == (NPCFriendShip_o *)0x0) {
            iVar17 = 0;
          }
          else {
            iVar17 = (pNVar21->fields).friendship;
          }
          if (iVar17 + iVar16 < 0x3c) {
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar5 = (pFVar4->fields).m_PlayerManager;
            if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
            if (pPVar6 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pNVar21 = PlayerDataSystem__GetNPCShipInfo
                                (pPVar6,(__this->fields).npcID,(MethodInfo *)0x0);
            iVar29 = 0;
            if (pNVar21 != (NPCFriendShip_o *)0x0) {
              iVar29 = (pNVar21->fields).friendship;
            }
            (__this->fields).______ = 0x3c - iVar29;
          }
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar23 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR_______0___26fc998 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(STR_______0___26fc998,
                                     (((pSVar23->obj).klass)->_1).element_class), lVar18 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar23->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pSVar23->m_Items[0] = STR_______0___26fc998;
          local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,(__this->fields).______);
          pIVar24 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
          if ((pIVar24 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(pIVar24,(((pSVar23->obj).klass)->_1).element_class),
             lVar18 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((uint)pSVar23->max_length < 2) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pSVar23->m_Items[1] = pIVar24;
          if (pLVar22 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
        }
        *(System_String_o **)(param_1 + 0xc) = pSVar25;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar23 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR__________26fd008 != (Il2CppObject *)0x0) &&
           (lVar18 = FUN_18011e180(STR__________26fd008,(((pSVar23->obj).klass)->_1).element_class),
           lVar18 == 0)) {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        if ((int)pSVar23->max_length == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        pSVar23->m_Items[0] = STR__________26fd008;
        if (pLVar22 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
        LoveChatGameManager__EndSetDigloh(__this,1,pSVar25,(MethodInfo *)0x0);
      }
      else {
        (__this->fields).______ = 0;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar23 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR________26fca38 != (Il2CppObject *)0x0) &&
           (lVar18 = FUN_18011e180(STR________26fca38,(((pSVar23->obj).klass)->_1).element_class),
           lVar18 == 0)) {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        if ((int)pSVar23->max_length == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        pSVar23->m_Items[0] = STR________26fca38;
        if (pLVar22 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
        *(System_String_o **)(param_1 + 0xc) = pSVar25;
        pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar23 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR________26fcd00 != (Il2CppObject *)0x0) &&
           (lVar18 = FUN_18011e180(STR________26fcd00,(((pSVar23->obj).klass)->_1).element_class),
           lVar18 == 0)) {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        if ((int)pSVar23->max_length == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        pSVar23->m_Items[0] = STR________26fcd00;
        if (pLVar22 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
        LoveChatGameManager__EndSetDigloh(__this,1,pSVar25,(MethodInfo *)0x0);
        param_1[0xe] = 0;
      }
    }
    else {
      (__this->fields).______ = (int)((float)(iVar16 + -0x41) / DAT_1823663b4);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar23 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_______0___26fc5d0 != (Il2CppObject *)0x0) &&
         (lVar18 = FUN_18011e180(STR_______0___26fc5d0,(((pSVar23->obj).klass)->_1).element_class),
         lVar18 == 0)) {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar23->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar23->m_Items[0] = STR_______0___26fc5d0;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,(__this->fields).______);
      pIVar24 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar24 != (Il2CppObject *)0x0) &&
         (lVar18 = FUN_18011e180(pIVar24,(((pSVar23->obj).klass)->_1).element_class), lVar18 == 0))
      {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((uint)pSVar23->max_length < 2) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar23->m_Items[1] = pIVar24;
      if (pLVar22 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
      *(System_String_o **)(param_1 + 0xc) = pSVar25;
      pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar23 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_________26fcd10 != (Il2CppObject *)0x0) &&
         (lVar18 = FUN_18011e180(STR_________26fcd10,(((pSVar23->obj).klass)->_1).element_class),
         lVar18 == 0)) {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar23->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar23->m_Items[0] = STR_________26fcd10;
      if (pLVar22 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
      LoveChatGameManager__EndSetDigloh(__this,1,pSVar25,(MethodInfo *)0x0);
      param_1[0xe] = 1;
    }
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar19 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar19 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar20 = TimeAsyncUtil__WaitAsync
                        (pTVar19,DAT_182365e44,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar20;
    if ((pEVar20->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar20;
      FUN_181245c80(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_LoveChatGameManager_<DelayOver>d__112>__
                   );
      return;
    }
LAB_1809059a6:
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar20);
    if (__this == (LoveChatGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar7 = (__this->fields).endAnimator;
    if (pUVar7 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar26 == (code *)0x0) {
        uVar28 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar28,0);
      }
      DAT_1826cdea0 = pcVar26;
    }
    (*DAT_1826cdea0)(pUVar7,1);
    pUVar7 = (__this->fields).endAnimator;
    if (pUVar7 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__Play(pUVar7,STR__270fd88,0,0,0);
    lVar18 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar18);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
    if (pPVar6 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar8 = (pPVar6->fields).model;
    if (pPVar8 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar9 = (pPVar8->fields).loveChatData;
    if (pSVar9 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar27 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar9,(__this->fields).npcID);
    if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78 = *(longlong *)(lVar27 + 0x10);
    if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_a0 = (ulonglong)*(uint *)(local_78 + 0x24);
    uStack_70 = uStack_a0;
    local_68 = 0;
    lStack_60 = 0;
    local_58 = 2;
LAB_180905af0:
    cVar15 = FUN_180c828a0(&local_78,
                           Method_System_Collections_Generic_Dictionary_Enumerator<int,_List<int>>_MoveNext__
                          );
    uVar14 = local_68;
    if (cVar15 != '\0') {
      lVar27 = 0x20;
      uVar30 = 0;
      while( true ) {
        pPVar10 = (__this->fields).PoolCom;
        if (pPVar10 == (PoolChar_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar11 = (pPVar10->fields).fondnessWordsID;
        if (pSVar11 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar1 = (pSVar11->fields)._size;
        if ((int)uVar1 <= (int)uVar30) goto LAB_180905af0;
        if (uVar1 <= uVar30) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (*(int *)((longlong)((pSVar11->fields)._items)->m_Items + lVar27 + -0x20) ==
            (int)local_68) break;
        uVar30 = uVar30 + 1;
        lVar27 = lVar27 + 4;
      }
      if (lStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar12 = (pPVar10->fields).fondnessWords;
      if (pSVar12 == (System_Collections_Generic_List_List_int___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar12->fields)._size <= uVar30) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar11 = ((pSVar12->fields)._items)->m_Items[(int)uVar30];
      if (pSVar11 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lStack_60 + 0x18) == (pSVar11->fields)._size) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar5 = (pFVar4->fields).m_PlayerManager;
        if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
        if (pPVar6 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar8 = (pPVar6->fields).model;
        if (pPVar8 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar9 = (pPVar8->fields).loveChatData;
        if (pSVar9 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar27 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar9,(__this->fields).npcID);
        if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(lVar27 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar15 = FUN_180015c10(*(longlong *)(lVar27 + 0x18),uVar14 & 0xffffffff);
        if (cVar15 == '\0') {
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar5 = (pFVar4->fields).m_PlayerManager;
          if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
          if (pPVar6 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar8 = (pPVar6->fields).model;
          if (pPVar8 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar9 = (pPVar8->fields).loveChatData;
          if (pSVar9 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar27 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar9,(__this->fields).npcID,
                              Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                             );
          if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(longlong *)(lVar27 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          puVar13 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_bool>_set_Item__ + 0x18)
                       + 0xc0) + 0x90);
          (*(code *)*puVar13)(*(longlong *)(lVar27 + 0x18),uVar14 & 0xffffffff,1,1,puVar13);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FUN_180003cf0(lVar18,uVar14 & 0xffffffff);
        }
      }
      goto LAB_180905af0;
    }
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar19 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar19 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar20 = TimeAsyncUtil__WaitAsync
                        (pTVar19,DAT_182365dd0,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar20;
    if ((pEVar20->fields).state == 0) {
      *param_1 = 2;
      *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar20;
      FUN_181245c80(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_LoveChatGameManager_<DelayOver>d__112>__
                   );
      return;
    }
  }
  else {
    if (iVar16 == 1) {
      pEVar20 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
      if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
        pEVar20 = (ET_ETTask_bool__o *)0x0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      else {
        bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar20->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar20);
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      goto LAB_1809059a6;
    }
    if (iVar16 != 2) {
      if (iVar16 == 3) {
        pEVar20 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
        if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
          pEVar20 = (ET_ETTask_bool__o *)0x0;
          param_1[0x10] = 0;
          param_1[0x11] = 0;
          *param_1 = -1;
        }
        else {
          bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
          if (((pEVar20->klass->_2).typeHierarchyDepth < bVar2) ||
             ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
              (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pEVar20);
          }
          param_1[0x10] = 0;
          param_1[0x11] = 0;
          *param_1 = -1;
        }
        goto LAB_180905e00;
      }
      if (__this == (LoveChatGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (__this->fields).ESC = true;
      pUVar3 = (__this->fields).zdPanel;
      if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar3,0);
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar18);
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar19 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar19 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar20 = TimeAsyncUtil__WaitAsync
                          (pTVar19,DAT_182365f50,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar20;
      if ((pEVar20->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar20;
        FUN_181245c80(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_LoveChatGameManager_<DelayOver>d__112>__
                     );
        return;
      }
      goto LAB_1809052b8;
    }
    pEVar20 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
      pEVar20 = (ET_ETTask_bool__o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar20->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar20);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar20);
  if (__this == (LoveChatGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LoveChatGameManager__ShowSetText
            (__this,*(System_String_o **)(param_1 + 0xc),param_1[0xe],(MethodInfo *)0x0);
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar19 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar19 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar20 = TimeAsyncUtil__WaitAsync
                      (pTVar19,DAT_182365d50,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar20;
  if ((pEVar20->fields).state == 0) {
    *param_1 = 3;
    *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar20;
    FUN_181245c80(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_LoveChatGameManager_<DelayOver>d__112>__
                 );
    return;
  }
LAB_180905e00:
  if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar20);
  if (__this == (LoveChatGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar3 = (__this->fields).zdPanel;
  if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar18 = UnityEngine_Component__GetComponent<Renderer>
                     (pUVar3,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar18 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar18 + 0xf8),0);
  pUVar3 = (__this->fields).zdPanel;
  if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar18 = UnityEngine_Component__GetComponent<Renderer>
                     (pUVar3,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar18 = *(longlong *)(lVar18 + 0xf8);
  lVar27 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar13 = Method_LoveChatGameManager_GameOver__;
  *(undefined8 *)(lVar27 + 0x10) = *Method_LoveChatGameManager_GameOver__;
  *(undefined8 **)(lVar27 + 0x28) = puVar13;
  *(LoveChatGameManager_o **)(lVar27 + 0x20) = __this;
  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(lVar18,lVar27,0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== LoveChatGameManager.<asyncShowHot>d__69$$MoveNext -> FUN_180906270 @ 180906270

void FUN_180906270(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  int iVar2;
  LoveChatGameManager_o *__this;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  TimeAsyncUtil_o *__this_00;
  undefined8 uVar6;
  int iVar7;
  ET_ETTask_bool__o *pEVar8;
  float time;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c4d31 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b14 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d31 = '\x01';
  }
  __this = *(LoveChatGameManager_o **)(param_1 + 10);
  if (*param_1 != 0) {
    param_1[0xe] = 0;
    uVar4 = 0;
    time = DAT_182365e88;
    goto LAB_18090636b;
  }
  pEVar8 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
  if (pEVar8 == (ET_ETTask_bool__o *)0x0) {
    pEVar8 = (ET_ETTask_bool__o *)0x0;
  }
  else {
    bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
    if (((pEVar8->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pEVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pEVar8);
    }
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = -1;
  time = DAT_182365e88;
  while( true ) {
    if (pEVar8 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar8);
    param_1[0xe] = param_1[0xe] + 1;
    uVar4 = param_1[0xe];
LAB_18090636b:
    lVar3 = *(longlong *)(param_1 + 0xc);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar4) {
      *param_1 = -2;
      if (*(longlong *)(param_1 + 2) == 0) {
        return;
      }
      FUN_180c999f0();
      return;
    }
    if (__this == (LoveChatGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar2 = (__this->fields).hot;
    if (*(uint *)(lVar3 + 0x18) <= uVar4) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    iVar7 = *(int *)(lVar3 + 0x20 + (longlong)(int)uVar4 * 4) + iVar2;
    if (100 < iVar7) {
      iVar7 = 100;
    }
    iVar5 = 0;
    if (-1 < iVar7) {
      iVar5 = iVar7;
    }
    (__this->fields).___ = (float)iVar2;
    (__this->fields).now = (float)iVar5;
    (__this->fields).barTime = 0.0;
    (__this->fields).endBarTime = 0.3;
    (__this->fields).isBar = true;
    (__this->fields).hot = iVar5;
    lVar3 = *(longlong *)(param_1 + 0xc);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar3 + 0x18) <= (uint)param_1[0xe]) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    LoveChatGameManager__ShowScoreEff
              (__this,*(int32_t *)(lVar3 + 0x20 + (longlong)param_1[0xe] * 4),(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_00 == (TimeAsyncUtil_o *)0x0) break;
    pEVar8 = TimeAsyncUtil__WaitAsync(__this_00,time,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar8 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar8;
    if ((pEVar8->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar8;
      FUN_181245e70(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_LoveChatGameManager_<asyncShowHot>d__69>__
                   );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


