// ==== EvaluateLayer$$InitLayerData @ 180ac5cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluateLayer__InitLayerData(EvaluateLayer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_EvaluateModelNode__o *pSVar3;
  EvaluateModelNode_array *pEVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  EvaluateModelNode_o *__this_00;
  undefined8 uVar8;
  int iVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar9 = 0;
  if (DAT_1826c58a2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21248 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2124c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58a2 = '\x01';
  }
  pSVar3 = (__this->fields).childNodes;
  if (pSVar3 != (System_Collections_Generic_List_EvaluateModelNode__o *)0x0) {
    iVar5 = (pSVar3->fields)._size;
    if (0 < iVar5) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar5,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    while( true ) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      if (lVar7 == 0) break;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ca918 = pcVar6;
      }
      iVar5 = (*DAT_1826ca918)(lVar7);
      if (iVar5 <= iVar9) {
        return;
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      if (lVar7 == 0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cac48 = pcVar6;
      }
      lVar7 = (*DAT_1826cac48)(lVar7,iVar9);
      if (lVar7 == 0) break;
      __this_00 = (EvaluateModelNode_o *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar7,Method_UnityEngine_Component_GetComponent<EvaluateModelNode>__);
      if (__this_00 == (EvaluateModelNode_o *)0x0) break;
      (__this_00->fields).Layer = (__this->fields).Layer;
      EvaluateModelNode__Init(__this_00,__this,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).childNodes;
      if ((pSVar3 == (System_Collections_Generic_List_EvaluateModelNode__o *)0x0) ||
         (pEVar4 = (pSVar3->fields)._items, pEVar4 == (EvaluateModelNode_array *)0x0)) break;
      iVar5 = (pSVar3->fields)._size;
      if (iVar5 == (int)pEVar4->max_length) {
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<EvaluateModelNode>_Add__ + 0x18) +
                      0xc0) + 0x60))(pSVar3,iVar5 + 1);
      }
      pEVar4 = (pSVar3->fields)._items;
      uVar2 = (pSVar3->fields)._size;
      (pSVar3->fields)._size = uVar2 + 1;
      if (pEVar4 == (EvaluateModelNode_array *)0x0) break;
      if ((uint)pEVar4->max_length <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pEVar4->m_Items[(int)uVar2] = __this_00;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar9 = iVar9 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluateLayer$$RefreshLayerData @ 180ac5f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluateLayer__RefreshLayerData(EvaluateLayer_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_RankLabelManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_RankLabelModel_o *pFVar5;
  FrameWork_EvaluationNodesOfEachLayer_array *pFVar6;
  TransitionPanel_o *pTVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c5951 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21254 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5951 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,0x7b,Method_FrameWork_UIManager_GetPanel<EvaluatePanel>__);
    if (pTVar7 != (TransitionPanel_o *)0x0) {
      if (DAT_1826c5912 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21298 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c5912 = '\x01';
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
         && (pFVar3 = (pFVar2->fields).GetRankLabelSystem,
            pFVar3 != (FrameWork_RankLabelManager_o *)0x0)) {
        FrameWork_RankLabelManager__CheckAllEvaluationCondition(pFVar3,(MethodInfo *)0x0);
        while (pUVar4 = (pTVar7->fields).BlackObj, pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (*(uint *)&pUVar4[1].klass <= uVar9) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0
              )) || ((pFVar3 = (pFVar2->fields).GetRankLabelSystem,
                     pFVar3 == (FrameWork_RankLabelManager_o *)0x0 ||
                     ((pFVar5 = (pFVar3->fields).model, pFVar5 == (FrameWork_RankLabelModel_o *)0x0
                      || (pFVar6 = (pFVar5->fields).EvaluationLayerData,
                         pFVar6 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0)))))) break;
          if ((uint)pFVar6->max_length <= uVar9) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((&pUVar4[1].monitor)[(int)uVar9] == (EvaluateLayer_o *)0x0) break;
          EvaluateLayer__SetLayerData
                    ((&pUVar4[1].monitor)[(int)uVar9],pFVar6->m_Items[(int)uVar9],false,
                     (MethodInfo *)0x0);
          uVar9 = uVar9 + 1;
          if (6 < (int)uVar9) {
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluateLayer$$SetLayerData @ 180ac6150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluateLayer__SetLayerData
               (EvaluateLayer_o *__this,FrameWork_EvaluationNodesOfEachLayer_o *data,bool isOnWill,
               MethodInfo *method)

{
  System_Collections_Generic_List_EvaluationNode__o *pSVar1;
  EvaluateModelNode_o *__this_00;
  FrameWork_EvaluationNode_o *data_00;
  undefined8 uVar2;
  undefined8 uVar3;
  Il2CppObject *message;
  System_Collections_Generic_List_EvaluateModelNode__o *pSVar4;
  uint uVar5;
  longlong lVar6;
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
  
  uVar5 = 0;
  if (DAT_1826c5983 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2125c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5983 = '\x01';
  }
  if (((data != (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) &&
      (pSVar1 = (data->fields).allnodes,
      pSVar1 != (System_Collections_Generic_List_EvaluationNode__o *)0x0)) &&
     (pSVar4 = (__this->fields).childNodes,
     pSVar4 != (System_Collections_Generic_List_EvaluateModelNode__o *)0x0)) {
    if ((pSVar1->fields)._size != (pSVar4->fields)._size) {
      local_res10[0] = (__this->fields).Layer;
      uVar3 = FUN_18011de60(int_TypeInfo,local_res10);
      uVar2 = STR_Layer___0___________View________272b030;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar3);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      message = (Il2CppObject *)System_String__FormatHelper(0,uVar2,&local_38,0);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(message,(MethodInfo *)0x0);
      return;
    }
    lVar6 = 0x20;
    while( true ) {
      if ((pSVar4->fields)._size <= (int)uVar5) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_EvaluateModelNode__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
LAB_180ac6329:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      __this_00 = *(EvaluateModelNode_o **)
                   ((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((__this_00 == (EvaluateModelNode_o *)0x0) ||
         (pSVar1 = (data->fields).allnodes,
         pSVar1 == (System_Collections_Generic_List_EvaluationNode__o *)0x0)) break;
      if ((uint)(pSVar1->fields)._size <= uVar5) goto LAB_180ac6329;
      data_00 = *(FrameWork_EvaluationNode_o **)
                 ((longlong)((pSVar1->fields)._items)->m_Items + lVar6 + -0x20);
      if (data_00 == (FrameWork_EvaluationNode_o *)0x0) break;
      if ((__this_00->fields).Rid == (data_00->fields)._Rid) {
        EvaluateModelNode__SetNodeData(__this_00,data_00,isOnWill,(MethodInfo *)0x0);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pSVar4 = (__this->fields).childNodes;
      if (pSVar4 == (System_Collections_Generic_List_EvaluateModelNode__o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


