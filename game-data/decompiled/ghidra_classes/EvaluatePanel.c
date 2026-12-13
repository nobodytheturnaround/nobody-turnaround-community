// ==== EvaluatePanel$$OnInit @ 180ac7760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluatePanel__OnInit(EvaluatePanel_o *__this,MethodInfo *method)

{
  EvaluateLayer_array *pEVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  Il2CppObject *pIVar6;
  intptr_t *piVar7;
  FrameWork_MessageCallback_o *pCallback;
  code *pcVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar11 = 0;
  if (DAT_1826c5972 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5972 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  do {
    pEVar1 = (__this->fields).EvaluateLayers;
    if (pEVar1 == (EvaluateLayer_array *)0x0) goto LAB_180ac7992;
    if ((uint)pEVar1->max_length <= uVar11) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (pEVar1->m_Items[(int)uVar11] == (EvaluateLayer_o *)0x0) goto LAB_180ac7992;
    EvaluateLayer__InitLayerData(pEVar1->m_Items[(int)uVar11],(MethodInfo *)0x0);
    uVar11 = uVar11 + 1;
  } while ((int)uVar11 < 7);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar7 = Method_EvaluatePanel_______________________;
    (pCallback->fields).super.super.method_ptr =
         *Method_EvaluatePanel_______________________;
    (pCallback->fields).super.super.method = (intptr_t)piVar7;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_00,0x7d8,pCallback,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).selectEffect;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar8;
        }
        (*DAT_1826ccce0)(pUVar3,0);
        pUVar4 = (__this->fields).closeBtn;
        if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar5 = (pUVar4->fields).m_OnClick,
           pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
          pUVar4 = (__this->fields).closeBtn;
          if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar5 = (pUVar4->fields).m_OnClick;
            if ((((EvaluatePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((EvaluatePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pUVar9 = EvaluatePanel_<>c_TypeInfo->static_fields->__9__5_0;
            if (pUVar9 == (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((EvaluatePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((EvaluatePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar6 = (Il2CppObject *)EvaluatePanel_<>c_TypeInfo->static_fields->__9;
              pUVar9 = (UnityEngine_Events_UnityAction_o *)
                       FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar7 = Method_EvaluatePanel_<>c_<OnInit>b__5_0__;
              (pUVar9->fields).super.super.method_ptr = *Method_EvaluatePanel_<>c_<OnInit>b__5_0__;
              (pUVar9->fields).super.super.method = (intptr_t)piVar7;
              (pUVar9->fields).super.super.m_target = pIVar6;
              EvaluatePanel_<>c_TypeInfo->static_fields->__9__5_0 = pUVar9;
            }
            if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar5,pUVar9,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180ac7992:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluatePanel$$�������������������� @ 180ac79b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluatePanel______________________
               (EvaluatePanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  byte bVar1;
  EvaluateModelNode_o *pEVar2;
  EvaluaterShowContents_o *__this_00;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5986 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21294 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5986 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pEVar2 = (EvaluateModelNode_o *)pars->m_Items[0];
    if (pEVar2 == (EvaluateModelNode_o *)0x0) {
      (__this->fields).modelNode = (EvaluateModelNode_o *)0x0;
    }
    else {
      bVar1 = (EvaluateModelNode_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar2->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)EvaluateModelNode_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar2);
      }
      (__this->fields).modelNode = pEVar2;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pEVar2);
      if (lVar4 != 0) {
        lVar4 = UnityEngine_Transform__Find(lVar4,STR_Pick_272ac30,0);
        if (lVar4 != 0) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>(lVar4);
          if (lVar4 != 0) {
            UnityEngine_Animator__Play(lVar4,0,0xffffffff,DAT_182366b58,0);
            __this_00 = (__this->fields).ShowContents;
            if (__this_00 != (EvaluaterShowContents_o *)0x0) {
              EvaluaterShowContents__ShowNodeInfo
                        (__this_00,(__this->fields).modelNode,(MethodInfo *)0x0);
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


// ==== EvaluatePanel$$RefreshNodeTarget @ 180ac7b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluatePanel__RefreshNodeTarget(EvaluatePanel_o *__this,int32_t rid,MethodInfo *method)

{
  int32_t *piVar1;
  EvaluateModelNode_o *pEVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_RankLabelManager_o *pFVar5;
  FrameWork_RankLabelModel_o *pFVar6;
  FrameWork_EvaluationNode_o *__this_00;
  EvaluaterShowContents_o *__this_01;
  char cVar7;
  
  if (DAT_1826c5962 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5962 = '\x01';
  }
  pEVar2 = (__this->fields).modelNode;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Inequality(pEVar2,0);
  if (cVar7 == '\0') {
    return;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pFVar5 = (pFVar4->fields).GetRankLabelSystem, pFVar5 != (FrameWork_RankLabelManager_o *)0x0))
     && (pFVar6 = (pFVar5->fields).model, pFVar6 != (FrameWork_RankLabelModel_o *)0x0)) {
    piVar1 = &(pFVar6->fields).ExpValue;
    *piVar1 = *piVar1 + -1;
    pEVar2 = (__this->fields).modelNode;
    if ((pEVar2 != (EvaluateModelNode_o *)0x0) &&
       (__this_00 = (pEVar2->fields).nodedata, __this_00 != (FrameWork_EvaluationNode_o *)0x0)) {
      FrameWork_EvaluationNode__RefreshUnLock(__this_00,rid,(MethodInfo *)0x0);
      __this_01 = (__this->fields).ShowContents;
      if (__this_01 != (EvaluaterShowContents_o *)0x0) {
        EvaluaterShowContents__ShowNodeInfo(__this_01,(__this->fields).modelNode,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluatePanel$$OnWillShowPanel @ 180ac7c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluatePanel__OnWillShowPanel(EvaluatePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_RankLabelManager_o *__this_00;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  FrameWork_DataManager_o *__this_01;
  RankTargetConfig_o *pRVar5;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  UnityEngine_UI_Text_o *pUVar9;
  MethodInfo *pMVar10;
  UnityEngine_UI_Text_c *pUVar11;
  
  if (DAT_1826c58ca == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ca = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).GetRankLabelSystem,
     __this_00 != (FrameWork_RankLabelManager_o *)0x0)) {
    FrameWork_RankLabelManager__CheckAllEvaluationCondition(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0 &&
        (pSVar4 = (pPVar3->fields).LifeGoalList,
        pSVar4 != (System_Collections_Generic_List_int__o *)0x0)))) {
      if ((pSVar4->fields)._size < 1) {
        pUVar9 = (__this->fields).ChallengeText;
        if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
          pUVar11 = pUVar9->klass;
          pMVar10 = (pUVar11->vtable)._75_set_text.method;
          pSVar7 = string_TypeInfo->static_fields->Empty;
LAB_180ac7da3:
                    /* WARNING: Could not recover jumptable at 0x000180ac7db7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar11->vtable)._75_set_text.methodPtr)(pUVar9,pSVar7,pMVar10);
          return;
        }
      }
      else {
        __this_01 = (pFVar1->fields).m_DataManager;
        if (__this_01 != (FrameWork_DataManager_o *)0x0) {
          pRVar5 = FrameWork_DataManager__GetRankTargetConfig
                             (__this_01,((pSVar4->fields)._items)->m_Items[0],(MethodInfo *)0x0);
          pUVar9 = (__this->fields).ChallengeText;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((pRVar5 != (RankTargetConfig_o *)0x0) &&
             (pSVar7 = (pRVar5->fields).RTInfo, pars != (System_Object_array *)0x0)) {
            if (pSVar7 != (System_String_o *)0x0) {
              lVar6 = FUN_18011e180(pSVar7,(((pars->obj).klass)->_1).element_class);
              if (lVar6 == 0) {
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
            if (__this_02 != (LanguageTools_o *)0x0) {
              pSVar7 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
              if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                pUVar11 = pUVar9->klass;
                pMVar10 = (pUVar11->vtable)._75_set_text.method;
                goto LAB_180ac7da3;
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


// ==== EvaluatePanel$$CheckAllNodeRefresh @ 180ac7eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluatePanel__CheckAllNodeRefresh(EvaluatePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_RankLabelManager_o *pFVar3;
  EvaluateLayer_array *pEVar4;
  FrameWork_RankLabelModel_o *pFVar5;
  FrameWork_EvaluationNodesOfEachLayer_array *pFVar6;
  undefined8 uVar7;
  uint uVar8;
  
  uVar8 = 0;
  if (DAT_1826c5912 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21298 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5912 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pFVar3 = (pFVar2->fields).GetRankLabelSystem, pFVar3 != (FrameWork_RankLabelManager_o *)0x0))
  {
    FrameWork_RankLabelManager__CheckAllEvaluationCondition(pFVar3,(MethodInfo *)0x0);
    while (pEVar4 = (__this->fields).EvaluateLayers, pEVar4 != (EvaluateLayer_array *)0x0) {
      if ((uint)pEVar4->max_length <= uVar8) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || ((pFVar3 = (pFVar2->fields).GetRankLabelSystem,
             pFVar3 == (FrameWork_RankLabelManager_o *)0x0 ||
             ((pFVar5 = (pFVar3->fields).model, pFVar5 == (FrameWork_RankLabelModel_o *)0x0 ||
              (pFVar6 = (pFVar5->fields).EvaluationLayerData,
              pFVar6 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0)))))) break;
      if ((uint)pFVar6->max_length <= uVar8) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if (pEVar4->m_Items[(int)uVar8] == (EvaluateLayer_o *)0x0) break;
      EvaluateLayer__SetLayerData
                (pEVar4->m_Items[(int)uVar8],pFVar6->m_Items[(int)uVar8],false,(MethodInfo *)0x0);
      uVar8 = uVar8 + 1;
      if (6 < (int)uVar8) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluatePanel$$ShowPanel @ 180ac8020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluatePanel__ShowPanel(EvaluatePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  EvaluateLayer_array *pEVar5;
  FrameWork_RankLabelManager_o *pFVar6;
  FrameWork_RankLabelModel_o *pFVar7;
  FrameWork_EvaluationNodesOfEachLayer_array *pFVar8;
  System_Collections_Generic_List_EvaluateModelNode__o *pSVar9;
  EvaluateModelNode_o *pEVar10;
  UnityEngine_UI_Toggle_o *pUVar11;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar14 = 0;
  if (DAT_1826c591f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c591f = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar1->fields).StroyID == 1) {
      pFVar2 = (pFVar1->fields).m_PlayerManager;
      if (((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
          (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
         (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) goto LAB_180ac8316;
      if ((pPVar4->fields).GuideStep == 0x67) {
        (pPVar4->fields).GuideStep = -1;
      }
    }
    uVar15 = 0;
    do {
      pEVar5 = (__this->fields).EvaluateLayers;
      if (pEVar5 == (EvaluateLayer_array *)0x0) goto LAB_180ac8316;
      if ((uint)pEVar5->max_length <= uVar15) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || ((pFVar6 = (pFVar2->fields).GetRankLabelSystem,
             pFVar6 == (FrameWork_RankLabelManager_o *)0x0 ||
             ((pFVar7 = (pFVar6->fields).model, pFVar7 == (FrameWork_RankLabelModel_o *)0x0 ||
              (pFVar8 = (pFVar7->fields).EvaluationLayerData,
              pFVar8 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0)))))) goto LAB_180ac8316;
      if ((uint)pFVar8->max_length <= uVar15) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if (pEVar5->m_Items[(int)uVar15] == (EvaluateLayer_o *)0x0) goto LAB_180ac8316;
      EvaluateLayer__SetLayerData
                (pEVar5->m_Items[(int)uVar15],pFVar8->m_Items[(int)uVar15],true,(MethodInfo *)0x0);
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < 7);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pFVar6 = (pFVar2->fields).GetRankLabelSystem, pFVar6 != (FrameWork_RankLabelManager_o *)0x0
        )) && ((pFVar7 = (pFVar6->fields).model, pFVar7 != (FrameWork_RankLabelModel_o *)0x0 &&
               (pFVar8 = (pFVar7->fields).EvaluationLayerData,
               pFVar8 != (FrameWork_EvaluationNodesOfEachLayer_array *)0x0)))) {
      uVar15 = (uint)pFVar8->max_length;
      for (; (int)uVar14 < (int)uVar15; uVar14 = uVar14 + 1) {
        if (uVar15 <= uVar14) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if (pFVar8->m_Items[(int)uVar14] == (FrameWork_EvaluationNodesOfEachLayer_o *)0x0)
        goto LAB_180ac8316;
        if ((pFVar8->m_Items[(int)uVar14]->fields).isUnLock == false) {
          return;
        }
      }
      pEVar5 = (__this->fields).EvaluateLayers;
      if (pEVar5 != (EvaluateLayer_array *)0x0) {
        if ((uint)pEVar5->max_length < 7) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((pEVar5->m_Items[6] != (EvaluateLayer_o *)0x0) &&
           (pSVar9 = (pEVar5->m_Items[6]->fields).childNodes,
           pSVar9 != (System_Collections_Generic_List_EvaluateModelNode__o *)0x0)) {
          if ((pSVar9->fields)._size == 0) {
LAB_180ac834c:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pEVar10 = ((pSVar9->fields)._items)->m_Items[0];
          if ((pEVar10 != (EvaluateModelNode_o *)0x0) &&
             (pUVar11 = (pEVar10->fields).to, pUVar11 != (UnityEngine_UI_Toggle_o *)0x0)) {
            UnityEngine_UI_Toggle__Set(pUVar11,1,CONCAT71((int7)((ulonglong)pFVar8 >> 8),1),0);
            pEVar5 = (__this->fields).EvaluateLayers;
            if (pEVar5 != (EvaluateLayer_array *)0x0) {
              if ((uint)pEVar5->max_length < 7) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((pEVar5->m_Items[6] != (EvaluateLayer_o *)0x0) &&
                 (pSVar9 = (pEVar5->m_Items[6]->fields).childNodes,
                 pSVar9 != (System_Collections_Generic_List_EvaluateModelNode__o *)0x0)) {
                if ((pSVar9->fields)._size == 0) goto LAB_180ac834c;
                pEVar10 = ((pSVar9->fields)._items)->m_Items[0];
                if (((pEVar10 != (EvaluateModelNode_o *)0x0) &&
                    (pUVar11 = (pEVar10->fields).to, pUVar11 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                   (pUVar12 = (pUVar11->fields).onValueChanged,
                   pUVar12 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEvent<bool>__Invoke
                            (pUVar12,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180ac8316:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluatePanel$$HidePanel @ 180ac8370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluatePanel__HidePanel(EvaluatePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar3;
  code *pcVar4;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ae = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).selectEffect;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_MessageManager;
      pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
      piVar3 = Method_EvaluatePanel_______________________;
      (pCallback->fields).super.super.method_ptr =
           *Method_EvaluatePanel_______________________;
      (pCallback->fields).super.super.method = (intptr_t)piVar3;
      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__RemoveHandler(__this_00,0x7d8,pCallback,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar2->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(__this_01,0x7b,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluatePanel$$.ctor @ 180ac84d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluatePanel___ctor(EvaluatePanel_o *__this,MethodInfo *method)

{
  EvaluateLayer_array *pEVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58d2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58d2 = '\x01';
  }
  pEVar1 = (EvaluateLayer_array *)FUN_18010dcc0(EvaluateLayer___TypeInfo,7);
  (__this->fields).EvaluateLayers = pEVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== EvaluatePanel.<>c$$.cctor @ 180ac8560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluatePanel_<>c___cctor(MethodInfo *method)

{
  EvaluatePanel___c_o *pEVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58d6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53574 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58d6 = '\x01';
  }
  pEVar1 = (EvaluatePanel___c_o *)FUN_18011e230(EvaluatePanel_<>c_TypeInfo);
  EvaluatePanel_<>c_TypeInfo->static_fields->__9 = pEVar1;
  return;
}


// ==== EvaluatePanel.<>c$$<OnInit>b__5_0 @ 180ac85e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluatePanel_<>c__<OnInit>b__5_0(EvaluatePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c596a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c596a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x7b,(MethodInfo *)0x0);
  return;
}


