// ==== PhoneCommunicationPanel.<ProcessBiaoBai>d__36$$MoveNext -> FUN_18035d080 @ 18035d080

void FUN_18035d080(int *param_1,ET_ETTask_bool__o *param_2)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *pSVar5;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array *pUVar6;
  longlong lVar7;
  System_Collections_Generic_List_BirthConInfo__o *births;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_UIManager_o *pFVar9;
  FrameWork_PlayerManager_o *pFVar10;
  PlayerDataSystem_o *pPVar11;
  PlayerDataModel_o *pPVar12;
  System_Collections_Generic_List_int__o *pSVar13;
  longlong *plVar14;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar15;
  bool bVar16;
  char cVar17;
  longlong lVar18;
  System_Object_array *pSVar19;
  TimeAsyncUtil_o *__this;
  Il2CppObject *pIVar20;
  undefined8 uVar21;
  uint uVar22;
  ET_ETTask_bool__o *pEVar23;
  ET_ETTask_bool__o *local_res10;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c2d77 == '\0') {
    local_68 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5025c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d77 = '\x01';
  }
  lVar4 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar23 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
      pEVar23 = (ET_ETTask_bool__o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar23 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
      if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
        pEVar23 = (ET_ETTask_bool__o *)0x0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      else {
        bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar23->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar23);
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      goto LAB_18035d476;
    }
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar4 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar21 = *(undefined8 *)(*(longlong *)(lVar4 + 0x58) + 0x38);
    plVar14 = *(longlong **)(lVar4 + 0xf0);
    if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar14 + 400))(plVar14,*(undefined8 *)(*plVar14 + 0x198));
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar8->fields).m_ResTools == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar23 = (ET_ETTask_bool__o *)
              FUN_18000a610(FrameWork_GameManager_TypeInfo->static_fields,uVar21);
    if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar23;
    if ((pEVar23->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar23;
      FUN_181248690(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<NPCConf>>,_PhoneCommunicationPanel_<ProcessBiaoBai>d__36>__
                   );
      return;
    }
  }
  if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_68,pEVar23);
  uVar21 = uStack_60;
  pUVar15 = local_68;
  if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(DialogHelp_TypeInfo);
  }
  pSVar5 = DialogHelp_TypeInfo->static_fields->npcConfigList;
  if (pSVar5 == (System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = (pSVar5->fields)._size;
  pUVar6 = (pSVar5->fields)._items;
  if (pUVar6 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array
                 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (iVar3 == (int)pUVar6->max_length) {
    (*(code *)**(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<AsyncOperationHandle<NPCConf>>_Add__ +
                    0x18) + 0xc0) + 0x60))(pSVar5,iVar3 + 1);
  }
  pUVar6 = (pSVar5->fields)._items;
  uVar22 = (pSVar5->fields)._size;
  (pSVar5->fields)._size = uVar22 + 1;
  if (pUVar6 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array
                 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pUVar6->max_length <= uVar22) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pUVar6->m_Items[(int)uVar22].fields.m_InternalOp = pUVar15;
  *(undefined8 *)&pUVar6->m_Items[(int)uVar22].fields.m_Version = uVar21;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  lVar18 = FUN_1817d3be0(&local_68,
                         Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<NPCConf>_get_Result__
                        );
  *(longlong *)(param_1 + 0xc) = lVar18;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar22 = 0;
  while( true ) {
    if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *(longlong *)(lVar18 + 200);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)*(uint *)(lVar7 + 0x18) <= (int)uVar22) {
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      goto LAB_18035d6a5;
    }
    if (*(uint *)(lVar7 + 0x18) <= uVar22) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0x10) + 0x20 + (longlong)(int)uVar22 * 8);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar7 + 0x18) == 0) break;
    if (*(int *)(lVar7 + 0x18) == 1) {
      births = *(System_Collections_Generic_List_BirthConInfo__o **)(lVar7 + 0x20);
      if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      bVar16 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
      if (bVar16) break;
      lVar18 = *(longlong *)(param_1 + 0xc);
    }
    uVar22 = uVar22 + 1;
  }
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(lVar7 + 0x10);
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar9 = (pFVar8->fields).m_UIManager;
  pSVar19 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  if (pFVar9 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar9,0x18,false,pSVar19,(MethodInfo *)0x0);
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar23 = TimeAsyncUtil__WaitAsyncFrame(__this,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar23;
  if ((pEVar23->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar23;
    FUN_181248690(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_PhoneCommunicationPanel_<ProcessBiaoBai>d__36>__
                 );
    return;
  }
LAB_18035d476:
  if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar23);
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar10 = (pFVar8->fields).m_PlayerManager;
  if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
  if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar12 = (pPVar11->fields).model;
  if (pPVar12 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar13 = (pPVar12->fields).alreadyBiaoBaiFriend;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar4 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pSVar13 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar17 = FUN_180002540(pSVar13,*(undefined4 *)(*(longlong *)(lVar4 + 0x58) + 0x10));
  if (cVar17 == '\0') {
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar8->fields).m_PlayerManager;
    if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
    if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar12 = (pPVar11->fields).model;
    if (pPVar12 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = (pPVar12->fields).alreadyBiaoBaiFriend;
    if (*(longlong *)(lVar4 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar13 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_180003cf0(pSVar13,*(undefined4 *)(*(longlong *)(lVar4 + 0x58) + 0x10));
  }
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar9 = (pFVar8->fields).m_UIManager;
  pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,5);
  pIVar20 = (Il2CppObject *)FUN_18011de60(PhonePanel_PhoneType_TypeInfo,&local_res10);
  if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar20 != (Il2CppObject *)0x0) &&
     (lVar18 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if ((int)pSVar19->max_length == 0) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pSVar19->m_Items[0] = pIVar20;
  pIVar20 = *(Il2CppObject **)(param_1 + 0xe);
  if ((pIVar20 != (Il2CppObject *)0x0) &&
     (lVar18 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if ((uint)pSVar19->max_length < 2) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pSVar19->m_Items[1] = pIVar20;
  pIVar20 = *(Il2CppObject **)(param_1 + 0xc);
  if ((pIVar20 != (Il2CppObject *)0x0) &&
     (lVar18 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if ((uint)pSVar19->max_length < 3) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pSVar19->m_Items[2] = pIVar20;
  if (pFVar9 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar9,10,false,pSVar19,(MethodInfo *)0x0);
LAB_18035d6a5:
  plVar14 = *(longlong **)(lVar4 + 0xf0);
  if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar14 + 0x1a0))(plVar14,*(undefined8 *)(*plVar14 + 0x1a8));
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


