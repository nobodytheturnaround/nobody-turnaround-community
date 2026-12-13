// ==== FrameWork.SceneManager.<CheckDaysStall>d__45$$MoveNext -> FUN_180450210 @ 180450210

StallNode_o * FUN_180450210(undefined4 *param_1)

{
  uint uVar1;
  FrameWork_SceneManager_o *__this;
  System_Collections_Generic_List_StallBirthData__o *pSVar2;
  StallBirthData_o *conf;
  bool bVar3;
  StallNode_o *pSVar4;
  uint uVar5;
  uint local_78;
  
  uVar5 = 0;
  if (DAT_1826c3330 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f44c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3330 = '\x01';
  }
  pSVar4 = (StallNode_o *)(ulonglong)local_78;
  __this = *(FrameWork_SceneManager_o **)(param_1 + 10);
  if (__this == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  while( true ) {
    pSVar2 = (__this->fields).DaysConditionStall;
    if (pSVar2 == (System_Collections_Generic_List_StallBirthData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = (pSVar2->fields)._size;
    if ((int)uVar1 <= (int)uVar5) break;
    if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    conf = ((pSVar2->fields)._items)->m_Items[(int)uVar5];
    bVar3 = FrameWork_SceneManager__CheckCondition(__this,conf,(MethodInfo *)0x0);
    pSVar4 = (StallNode_o *)(ulonglong)bVar3;
    if (bVar3) {
      bVar3 = FrameWork_SceneManager__CheckDestroyCondition(__this,conf,(MethodInfo *)0x0);
      pSVar4 = (StallNode_o *)(ulonglong)bVar3;
      if (!bVar3) {
        pSVar4 = FrameWork_SceneManager__CreateStall(__this,conf,(MethodInfo *)0x0);
      }
    }
    uVar5 = uVar5 + 1;
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    pSVar4 = (StallNode_o *)FUN_180c999f0();
  }
  return pSVar4;
}


// ==== FrameWork.SceneManager.<CheckHourStall>d__46$$MoveNext -> FUN_180450360 @ 180450360

void FUN_180450360(undefined4 *param_1)

{
  uint uVar1;
  FrameWork_SceneManager_o *__this;
  System_Collections_Generic_List_StallBirthData__o *pSVar2;
  StallBirthData_o *conf;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  UnityEngine_GameObject_o *pUVar5;
  PlayerMoveController_o *pPVar6;
  float fVar7;
  bool bVar8;
  char cVar9;
  bool bVar10;
  longlong lVar11;
  code *pcVar12;
  StallNode_o *__this_00;
  longlong *plVar13;
  undefined8 uVar14;
  char cVar15;
  uint uVar16;
  float fVar17;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  PlayerMoveController_o *local_68;
  undefined8 local_60;
  
  if (DAT_1826c334b == '\0') {
    local_e8 = (longlong *)0x0;
    uStack_e0 = 0;
    uStack_d8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f454 + DAT_1826bf490),&local_e8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c334b = '\x01';
  }
  fVar7 = DAT_1823665b8;
  __this = *(FrameWork_SceneManager_o **)(param_1 + 0xc);
  cVar15 = '\x01';
  lVar11 = *(longlong *)(param_1 + 10);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar11 + 0x18) != 0) {
    if ((int)*(longlong *)(lVar11 + 0x18) == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    plVar13 = *(longlong **)(lVar11 + 0x20);
    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(Il2CppClass **)(*plVar13 + 0x40) != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar13);
    }
    cVar15 = (char)plVar13[2];
  }
  bVar10 = false;
  uVar16 = 0;
  if (__this == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    pSVar2 = (__this->fields).HourConditionStall;
    if (pSVar2 == (System_Collections_Generic_List_StallBirthData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = (pSVar2->fields)._size;
    if ((int)uVar1 <= (int)uVar16) {
      if (bVar10 != false) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pFVar3->fields).m_PlayerManager;
        if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar6 = (pFVar4->fields).PlayerMove;
        if (pPVar6 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826c40a6 == '\0') {
          local_e8 = (longlong *)0x0;
          uStack_e0 = 0;
          uStack_d8 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39480 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39484 + DAT_1826bf490),
                        &local_e8);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c40a6 = '\x01';
        }
        local_8c = 0;
        local_60 = 0;
        local_68 = pPVar6;
        lVar11 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (((*(longlong *)(lVar11 + 0x40) != 0) &&
            (plVar13 = *(longlong **)(*(longlong *)(lVar11 + 0x40) + 0x18),
            plVar13 != (longlong *)0x0)) ||
           (plVar13 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
           plVar13 != (longlong *)0x0)) {
          (**(code **)(*plVar13 + 400))(plVar13,*(undefined8 *)(*plVar13 + 0x198));
        }
        uStack_e0 = 0;
        uStack_d8 = 0;
        uStack_d0 = 0;
        local_e8._0_4_ = SUB84(plVar13,0);
        local_e8._4_4_ = (undefined4)((ulonglong)plVar13 >> 0x20);
        local_88 = (undefined4)local_e8;
        uStack_84 = local_e8._4_4_;
        uStack_80 = 0;
        uStack_7c = 0;
        local_78 = 0;
        uStack_74 = 0;
        uStack_70 = 0;
        uStack_6c = 0;
        local_90 = 0xffffffff;
        local_e8 = plVar13;
        FUN_181c9d150(&local_e8,&local_90,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PlayerMoveController_<CheckWrapAgentPos>d__39>__
                     );
      }
      *param_1 = 0xfffffffe;
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_180c999f0();
      }
      return;
    }
    if (uVar1 <= uVar16) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    conf = ((pSVar2->fields)._items)->m_Items[(int)uVar16];
    bVar8 = FrameWork_SceneManager__CheckCondition(__this,conf,(MethodInfo *)0x0);
    if ((bVar8) &&
       (bVar8 = FrameWork_SceneManager__CheckDestroyCondition(__this,conf,(MethodInfo *)0x0), !bVar8
       )) {
      if (cVar15 != '\0') {
        if (conf == (StallBirthData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((conf->fields).isCheckDistance != false) {
          plVar13 = *(longlong **)&(conf->fields).pos.fields;
          fVar17 = (conf->fields).pos.fields.z;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar4 = (pFVar3->fields).m_PlayerManager;
          if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar5 = (pFVar4->fields).PlayerPrefab;
          if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar11 = UnityEngine_GameObject__get_transform(pUVar5,0);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_c8 = 0;
          local_c0 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar12 == (code *)0x0) {
              uVar14 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cade8 = pcVar12;
          }
          (*DAT_1826cade8)(lVar11,&local_c8);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_a8 = local_c8;
          local_a0 = local_c0;
          uStack_e0 = CONCAT44(uStack_e0._4_4_,fVar17);
          local_e8 = plVar13;
          fVar17 = (float)UnityEngine_Vector3__Distance(&local_e8,&local_a8);
          if (fVar17 <= fVar7) {
            pSVar2 = (__this->fields).CatchStallList;
            if (pSVar2 == (System_Collections_Generic_List_StallBirthData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            cVar9 = System_Collections_Generic_List<Node>__Contains(pSVar2,conf);
            if (cVar9 == '\0') {
              pSVar2 = (__this->fields).CatchStallList;
              if (pSVar2 == (System_Collections_Generic_List_StallBirthData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              System_Collections_Generic_List<lossItemInfo>__Add(pSVar2,conf);
            }
            goto LAB_180450605;
          }
        }
      }
      __this_00 = FrameWork_SceneManager__CreateStall(__this,conf,(MethodInfo *)0x0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar9 = UnityEngine_Object__op_Inequality(__this_00);
      if ((cVar9 != '\0') && (bVar10 == false)) {
        if (__this_00 == (StallNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        bVar10 = StallNode__CheckIsTrigger(__this_00,(MethodInfo *)0x0);
      }
    }
LAB_180450605:
    uVar16 = uVar16 + 1;
  } while( true );
}


// ==== FrameWork.SceneManager.<CheckTaskStall>d__43$$MoveNext -> FUN_180450890 @ 180450890

StallNode_o * FUN_180450890(undefined4 *param_1)

{
  uint uVar1;
  FrameWork_SceneManager_o *__this;
  System_Collections_Generic_List_StallBirthData__o *pSVar2;
  StallBirthData_o *conf;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  UnityEngine_GameObject_o *pUVar5;
  float fVar6;
  bool bVar7;
  longlong lVar8;
  code *pcVar9;
  StallNode_o *pSVar10;
  undefined8 uVar11;
  uint uVar12;
  float fVar13;
  uint local_c8;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar12 = 0;
  if (DAT_1826c32fc == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f474 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c32fc = '\x01';
  }
  fVar6 = DAT_1823665b8;
  pSVar10 = (StallNode_o *)(ulonglong)local_c8;
  __this = *(FrameWork_SceneManager_o **)(param_1 + 10);
  if (__this == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    pSVar2 = (__this->fields).TaskConditionStall;
    if (pSVar2 == (System_Collections_Generic_List_StallBirthData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = (pSVar2->fields)._size;
    if ((int)uVar1 <= (int)uVar12) {
      *param_1 = 0xfffffffe;
      if (*(longlong *)(param_1 + 2) != 0) {
        pSVar10 = (StallNode_o *)FUN_180c999f0();
      }
      return pSVar10;
    }
    if (uVar1 <= uVar12) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    conf = ((pSVar2->fields)._items)->m_Items[(int)uVar12];
    bVar7 = FrameWork_SceneManager__CheckCondition(__this,conf,(MethodInfo *)0x0);
    pSVar10 = (StallNode_o *)(ulonglong)bVar7;
    if (bVar7) {
      bVar7 = FrameWork_SceneManager__CheckDestroyCondition(__this,conf,(MethodInfo *)0x0);
      pSVar10 = (StallNode_o *)(ulonglong)bVar7;
      if (!bVar7) {
        if (conf == (StallBirthData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((conf->fields).isCheckDistance != false) {
          uVar11._0_4_ = (conf->fields).pos.fields.x;
          uVar11._4_4_ = (conf->fields).pos.fields.y;
          fVar13 = (conf->fields).pos.fields.z;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar4 = (pFVar3->fields).m_PlayerManager;
          if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar5 = (pFVar4->fields).PlayerPrefab;
          if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar8 = UnityEngine_GameObject__get_transform(pUVar5,0);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_88 = 0;
          local_80 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cade8 = pcVar9;
          }
          (*DAT_1826cade8)(lVar8,&local_88);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_78 = local_88;
          local_70 = local_80;
          local_60 = CONCAT44(local_60._4_4_,fVar13);
          local_68 = uVar11;
          fVar13 = (float)UnityEngine_Vector3__Distance(&local_68,&local_78);
          if (fVar13 <= fVar6) {
            pSVar2 = (__this->fields).CatchStallList;
            if (pSVar2 == (System_Collections_Generic_List_StallBirthData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar10 = (StallNode_o *)System_Collections_Generic_List<Node>__Contains(pSVar2,conf);
            if ((char)pSVar10 == '\0') {
              pSVar2 = (__this->fields).CatchStallList;
              if (pSVar2 == (System_Collections_Generic_List_StallBirthData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar10 = (StallNode_o *)
                        System_Collections_Generic_List<lossItemInfo>__Add(pSVar2,conf);
            }
            goto LAB_180450ac5;
          }
        }
        pSVar10 = FrameWork_SceneManager__CreateStall(__this,conf,(MethodInfo *)0x0);
      }
    }
LAB_180450ac5:
    uVar12 = uVar12 + 1;
  } while( true );
}


// ==== FrameWork.SceneManager.<LoadGuideGoToCity>d__35$$MoveNext -> FUN_180450b90 @ 180450b90

void FUN_180450b90(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  longlong lVar2;
  ResTools_o *__this;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  char cVar6;
  code *pcVar7;
  UnityEngine_GameObject_o *obj;
  longlong lVar8;
  undefined8 uVar9;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar10;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  UnityEngine_Vector3_o local_38;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c3315 == '\0') {
    local_38.fields.x = 0.0;
    local_38.fields.y = 0.0;
    local_38.fields.z = 0.0;
    uStack_2c = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3315 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    pEVar10 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 6);
    if (pEVar10 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar10->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar10->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar10);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar3->fields).m_ResTools;
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_38.fields.x = 0.0;
    local_38.fields.y = 0.0;
    local_38.fields.z = 0.0;
    pEVar10 = ResTools__InstantiatePrefabTest
                        (__this,STR_GoToCity_2727770,(UnityEngine_Transform_o *)0x0,&local_38,
                         (MethodInfo *)0x0);
    if (pEVar10 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar10;
    if ((pEVar10->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 6) = pEVar10;
      FUN_180430580(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SceneManager_<LoadGuideGoToCity>d__35>__
                   );
      return;
    }
  }
  if (pEVar10 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_38);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(float *)(lVar2 + 0x118) = local_38.fields.x;
  *(float *)(lVar2 + 0x11c) = local_38.fields.y;
  *(float *)(lVar2 + 0x120) = local_38.fields.z;
  *(undefined4 *)(lVar2 + 0x124) = uStack_2c;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_CameraManager;
  if (pFVar4 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = (pFVar4->fields).MainCamera;
  if (pUVar5 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cda70 = pcVar7;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar5);
  Extension__SetVisable(obj,false,(MethodInfo *)0x0);
  lVar8 = FUN_1817d3be0(lVar2 + 0x118,
                        Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                       );
  *(longlong *)(lVar2 + 0x110) = lVar8;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar8 = (*DAT_1826cbf40)(lVar8);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38.fields.x = 100.0;
  local_38.fields.y = 100.0;
  local_38.fields.z = 0.0;
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240(
                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ca9c0 = pcVar7;
  }
  (*DAT_1826ca9c0)(lVar8);
  uVar9 = *(undefined8 *)(lVar2 + 0x98);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Inequality(uVar9,0,0);
  if (cVar6 != '\0') {
    lVar2 = *(longlong *)(lVar2 + 0x98);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(lVar2);
  }
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.SceneManager.<LoadSceneConfData>d__36$$MoveNext -> FUN_180451360 @ 180451360

/* WARNING: Type propagation algorithm not settling */

void FUN_180451360(int *param_1,ET_ETAsyncTaskMethodBuilder_Fields param_2)

{
  byte bVar1;
  int iVar2;
  Il2CppObject *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_TimerManager_o *__this;
  FrameWork_MessageManager_o *pFVar5;
  intptr_t *piVar6;
  char cVar7;
  void *pvVar8;
  Il2CppClass *pIVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  FrameWork_TimerCallback_o *pCallback;
  FrameWork_MessageCallback_o *pFVar14;
  ET_ETAsyncTaskMethodBuilder_o EVar15;
  ET_ETAsyncTaskMethodBuilder_Fields local_res10;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  ET_ETAsyncTaskMethodBuilder_o local_78;
  Il2CppObject *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined4 local_40;
  
  local_res10.tcs = param_2.tcs;
  if (DAT_1826c3362 == '\0') {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe24 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3362 = '\x01';
  }
  iVar2 = *param_1;
  pIVar3 = *(Il2CppObject **)(param_1 + 4);
  if (iVar2 == 0) {
    EVar15.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs;
    if (EVar15.fields.tcs == (ET_ETTask_o *)0x0) {
      EVar15.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)EVar15.fields.tcs + 0x128) < bVar1) ||
         (*(ET_ETTask_c **)
           (*(longlong *)(*(longlong *)EVar15.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar15.fields.tcs);
      }
    }
    param_1[6] = 0;
    param_1[7] = 0;
    *param_1 = -1;
LAB_18045184f:
    if (EVar15.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask__GetResult((ET_ETTask_o *)EVar15.fields.tcs,(MethodInfo *)0x0);
    if (pIVar3 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c3304 == '\0') {
      local_98 = 0;
      local_90 = 0;
      local_88 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40c50 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40c54 + DAT_1826bf490),&local_98)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
      DAT_1826c3304 = '\x01';
    }
    local_7c = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    local_70 = pIVar3;
    local_78 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
    local_80 = 0xffffffff;
    FUN_180453d60(&local_80);
    if (local_78.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_78.fields.tcs;
    EVar15.fields.tcs = local_78.fields.tcs;
    if (*(char *)((longlong)local_78.fields.tcs + 0x11) == '\0') {
      *param_1 = 1;
      ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs =
           (ET_ETTask_o *)local_78.fields.tcs;
      FUN_1804306e0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_SceneManager_<LoadSceneConfData>d__36>__
                   );
      return;
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        EVar15.fields.tcs =
             (ET_ETAsyncTaskMethodBuilder_Fields)
             ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs;
        if (EVar15.fields.tcs == (ET_ETTask_o *)0x0) {
          EVar15.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
          param_1[6] = 0;
          param_1[7] = 0;
          *param_1 = -1;
        }
        else {
          bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
          if ((*(byte *)(*(longlong *)EVar15.fields.tcs + 0x128) < bVar1) ||
             (*(ET_ETTask_c **)
               (*(longlong *)(*(longlong *)EVar15.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
              ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(EVar15.fields.tcs);
          }
          param_1[6] = 0;
          param_1[7] = 0;
          *param_1 = -1;
        }
        goto LAB_1804519c9;
      }
      pvVar8 = (void *)FUN_18011e230(System_Collections_Generic_List<Node>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pvVar8,Method_System_Collections_Generic_List<Node>__ctor__);
      if (pIVar3 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar3[1].monitor = pvVar8;
      pIVar9 = (Il2CppClass *)
               FUN_18011e230(System_Collections_Generic_List<NPCBirthGameNode>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pIVar9,Method_System_Collections_Generic_List<NPCBirthGameNode>__ctor__);
      pIVar3[2].klass = pIVar9;
      pvVar8 = (void *)FUN_18011e230(System_Collections_Generic_List<NPCGroupBirthGameNode>_TypeInfo
                                    );
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pvVar8,Method_System_Collections_Generic_List<NPCGroupBirthGameNode>__ctor__);
      pIVar3[2].monitor = pvVar8;
      pIVar9 = (Il2CppClass *)FUN_18011e230(System_Collections_Generic_List<StallNode>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pIVar9,Method_System_Collections_Generic_List<StallNode>__ctor__);
      pIVar3[4].klass = pIVar9;
      pvVar8 = (void *)FUN_18011e230(System_Collections_Generic_List<PickNode>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pvVar8,Method_System_Collections_Generic_List<PickNode>__ctor__);
      pIVar3[4].monitor = pvVar8;
      pIVar3[1].klass = pIVar3[0xb].monitor;
      uVar12 = STR_npcParent_2727b90;
      if (DAT_1826cc5b8 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cc5b8 = pcVar10;
      }
      pIVar9 = (Il2CppClass *)(*DAT_1826cc5b8)(uVar12);
      pIVar3[6].klass = pIVar9;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar7 = UnityEngine_Object__op_Equality(pIVar9,0,0);
      if (cVar7 != '\0') {
        pIVar9 = (Il2CppClass *)FUN_18011e230(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor(pIVar9,STR_npcParent_2727b90,0);
        pIVar3[6].klass = pIVar9;
      }
      pIVar9 = pIVar3[6].klass;
      if (pIVar9 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      lVar11 = (*DAT_1826cbf40)(pIVar9);
      pIVar9 = pIVar3[1].klass;
      if (pIVar9 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      uVar12 = (*DAT_1826cbf40)(pIVar9);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Transform__SetParent(lVar11,uVar12,0);
      pIVar9 = pIVar3[6].klass;
      if (pIVar9 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      lVar11 = (*DAT_1826cbf40)(pIVar9);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar13 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_98,0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = *puVar13;
      local_40 = *(undefined4 *)(puVar13 + 1);
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ca9c0 = pcVar10;
      }
      (*DAT_1826ca9c0)();
      if (DAT_1826c3341 == '\0') {
        local_98 = 0;
        local_90 = 0;
        local_88 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40c60 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40c64 + DAT_1826bf490),
                      &local_98);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
        DAT_1826c3341 = '\x01';
      }
      local_7c = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      local_70 = pIVar3;
      local_78 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
      local_80 = 0xffffffff;
      FUN_180455b00(&local_80);
      if (local_78.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = local_78.fields.tcs;
      EVar15.fields.tcs = local_78.fields.tcs;
      if (*(char *)((longlong)local_78.fields.tcs + 0x11) == '\0') {
        *param_1 = 0;
        ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs =
             (ET_ETTask_o *)local_78.fields.tcs;
        FUN_1804306e0(param_1 + 2,&local_res10,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_SceneManager_<LoadSceneConfData>d__36>__
                     );
        return;
      }
      goto LAB_18045184f;
    }
    EVar15.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs;
    if (EVar15.fields.tcs == (ET_ETTask_o *)0x0) {
      EVar15.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)EVar15.fields.tcs + 0x128) < bVar1) ||
         (*(ET_ETTask_c **)
           (*(longlong *)(*(longlong *)EVar15.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar15.fields.tcs);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  if (EVar15.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)EVar15.fields.tcs,(MethodInfo *)0x0);
  if (pIVar3 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c335b == '\0') {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40c58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40c5c + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c335b = '\x01';
  }
  local_7c = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_70 = pIVar3;
  local_78 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_80 = 0xffffffff;
  FUN_180454fc0(&local_80);
  if (local_78.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = local_78.fields.tcs;
  EVar15.fields.tcs = local_78.fields.tcs;
  if (*(uint8_t *)((longlong)local_78.fields.tcs + 0x11) == 0) {
    *param_1 = 2;
    ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs = (ET_ETTask_o *)local_78.fields.tcs;
    FUN_1804306e0(param_1 + 2,&local_res10,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_SceneManager_<LoadSceneConfData>d__36>__
                 );
    return;
  }
LAB_1804519c9:
  if (EVar15.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)EVar15.fields.tcs,(MethodInfo *)0x0);
  if (DAT_1826d36d0 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0(
                                   "UnityEngine.AI.NavMesh::set_avoidancePredictionTime(System.Single)"
                                   );
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.AI.NavMesh::set_avoidancePredictionTime(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d36d0 = pcVar10;
  }
  (*DAT_1826d36d0)(DAT_182365f50);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar4->fields).m_TimerManager;
  pCallback = (FrameWork_TimerCallback_o *)FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
  piVar6 = Method_FrameWork_SceneManager_CheckAllNPCStallAttack__;
  (pCallback->fields).super.super.method_ptr =
       *Method_FrameWork_SceneManager_CheckAllNPCStallAttack__;
  (pCallback->fields).super.super.method = (intptr_t)piVar6;
  (pCallback->fields).super.super.m_target = pIVar3;
  if (__this == (FrameWork_TimerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TimerManager__AddTimer
            (__this,STR_CheckNPCAttract_2726ee8,DAT_182365db4,pCallback,false,-1,true,
             (MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar4->fields).m_MessageManager;
  pFVar14 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
  piVar6 = Method_FrameWork_SceneManager_CheckDaysStall__;
  (pFVar14->fields).super.super.method_ptr = *Method_FrameWork_SceneManager_CheckDaysStall__;
  (pFVar14->fields).super.super.method = (intptr_t)piVar6;
  (pFVar14->fields).super.super.m_target = pIVar3;
  if (pFVar5 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__AddHandler(pFVar5,0xfa1,pFVar14,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar4->fields).m_MessageManager;
  pFVar14 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
  piVar6 = Method_FrameWork_SceneManager_CheckTaskStall__;
  (pFVar14->fields).super.super.method_ptr = *Method_FrameWork_SceneManager_CheckTaskStall__;
  (pFVar14->fields).super.super.method = (intptr_t)piVar6;
  (pFVar14->fields).super.super.m_target = pIVar3;
  if (pFVar5 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__AddHandler(pFVar5,0xfa3,pFVar14,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar4->fields).m_MessageManager;
  pFVar14 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
  piVar6 = Method_FrameWork_SceneManager_CheckHourStall__;
  (pFVar14->fields).super.super.method_ptr = *Method_FrameWork_SceneManager_CheckHourStall__;
  (pFVar14->fields).super.super.method = (intptr_t)piVar6;
  (pFVar14->fields).super.super.m_target = pIVar3;
  if (pFVar5 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__AddHandler(pFVar5,0xfa2,pFVar14,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.SceneManager.<LoadScenePrefab>d__32$$MoveNext -> FUN_180451d50 @ 180451d50

void FUN_180451d50(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  System_Type_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *pFVar4;
  intptr_t *piVar5;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  UnityEngine_AsyncOperation_o *pUVar7;
  code *pcVar8;
  longlong lVar9;
  Il2CppClass *pIVar10;
  void *pvVar11;
  undefined8 *puVar12;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 uVar13;
  Il2CppObject *pIVar14;
  MethodInfo *pMVar15;
  System_Runtime_Serialization_SerializationEntry_o *pSVar16;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  void *local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c3350 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3350 = '\x01';
  }
  pIVar14 = *(Il2CppObject **)(param_1 + 4);
  if (*param_1 == 0) {
    pSVar16 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6);
    if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (pSVar16->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar16);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pSVar16 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6);
      if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
        pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      else {
        pSVar2 = (pSVar16->fields).m_type;
        bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter<AsyncOperation>_TypeInfo->_2).
                typeHierarchyDepth;
        if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
           (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_AsyncOperation__c **)
             ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
            IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter<AsyncOperation>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar16);
        }
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      goto LAB_180452042;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  CONCAT44(local_res10._4_4_,DAT_182365df8);
    pIVar6 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
    if (pParam == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar6 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pParam->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pParam->m_Items[0] = pIVar6;
    if (pFVar4 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0x7d2,pParam,(MethodInfo *)0x0);
    lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar9 + 0x10) = 0x3e4ccccd;
    pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
    local_res10 = pSVar16;
    if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar16->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6) = pSVar16;
      FUN_18042ee90(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SceneManager_<LoadScenePrefab>d__32>__
                   );
      return;
    }
  }
  if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar15 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar16->fields).m_name);
  if (pSVar16[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar14 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar16,pMVar15);
    uVar13 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar14,0);
    FUN_1800021e0(uVar13);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar13,0);
  }
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar7 = UnityEngine_SceneManagement_SceneManager__LoadSceneAsync
                     (STR_CityScene_2727118,1,(MethodInfo *)0x0);
  if (DAT_1826c7fd5 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27f50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27f54 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7fd5 = '\x01';
  }
  pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)
            IEnumeratorAwaitExtensions__GetAwaiterReturnSelf<WWW>(pUVar7);
  local_res10 = pSVar16;
  if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)&(pSVar16->fields).m_name == '\0') {
    *param_1 = 1;
    *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6) = pSVar16;
    FUN_18042ee90(param_1 + 2,&local_res10,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter<AsyncOperation>,_SceneManager_<LoadScenePrefab>d__32>__
                 );
    return;
  }
LAB_180452042:
  if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar15 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar16->fields).m_name);
  uVar13 = STR_Scene_2727ae0;
  if (pSVar16[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar14 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar16,pMVar15);
    uVar13 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar14,0);
    FUN_1800021e0(uVar13);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar13,0);
  }
  if (DAT_1826cc5b8 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cc5b8 = pcVar8;
  }
  lVar9 = (*DAT_1826cc5b8)(uVar13);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  pIVar10 = (Il2CppClass *)(*DAT_1826cbf40)(lVar9);
  if (pIVar14 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar14[0xb].klass = pIVar10;
  uVar13 = STR_CityArt_27278b8;
  if (DAT_1826cc5b8 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cc5b8 = pcVar8;
  }
  pvVar11 = (void *)(*DAT_1826cc5b8)(uVar13);
  if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar14[0xb].monitor = pvVar11;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  lVar9 = (*DAT_1826cbf40)(pvVar11);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar12 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58 = (void *)*puVar12;
  local_50 = *(undefined4 *)(puVar12 + 1);
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240(
                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826ca9c0 = pcVar8;
  }
  (*DAT_1826ca9c0)(lVar9,&local_58);
  pvVar11 = pIVar14[0xb].monitor;
  if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  lVar9 = (*DAT_1826cbf40)(pvVar11);
  puVar12 = (undefined8 *)UnityEngine_Vector3__get_one(&local_48,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58 = (void *)*puVar12;
  local_50 = *(undefined4 *)(puVar12 + 1);
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cae70 = pcVar8;
  }
  (*DAT_1826cae70)(lVar9,&local_58);
  pvVar11 = pIVar14[0xb].monitor;
  if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  lVar9 = (*DAT_1826cbf40)(pvVar11);
  puVar12 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58 = (void *)*puVar12;
  local_50 = *(undefined4 *)(puVar12 + 1);
  UnityEngine_Transform__set_localEulerAngles(lVar9,&local_58,0);
  pvVar11 = pIVar14[0xb].monitor;
  if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  lVar9 = (*DAT_1826cbf40)(pvVar11);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar10 = (Il2CppClass *)UnityEngine_Transform__Find(lVar9,STR_Ctiy_Range_2726d10,0);
  pIVar14[0xc].klass = pIVar10;
  pvVar11 = pIVar14[0xb].monitor;
  if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  lVar9 = (*DAT_1826cbf40)(pvVar11);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar9 = UnityEngine_Transform__Find(lVar9,STR_PlayerBorn_2727538,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cdc30 = pcVar8;
  }
  lVar9 = (*DAT_1826cdc30)(lVar9);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58 = (void *)0x0;
  local_50 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cade8 = pcVar8;
  }
  (*DAT_1826cade8)(lVar9,&local_58);
  pIVar14[0xc].monitor = local_58;
  *(undefined4 *)&pIVar14[0xd].klass = local_50;
  pvVar11 = pIVar14[0xb].monitor;
  if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  lVar9 = (*DAT_1826cbf40)(pvVar11);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar9 = UnityEngine_Transform__Find(lVar9,STR_Light_Directional_Light_2726d48,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pvVar11 = (void *)UnityEngine_Component__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_Component_GetComponent<Light>__);
  pIVar14[0xd].monitor = pvVar11;
  pvVar11 = pIVar14[0xb].monitor;
  if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  lVar9 = (*DAT_1826cbf40)(pvVar11);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar9 = UnityEngine_Transform__Find(lVar9,STR_Light_2727850,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar8 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cda70 = pcVar8;
  }
  pvVar11 = (void *)(*DAT_1826cda70)(lVar9);
  pIVar14[9].monitor = pvVar11;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_MessageManager;
  pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
  piVar5 = Method_FrameWork_SceneManager_ChangeLight__;
  (pCallback->fields).super.super.method_ptr = *Method_FrameWork_SceneManager_ChangeLight__;
  (pCallback->fields).super.super.method = (intptr_t)piVar5;
  (pCallback->fields).super.super.m_target = pIVar14;
  if (pFVar4 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__AddHandler(pFVar4,0x138d,pCallback,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.SceneManager.<LoadStallNode>d__37$$MoveNext -> FUN_180452880 @ 180452880

void FUN_180452880(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  FrameWork_SceneManager_o *__this;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *__this_00;
  char cVar5;
  int32_t iVar6;
  System_Collections_Generic_List_ETTask__o *tasks;
  ET_ETTask_o *pEVar7;
  ET_ETTask_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c334c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe64 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c334c = '\x01';
  }
  __this = *(FrameWork_SceneManager_o **)(param_1 + 4);
  if (*param_1 == 0) {
    pEVar7 = *(ET_ETTask_o **)(param_1 + 6);
    if (pEVar7 == (ET_ETTask_o *)0x0) {
      pEVar7 = (ET_ETTask_o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar7);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar7 = *(ET_ETTask_o **)(param_1 + 6);
      if (pEVar7 == (ET_ETTask_o *)0x0) {
        pEVar7 = (ET_ETTask_o *)0x0;
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar7->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar7);
        }
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      goto LAB_180452b3f;
    }
    tasks = (System_Collections_Generic_List_ETTask__o *)
            FUN_18011e230(System_Collections_Generic_List<ETTask>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor(tasks);
    if (__this == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = FrameWork_SceneManager__OnLoadStallNodeData(__this,(MethodInfo *)0x0);
    if (tasks == (System_Collections_Generic_List_ETTask__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (tasks,pEVar7,Method_System_Collections_Generic_List<ETTask>_Add__);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_TaskManager;
    if (pFVar3 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar3->fields).holdtasklist == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar5 = System_Collections_Generic_List<Node>__Contains();
    if (cVar5 == '\0') {
LAB_180452aa4:
      FrameWork_SceneManager__OnLoadPickNodeData(__this,(MethodInfo *)0x0);
      System_Collections_Generic_List<lossItemInfo>__Add(tasks);
    }
    else {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar2->fields).testVersion != 1) goto LAB_180452aa4;
      pFVar4 = (pFVar2->fields).m_PlayerManager;
      if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar4->fields).PlayerConf;
      if (__this_00 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar6 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0);
      if (1 < iVar6) goto LAB_180452aa4;
    }
    pEVar7 = (ET_ETTask_o *)
             ET_ETTaskHelper__WaitAll(tasks,(ET_ETCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
    if (((ET_ETTask_bool__Fields *)&pEVar7->fields)->state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 6) = pEVar7;
      FUN_180430840(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SceneManager_<LoadStallNode>d__37>__
                   );
      return;
    }
  }
  if (pEVar7 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar7);
  if (__this == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__OnLoadTaskTriggerNode(__this,(MethodInfo *)0x0);
  FrameWork_SceneManager__OnLoadTakeOutTriggerNode(__this,(MethodInfo *)0x0);
  FrameWork_SceneManager__OnLoadMovingfurnitureNode(__this,(MethodInfo *)0x0);
  pEVar7 = FrameWork_SceneManager__OnLoadTriggerAreaNode(__this,(MethodInfo *)0x0);
  if (pEVar7 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar7;
  if ((pEVar7->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_o **)(param_1 + 6) = pEVar7;
    FUN_180430840(param_1 + 2,&local_res10,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_SceneManager_<LoadStallNode>d__37>__
                 );
    return;
  }
LAB_180452b3f:
  if (pEVar7 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar7,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.SceneManager.<NightLoadData>d__38$$MoveNext -> FUN_180452f00 @ 180452f00

void FUN_180452f00(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  int iVar2;
  FrameWork_SceneManager_o *__this;
  TimeAsyncUtil_o *__this_00;
  ET_ETTask_o *pEVar3;
  System_Collections_Generic_List_ETTask__o *tasks;
  ET_ETTask_o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3332 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3332 = '\x01';
  }
  iVar2 = *param_1;
  __this = *(FrameWork_SceneManager_o **)(param_1 + 4);
  if (iVar2 == 0) {
    pEVar3 = *(ET_ETTask_o **)(param_1 + 6);
    if (pEVar3 == (ET_ETTask_o *)0x0) {
      pEVar3 = (ET_ETTask_o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar3->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar3);
      }
    }
    param_1[6] = 0;
    param_1[7] = 0;
    *param_1 = -1;
    if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_180453116:
    FUN_1800028d0(pEVar3);
    tasks = (System_Collections_Generic_List_ETTask__o *)
            FUN_18011e230(System_Collections_Generic_List<ETTask>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor(tasks);
    if (__this == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar3 = FrameWork_SceneManager__OnLoadStallNodeData(__this,(MethodInfo *)0x0);
    if (tasks == (System_Collections_Generic_List_ETTask__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (tasks,pEVar3,Method_System_Collections_Generic_List<ETTask>_Add__);
    FrameWork_SceneManager__OnLoadPickNodeData(__this,(MethodInfo *)0x0);
    System_Collections_Generic_List<lossItemInfo>__Add(tasks);
    pEVar3 = (ET_ETTask_o *)
             ET_ETTaskHelper__WaitAll(tasks,(ET_ETCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar3;
    if (((ET_ETTask_bool__Fields *)&pEVar3->fields)->state == 0) {
      *param_1 = 1;
      *(ET_ETTask_o **)(param_1 + 6) = pEVar3;
      FUN_1804309a0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SceneManager_<NightLoadData>d__38>__
                   );
      return;
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        pEVar3 = *(ET_ETTask_o **)(param_1 + 6);
        if (pEVar3 == (ET_ETTask_o *)0x0) {
          pEVar3 = (ET_ETTask_o *)0x0;
          param_1[6] = 0;
          param_1[7] = 0;
          *param_1 = -1;
        }
        else {
          bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
          if (((pEVar3->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pEVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pEVar3);
          }
          param_1[6] = 0;
          param_1[7] = 0;
          *param_1 = -1;
        }
        goto LAB_1804531e7;
      }
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar3 = (ET_ETTask_o *)
               TimeAsyncUtil__WaitAsyncFrame
                         (__this_00,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar3;
      if (((ET_ETTask_bool__Fields *)&pEVar3->fields)->state == 0) {
        *param_1 = 0;
        *(ET_ETTask_o **)(param_1 + 6) = pEVar3;
        FUN_1804309a0(param_1 + 2,&local_res10,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SceneManager_<NightLoadData>d__38>__
                     );
        return;
      }
      goto LAB_180453116;
    }
    pEVar3 = *(ET_ETTask_o **)(param_1 + 6);
    if (pEVar3 == (ET_ETTask_o *)0x0) {
      pEVar3 = (ET_ETTask_o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar3->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar3);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar3);
  if (__this == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar3 = FrameWork_SceneManager__OnLoadTriggerAreaNode(__this,(MethodInfo *)0x0);
  if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar3;
  if ((pEVar3->fields).state == 0) {
    *param_1 = 2;
    *(ET_ETTask_o **)(param_1 + 6) = pEVar3;
    FUN_1804309a0(param_1 + 2,&local_res10,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_SceneManager_<NightLoadData>d__38>__
                 );
    return;
  }
LAB_1804531e7:
  if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar3,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.SceneManager.<NightRelease>d__39$$MoveNext -> FUN_1804532e0 @ 1804532e0

void FUN_1804532e0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  System_Type_o *pSVar4;
  StallNode_o *__this;
  PickNode_o *__this_00;
  char cVar5;
  longlong lVar6;
  System_Runtime_Serialization_SerializationEntry_o *pSVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  MethodInfo *pMVar10;
  longlong lVar11;
  uint uVar12;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c332b == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff5c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c332b = '\x01';
  }
  iVar2 = *param_1;
  lVar3 = *(longlong *)(param_1 + 10);
  if (iVar2 == 0) {
    pSVar7 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar7 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar7 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    }
    else {
      pSVar4 = (pSVar7->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar4[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar4[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar7);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
    if (pSVar7 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_1804535ee:
    pMVar10 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar7->fields).m_name);
    if (pSVar7[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar9 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar7,pMVar10);
      uVar8 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar9,0);
      FUN_1800021e0(uVar8);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar8,0);
    }
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = *(longlong *)(lVar3 + 0xe0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar6 + 0x18)) {
      System_Array__Clear(*(undefined8 *)(lVar6 + 0x10),0,*(int *)(lVar6 + 0x18),0);
      *(undefined4 *)(lVar6 + 0x18) = 0;
    }
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    lVar6 = *(longlong *)(lVar3 + 0xe8);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar6 + 0x18)) {
      System_Array__Clear(*(undefined8 *)(lVar6 + 0x10),0,*(int *)(lVar6 + 0x18),0);
      *(undefined4 *)(lVar6 + 0x18) = 0;
    }
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    lVar6 = *(longlong *)(lVar3 + 0xf0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar6 + 0x18)) {
      System_Array__Clear(*(undefined8 *)(lVar6 + 0x10),0,*(int *)(lVar6 + 0x18),0);
      *(undefined4 *)(lVar6 + 0x18) = 0;
    }
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    lVar6 = *(longlong *)(lVar3 + 0x128);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar6 + 0x18)) {
      System_Array__Clear(*(undefined8 *)(lVar6 + 0x10),0,*(int *)(lVar6 + 0x18),0);
      *(undefined4 *)(lVar6 + 0x18) = 0;
    }
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    lVar6 = *(longlong *)(lVar3 + 0x50);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar6 + 0x18)) {
      System_Array__Clear(*(undefined8 *)(lVar6 + 0x10),0,*(int *)(lVar6 + 0x18),0);
      *(undefined4 *)(lVar6 + 0x18) = 0;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    }
    if (*(longlong *)(lVar3 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar12 = *(uint *)(*(longlong *)(lVar3 + 0x40) + 0x18);
    if (0 < (int)uVar12) {
      while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
        lVar6 = *(longlong *)(lVar3 + 0x40);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar6 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar11 = (longlong)(int)uVar12;
        __this = *(StallNode_o **)(*(longlong *)(lVar6 + 0x10) + 0x20 + lVar11 * 8);
        if (__this == (StallNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        StallNode__Relase(__this,(MethodInfo *)0x0);
        lVar6 = *(longlong *)(lVar3 + 0x40);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar6 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        uVar8 = *(undefined8 *)(*(longlong *)(lVar6 + 0x10) + 0x20 + lVar11 * 8);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Inequality(uVar8,0,0);
        if (cVar5 != '\0') {
          lVar6 = *(longlong *)(lVar3 + 0x40);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(uint *)(lVar6 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x20 + lVar11 * 8);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar6,0);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(uVar8,0);
        }
        if (*(longlong *)(lVar3 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<SerieData>__RemoveAt();
      }
      if (*(longlong *)(lVar3 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180002ab0();
    }
    lVar6 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar6 + 0x10) = 0x3727c5ac;
    pSVar7 = (System_Runtime_Serialization_SerializationEntry_o *)
             IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar6);
    local_res10 = pSVar7;
    if (pSVar7 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar7->fields).m_name == '\0') {
      *param_1 = 1;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar7;
      FUN_1810ca370(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SceneManager_<NightRelease>d__39>__
                   );
      return;
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        pSVar7 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
        if (pSVar7 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
          pSVar7 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          *param_1 = -1;
        }
        else {
          pSVar4 = (pSVar7->fields).m_type;
          bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).
                  typeHierarchyDepth;
          if ((*(byte *)&pSVar4[0xc].monitor < bVar1) ||
             (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
               ((longlong)pSVar4[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
              IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pSVar7);
          }
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          *param_1 = -1;
        }
        goto LAB_1804539ed;
      }
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar3 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar12 = *(uint *)(*(longlong *)(lVar3 + 0x68) + 0x18);
      if (0 < (int)uVar12) {
        while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
          lVar6 = *(longlong *)(lVar3 + 0x68);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(uint *)(lVar6 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          uVar8 = *(undefined8 *)(*(longlong *)(lVar6 + 0x10) + 0x20 + (longlong)(int)uVar12 * 8);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar5 = UnityEngine_Object__op_Inequality(uVar8,0,0);
          if (cVar5 != '\0') {
            lVar6 = *(longlong *)(lVar3 + 0x68);
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(uint *)(lVar6 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            if (*(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x20 + (longlong)(int)uVar12 * 8) == 0)
            {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Destroy();
          }
        }
        if (*(longlong *)(lVar3 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180002ab0();
      }
      lVar6 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar6 + 0x10) = 0x3727c5ac;
      pSVar7 = (System_Runtime_Serialization_SerializationEntry_o *)
               IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar6);
      local_res10 = pSVar7;
      if (pSVar7 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)&(pSVar7->fields).m_name == '\0') {
        *param_1 = 0;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar7;
        FUN_1810ca370(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SceneManager_<NightRelease>d__39>__
                     );
        return;
      }
      goto LAB_1804535ee;
    }
    pSVar7 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar7 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar7 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar4 = (pSVar7->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar4[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar4[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar7);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  if (pSVar7 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar10 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar7->fields).m_name);
  if (pSVar7[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar9 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar7,pMVar10);
    uVar8 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar9,0);
    FUN_1800021e0(uVar8);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar8,0);
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar3 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar12 = *(uint *)(*(longlong *)(lVar3 + 0x48) + 0x18);
  if (0 < (int)uVar12) {
    while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
      lVar6 = *(longlong *)(lVar3 + 0x48);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar6 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar11 = (longlong)(int)uVar12;
      __this_00 = *(PickNode_o **)(*(longlong *)(lVar6 + 0x10) + 0x20 + lVar11 * 8);
      if (__this_00 == (PickNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      PickNode__Relase(__this_00,(MethodInfo *)0x0);
      lVar6 = *(longlong *)(lVar3 + 0x48);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar6 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar8 = *(undefined8 *)(*(longlong *)(lVar6 + 0x10) + 0x20 + lVar11 * 8);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(uVar8,0,0);
      if (cVar5 != '\0') {
        lVar6 = *(longlong *)(lVar3 + 0x48);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar6 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x20 + lVar11 * 8);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar6,0);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar8,0);
      }
      if (*(longlong *)(lVar3 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<SerieData>__RemoveAt();
    }
    if (*(longlong *)(lVar3 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_180002ab0();
  }
  lVar6 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar6 + 0x10) = 0x3727c5ac;
  pSVar7 = (System_Runtime_Serialization_SerializationEntry_o *)
           IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar6);
  local_res10 = pSVar7;
  if (pSVar7 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)&(pSVar7->fields).m_name == '\0') {
    *param_1 = 2;
    *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar7;
    FUN_1810ca370(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SceneManager_<NightRelease>d__39>__
                 );
    return;
  }
LAB_1804539ed:
  if (pSVar7 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar10 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar7->fields).m_name);
  if (pSVar7[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar9 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar7,pMVar10);
    uVar8 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar9,0);
    FUN_1800021e0(uVar8);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar8,0);
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar3 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar12 = *(uint *)(*(longlong *)(lVar3 + 0x70) + 0x18);
  if (0 < (int)uVar12) {
    while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
      lVar6 = *(longlong *)(lVar3 + 0x70);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar6 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar8 = *(undefined8 *)(*(longlong *)(lVar6 + 0x10) + 0x20 + (longlong)(int)uVar12 * 8);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(uVar8,0,0);
      if (cVar5 != '\0') {
        lVar6 = *(longlong *)(lVar3 + 0x70);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar6 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x20 + (longlong)(int)uVar12 * 8);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar6,0);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar8,0);
      }
      if (*(longlong *)(lVar3 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<SerieData>__RemoveAt();
    }
    if (*(longlong *)(lVar3 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_180002ab0();
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FrameWork.SceneManager.<OnLoadNewNPCBirthNodeData>d__66$$MoveNext -> FUN_180453d60 @ 180453d60

void FUN_180453d60(int *param_1,longlong *param_2)

{
  byte bVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  code *pcVar9;
  ResTools_o *pRVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  longlong *local_res10;
  longlong local_res18;
  longlong local_res20;
  undefined8 local_88;
  undefined4 local_80;
  ulonglong local_68;
  longlong *local_60;
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c3351 == '\0') {
    local_68 = 0;
    local_60 = (longlong *)0x0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffe4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3351 = '\x01';
  }
  iVar5 = *param_1;
  lVar14 = *(longlong *)(param_1 + 4);
  local_res20 = lVar14;
  if (iVar5 == 0) {
    plVar11 = *(longlong **)(param_1 + 10);
    if (plVar11 == (longlong *)0x0) {
      plVar11 = (longlong *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<NPCBirthAsset>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*plVar11 + 0x128) < bVar1) ||
         (*(ET_ETTask_NPCBirthAsset__c **)
           (*(longlong *)(*plVar11 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask<NPCBirthAsset>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar11);
      }
    }
    param_1[10] = 0;
    param_1[0xb] = 0;
    *param_1 = -1;
LAB_180454273:
    if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar6 = ET_ETTask<GameObject>__GetResult(plVar11,Method_ET_ETTask<NPCBirthAsset>_GetResult__);
    *(undefined8 *)(param_1 + 8) = uVar6;
    if ((((NPCBirthAsset_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((NPCBirthAsset_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826c370d == '\0') {
      local_68 = 0;
      local_60 = (longlong *)0x0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f80 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f84 + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c370d = '\x01';
    }
    local_68 = local_68 & 0xffffffff;
    local_60 = (longlong *)
               ET_ETAsyncTaskMethodBuilder<Wait_NightSettment>__Create
                         (Method_ET_ETAsyncTaskMethodBuilder<NPCBirthAsset>_Create__);
    local_68 = CONCAT44(local_68._4_4_,0xffffffff);
    FUN_1804f3d40(&local_68);
    if (local_60 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_60;
    plVar11 = local_60;
    if (*(char *)((longlong)local_60 + 0x11) == '\0') {
      *param_1 = 1;
      *(longlong **)(param_1 + 10) = local_60;
      FUN_180430b00(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<NPCBirthAsset>,_SceneManager_<OnLoadNewNPCBirthNodeData>d__66>__
                   );
      return;
    }
LAB_180454342:
    if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = ET_ETTask<GameObject>__GetResult(plVar11,Method_ET_ETTask<NPCBirthAsset>_GetResult__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(lVar7,0,0);
    if (cVar3 != '\0') {
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar7 = *(longlong *)(lVar7 + 0x18);
      if ((lVar7 != 0) && (0 < *(int *)(lVar7 + 0x18))) {
        if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar8 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<NPCBirthData>_AddRange__ + 0x18) +
                    0xc0) + 0x70);
        (*(code *)*puVar8)(lVar2,*(undefined4 *)(lVar2 + 0x18),lVar7,puVar8);
      }
    }
    if ((((NPCBirthAsset_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((NPCBirthAsset_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826c36fd == '\0') {
      local_68 = 0;
      local_60 = (longlong *)0x0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f88 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f8c + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c36fd = '\x01';
    }
    local_68 = local_68 & 0xffffffff;
    local_60 = (longlong *)
               ET_ETAsyncTaskMethodBuilder<Wait_NightSettment>__Create
                         (Method_ET_ETAsyncTaskMethodBuilder<NPCBirthAsset>_Create__);
    local_68 = CONCAT44(local_68._4_4_,0xffffffff);
    FUN_1804f3ed0(&local_68);
    if (local_60 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_60;
    plVar11 = local_60;
    if (*(char *)((longlong)local_60 + 0x11) == '\0') {
      *param_1 = 2;
      *(longlong **)(param_1 + 10) = local_60;
      FUN_180430b00(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<NPCBirthAsset>,_SceneManager_<OnLoadNewNPCBirthNodeData>d__66>__
                   );
      return;
    }
LAB_180454491:
    if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = ET_ETTask<GameObject>__GetResult(plVar11,Method_ET_ETTask<NPCBirthAsset>_GetResult__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(lVar7,0,0);
    if (cVar3 != '\0') {
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar7 = *(longlong *)(lVar7 + 0x18);
      if ((lVar7 != 0) && (0 < *(int *)(lVar7 + 0x18))) {
        if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar8 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<NPCBirthData>_AddRange__ + 0x18) +
                    0xc0) + 0x70);
        (*(code *)*puVar8)(lVar2,*(undefined4 *)(lVar2 + 0x18),lVar7,puVar8);
      }
    }
    if ((((NPCBirthAsset_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((NPCBirthAsset_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826c3661 == '\0') {
      local_68 = 0;
      local_60 = (longlong *)0x0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f90 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f94 + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3661 = '\x01';
    }
    local_68 = local_68 & 0xffffffff;
    local_60 = (longlong *)
               ET_ETAsyncTaskMethodBuilder<Wait_NightSettment>__Create
                         (Method_ET_ETAsyncTaskMethodBuilder<NPCBirthAsset>_Create__);
    local_68 = CONCAT44(local_68._4_4_,0xffffffff);
    FUN_1804f4060(&local_68);
    if (local_60 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_60;
    plVar11 = local_60;
    if (*(char *)((longlong)local_60 + 0x11) == '\0') {
      *param_1 = 3;
      *(longlong **)(param_1 + 10) = local_60;
      FUN_180430b00(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<NPCBirthAsset>,_SceneManager_<OnLoadNewNPCBirthNodeData>d__66>__
                   );
      return;
    }
  }
  else {
    if (iVar5 == 1) {
      plVar11 = *(longlong **)(param_1 + 10);
      if (plVar11 == (longlong *)0x0) {
        plVar11 = (longlong *)0x0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<NPCBirthAsset>_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)(*plVar11 + 0x128) < bVar1) ||
           (*(ET_ETTask_NPCBirthAsset__c **)
             (*(longlong *)(*plVar11 + 200) + -8 + (ulonglong)bVar1 * 8) !=
            ET_ETTask<NPCBirthAsset>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(plVar11);
        }
        param_1[10] = 0;
        param_1[0xb] = 0;
        *param_1 = -1;
      }
      goto LAB_180454342;
    }
    if (iVar5 == 2) {
      plVar11 = *(longlong **)(param_1 + 10);
      if (plVar11 == (longlong *)0x0) {
        plVar11 = (longlong *)0x0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<NPCBirthAsset>_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)(*plVar11 + 0x128) < bVar1) ||
           (*(ET_ETTask_NPCBirthAsset__c **)
             (*(longlong *)(*plVar11 + 200) + -8 + (ulonglong)bVar1 * 8) !=
            ET_ETTask<NPCBirthAsset>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(plVar11);
        }
        param_1[10] = 0;
        param_1[0xb] = 0;
        *param_1 = -1;
      }
      goto LAB_180454491;
    }
    if (iVar5 != 3) {
      if (iVar5 == 4) {
        plVar11 = *(longlong **)(param_1 + 10);
        if (plVar11 == (longlong *)0x0) {
          plVar11 = (longlong *)0x0;
          param_1[10] = 0;
          param_1[0xb] = 0;
          *param_1 = -1;
        }
        else {
          bVar1 = (ET_ETTask<GameObject>_TypeInfo->_2).typeHierarchyDepth;
          if ((*(byte *)(*plVar11 + 0x128) < bVar1) ||
             (*(ET_ETTask_GameObject__c **)
               (*(longlong *)(*plVar11 + 200) + -8 + (ulonglong)bVar1 * 8) !=
              ET_ETTask<GameObject>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(plVar11);
          }
          param_1[10] = 0;
          param_1[0xb] = 0;
          *param_1 = -1;
        }
        goto LAB_1804546cd;
      }
      uVar6 = UnityEngine_GameObject__Find(STR_npcparent_2726df8,0);
      *(undefined8 *)(param_1 + 6) = uVar6;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Equality(uVar6,0,0);
      if (cVar3 != '\0') {
        uVar6 = FUN_18011e230(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor(uVar6,STR_npcparent_2726df8,0);
        *(undefined8 *)(param_1 + 6) = uVar6;
      }
      if (*(longlong *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar7 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 6),0);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar6 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar14 + 0x10),0);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Transform__SetParent(lVar7,uVar6,0);
      if (*(longlong *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar7 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 6),0);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_88 = *puVar8;
      local_80 = *(undefined4 *)(puVar8 + 1);
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cb220 = pcVar9;
      }
      (*DAT_1826cb220)(lVar7,&local_88);
      if (*(longlong *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar7 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 6),0);
      puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_68,0);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_88 = *puVar8;
      local_80 = *(undefined4 *)(puVar8 + 1);
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cae70 = pcVar9;
      }
      (*DAT_1826cae70)(lVar7,&local_88);
      if ((((NPCBirthAsset_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((NPCBirthAsset_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (DAT_1826c3649 == '\0') {
        local_68 = 0;
        local_60 = (longlong *)0x0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f98 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f9c + DAT_1826bf490),
                      &local_68);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3649 = '\x01';
      }
      local_68 = local_68 & 0xffffffff;
      local_60 = (longlong *)
                 ET_ETAsyncTaskMethodBuilder<Wait_NightSettment>__Create
                           (Method_ET_ETAsyncTaskMethodBuilder<NPCBirthAsset>_Create__);
      local_68 = CONCAT44(local_68._4_4_,0xffffffff);
      FUN_1804f3bb0(&local_68);
      if (local_60 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = local_60;
      plVar11 = local_60;
      if (*(char *)((longlong)local_60 + 0x11) == '\0') {
        *param_1 = 0;
        *(longlong **)(param_1 + 10) = local_60;
        FUN_180430b00(param_1 + 2,&local_res10,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<NPCBirthAsset>,_SceneManager_<OnLoadNewNPCBirthNodeData>d__66>__
                     );
        return;
      }
      goto LAB_180454273;
    }
    plVar11 = *(longlong **)(param_1 + 10);
    if (plVar11 == (longlong *)0x0) {
      plVar11 = (longlong *)0x0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<NPCBirthAsset>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*plVar11 + 0x128) < bVar1) ||
         (*(ET_ETTask_NPCBirthAsset__c **)
           (*(longlong *)(*plVar11 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask<NPCBirthAsset>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar11);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
  }
  if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar7 = ET_ETTask<GameObject>__GetResult(plVar11,Method_ET_ETTask<NPCBirthAsset>_GetResult__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(lVar7,0,0);
  if (cVar3 != '\0') {
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *(longlong *)(lVar7 + 0x18);
    if ((lVar7 != 0) && (0 < *(int *)(lVar7 + 0x18))) {
      if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar8 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<NPCBirthData>_AddRange__ + 0x18) + 0xc0)
                + 0x70);
      (*(code *)*puVar8)(lVar2,*(undefined4 *)(lVar2 + 0x18),lVar7,puVar8);
    }
  }
  if ((((ResTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((ResTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pRVar10 = ResTools__get_Instance((MethodInfo *)0x0);
  if (pRVar10 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar11 = (longlong *)FUN_180012610();
  if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = plVar11;
  if (*(char *)((longlong)plVar11 + 0x11) == '\0') {
    *param_1 = 4;
    *(longlong **)(param_1 + 10) = plVar11;
    FUN_180430b00(param_1 + 2,&local_res10,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<GameObject>,_SceneManager_<OnLoadNewNPCBirthNodeData>d__66>__
                 );
    return;
  }
LAB_1804546cd:
  if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_88 = ET_ETTask<GameObject>__GetResult(plVar11);
  uVar16 = 0;
  do {
    uVar6 = local_88;
    local_res10 = (longlong *)CONCAT44(local_res10._4_4_,uVar16);
    if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)*(uint *)(lVar7 + 0x18) <= (int)uVar16) {
      *param_1 = -2;
      if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
      return;
    }
    if (*(uint *)(lVar7 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar2 = (longlong)(int)uVar16 * 8 + 0x20;
    lVar7 = *(longlong *)(lVar2 + *(longlong *)(lVar7 + 0x10));
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar12 = UnityEngine_Object__Instantiate<object>
                       (uVar6,Method_UnityEngine_Object_Instantiate<GameObject>__);
    local_res18 = lVar12;
    uVar4 = UnityEngine_LayerMask__NameToLayer(STR_NPCBirthNode_2726c40,0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__set_layer(lVar12,uVar4,0);
    lVar13 = UnityEngine_GameObject__get_transform(lVar12,0);
    if (*(longlong *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar6 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 6),0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetParent(lVar13,uVar6,0);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(lVar14 + 0x20);
    uVar6 = UnityEngine_GameObject__AddComponent<object>
                      (lVar12,Method_UnityEngine_GameObject_AddComponent<NPCBirthGameNode>__);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (lVar14,uVar6,Method_System_Collections_Generic_List<NPCBirthGameNode>_Add__);
    lVar14 = UnityEngine_GameObject__get_transform(lVar12,0);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_68 = *(ulonglong *)(lVar7 + 0x10);
    local_60 = (longlong *)CONCAT44(local_60._4_4_,*(undefined4 *)(lVar7 + 0x18));
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cb220 = pcVar9;
    }
    (*DAT_1826cb220)(lVar14,&local_68);
    lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar12,Method_UnityEngine_GameObject_GetComponent<NPCBirthGameNode>__);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar14 + 0x60) = *(undefined8 *)(lVar7 + 0x40);
    lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar12,Method_UnityEngine_GameObject_GetComponent<NPCBirthGameNode>__);
    uVar16 = 0;
    while( true ) {
      lVar13 = local_res18;
      lVar12 = *(longlong *)(lVar7 + 0x28);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)*(uint *)(lVar12 + 0x18) <= (int)uVar16) break;
      if (*(uint *)(lVar12 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0x10) + 0x20 + (longlong)(int)uVar16 * 8);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar4 = *(undefined4 *)(lVar12 + 0x10);
      uVar15 = *(uint *)(lVar12 + 0x14);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar14 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar8 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_List<Node>>_ContainsKey__ +
                    0x18) + 0xc0) + 0x88);
      iVar5 = (*(code *)*puVar8)(*(longlong *)(lVar14 + 0x20),uVar4,puVar8);
      if (iVar5 < 0) {
        lVar12 = *(longlong *)(lVar14 + 0x20);
        uVar6 = FUN_18011e230(System_Collections_Generic_List<Node>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (uVar6,Method_System_Collections_Generic_List<Node>__ctor__);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar8 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_List<Node>>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar8)(lVar12,uVar4,uVar6,2,puVar8);
      }
      lVar12 = *(longlong *)(local_res20 + 0x58);
      if ((lVar12 == 0) || (*(int *)(lVar12 + 0x20) - *(int *)(lVar12 + 0x2c) < 1)) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(STR_______________2726be8,(MethodInfo *)0x0);
        uVar16 = uVar16 + 1;
      }
      else {
        if (*(longlong *)(lVar14 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (*(longlong *)(lVar14 + 0x20),uVar4,
                            Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__
                           );
        if (*(longlong *)(local_res20 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar13 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (*(longlong *)(local_res20 + 0x58),uVar4,
                            Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__
                           );
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar13 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add
                  (lVar12,*(undefined8 *)
                           (*(longlong *)(lVar13 + 0x10) + 0x20 + (longlong)(int)uVar15 * 8),
                   Method_System_Collections_Generic_List<Node>_Add__);
        uVar16 = uVar16 + 1;
      }
    }
    if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar16 = (uint)local_res10;
    if (*(uint *)(lVar14 + 0x18) <= (uint)local_res10) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar14 = *(longlong *)(lVar2 + *(longlong *)(lVar14 + 0x10));
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(lVar14 + 0x20);
    if ((lVar14 != 0) && (*(longlong *)(lVar14 + 0x18) != 0)) {
      lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                         (local_res18,Method_UnityEngine_GameObject_GetComponent<NPCBirthGameNode>__
                         );
      uVar6 = FUN_18011e230(System_Collections_Generic_List<BirthInfo>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (uVar6,Method_System_Collections_Generic_List<BirthInfo>__ctor__);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined8 *)(lVar14 + 0x18) = uVar6;
      uVar15 = 0;
      while( true ) {
        if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar14 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar14 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar14 = *(longlong *)(lVar2 + *(longlong *)(lVar14 + 0x10));
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar14 = *(longlong *)(lVar14 + 0x20);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(lVar14 + 0x18) <= (int)uVar15) break;
        lVar14 = FUN_18011e230(BirthInfo_TypeInfo);
        if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar7 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(longlong *)(lVar2 + *(longlong *)(lVar7 + 0x10));
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar7 = *(longlong *)(lVar7 + 0x20);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar7 + 0x18) <= uVar15) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        lVar12 = (longlong)(int)uVar15 * 8 + 0x20;
        lVar7 = *(longlong *)(lVar7 + lVar12);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined8 *)(lVar14 + 0x10) = *(undefined8 *)(lVar7 + 0x10);
        if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar7 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(longlong *)(lVar2 + *(longlong *)(lVar7 + 0x10));
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar7 = *(longlong *)(lVar7 + 0x20);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar7 + 0x18) <= uVar15) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        lVar7 = *(longlong *)(lVar7 + lVar12);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar14 + 0x18) = *(undefined4 *)(lVar7 + 0x18);
        lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar13,Method_UnityEngine_GameObject_GetComponent<NPCBirthGameNode>__);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(lVar7 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add
                  (*(longlong *)(lVar7 + 0x18),lVar14,
                   Method_System_Collections_Generic_List<BirthInfo>_Add__);
        uVar15 = uVar15 + 1;
      }
    }
    lVar14 = local_res20;
    lVar7 = *(longlong *)(local_res20 + 0x20);
    UnityEngine_GameObject__GetComponent<Renderer>
              (lVar13,Method_UnityEngine_GameObject_GetComponent<NPCBirthGameNode>__);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add(lVar7);
    uVar16 = uVar16 + 1;
  } while( true );
}


// ==== FrameWork.SceneManager.<OnLoadNewNPCGroupBirthNodeData>d__65$$MoveNext -> FUN_180454fc0 @ 180454fc0

void FUN_180454fc0(int *param_1,longlong *param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ResTools_o *pRVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  code *pcVar12;
  longlong lVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  longlong *plVar17;
  longlong *local_res10;
  longlong local_res18;
  longlong local_res20;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar15 = 0;
  local_res10 = param_2;
  if (DAT_1826c3342 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffec + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3342 = '\x01';
  }
  uVar10 = STR_npcgroupnodeparent_2727228;
  lVar14 = *(longlong *)(param_1 + 4);
  local_res20 = lVar14;
  if (*param_1 == 0) {
    plVar17 = *(longlong **)(param_1 + 10);
    if (plVar17 == (longlong *)0x0) {
      plVar17 = (longlong *)0x0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<GameObject>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*plVar17 + 0x128) < bVar1) ||
         (*(ET_ETTask_GameObject__c **)(*(longlong *)(*plVar17 + 200) + -8 + (ulonglong)bVar1 * 8)
          != ET_ETTask<GameObject>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar17);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (DAT_1826cc5b8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
      if (pcVar12 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cc5b8 = pcVar12;
    }
    uVar10 = (*DAT_1826cc5b8)(uVar10);
    *(undefined8 *)(param_1 + 6) = uVar10;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(uVar10,0,0);
    if (cVar2 != '\0') {
      uVar10 = FUN_18011e230(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor(uVar10,STR_npcgroupnodeparent_2727228,0);
      *(undefined8 *)(param_1 + 6) = uVar10;
    }
    lVar5 = *(longlong *)(param_1 + 6);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar5 = (*DAT_1826cbf40)(lVar5);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(lVar14 + 0x10);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    uVar10 = (*DAT_1826cbf40)(lVar14);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetParent(lVar5,uVar10,0);
    lVar14 = *(longlong *)(param_1 + 6);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar14 = (*DAT_1826cbf40)(lVar14);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_88 = *puVar6;
    local_80 = *(undefined4 *)(puVar6 + 1);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cb220 = pcVar12;
    }
    (*DAT_1826cb220)(lVar14,&local_88);
    lVar14 = *(longlong *)(param_1 + 6);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar14 = (*DAT_1826cbf40)(lVar14);
    puVar6 = (undefined8 *)UnityEngine_Vector3__get_one(&local_68,0);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_88 = *puVar6;
    local_80 = *(undefined4 *)(puVar6 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cae70 = pcVar12;
    }
    (*DAT_1826cae70)(lVar14,&local_88);
    if ((((NPCBirthGroupAsset_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((NPCBirthGroupAsset_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826c36d6 == '\0') {
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34030 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34034 + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c36d6 = '\x01';
    }
    uVar10 = UnityEngine_Resources__Load<object>
                       (STR_assetdata_mapconf_newnpcbirthGroupda_270f460,
                        Method_UnityEngine_Resources_Load<NPCBirthGroupAsset>__);
    *(undefined8 *)(param_1 + 8) = uVar10;
    if ((((ResTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((ResTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pRVar7 = ResTools__get_Instance((MethodInfo *)0x0);
    if (pRVar7 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar17 = (longlong *)FUN_180012610();
    if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = plVar17;
    if (*(char *)((longlong)plVar17 + 0x11) == '\0') {
      *param_1 = 0;
      *(longlong **)(param_1 + 10) = plVar17;
      FUN_180430c70(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<GameObject>,_SceneManager_<OnLoadNewNPCGroupBirthNodeData>d__65>__
                   );
      return;
    }
  }
  if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_88 = ET_ETTask<GameObject>__GetResult(plVar17);
  do {
    uVar10 = local_88;
    local_res10 = (longlong *)CONCAT44(local_res10._4_4_,uVar15);
    if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)*(uint *)(lVar14 + 0x18) <= (int)uVar15) {
      *param_1 = -2;
      if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
      return;
    }
    if (*(uint *)(lVar14 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar5 = (longlong)(int)uVar15 * 8 + 0x20;
    lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0x10) + lVar5);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar8 = UnityEngine_Object__Instantiate<object>
                      (uVar10,Method_UnityEngine_Object_Instantiate<GameObject>__);
    local_res18 = lVar8;
    uVar3 = UnityEngine_LayerMask__NameToLayer(STR_NPCBirthGroupNode_27272a0,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__set_layer(lVar8,uVar3,0);
    lVar9 = UnityEngine_GameObject__get_transform(lVar8,0);
    if (*(longlong *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar10 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 6),0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetParent(lVar9,uVar10,0);
    lVar9 = local_res20;
    if (local_res20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)(local_res20 + 0x28);
    uVar10 = UnityEngine_GameObject__AddComponent<object>
                       (lVar8,Method_UnityEngine_GameObject_AddComponent<NPCGroupBirthGameNode>__);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (lVar11,uVar10,Method_System_Collections_Generic_List<NPCGroupBirthGameNode>_Add__);
    lVar11 = UnityEngine_GameObject__get_transform(lVar8,0);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_68 = *(undefined8 *)(lVar14 + 0x10);
    local_60 = CONCAT44(local_60._4_4_,*(undefined4 *)(lVar14 + 0x18));
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cb220 = pcVar12;
    }
    (*DAT_1826cb220)(lVar11,&local_68);
    lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                      (lVar8,Method_UnityEngine_GameObject_GetComponent<NPCGroupBirthGameNode>__);
    uVar15 = 0;
    while( true ) {
      lVar13 = local_res18;
      lVar11 = *(longlong *)(lVar14 + 0x28);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)*(uint *)(lVar11 + 0x18) <= (int)uVar15) break;
      if (*(uint *)(lVar11 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x20 + (longlong)(int)uVar15 * 8);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar3 = *(undefined4 *)(lVar11 + 0x10);
      uVar16 = *(uint *)(lVar11 + 0x14);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar8 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar6 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_List<Node>>_ContainsKey__ +
                    0x18) + 0xc0) + 0x88);
      iVar4 = (*(code *)*puVar6)(*(longlong *)(lVar8 + 0x20),uVar3,puVar6);
      if (iVar4 < 0) {
        lVar9 = *(longlong *)(lVar8 + 0x20);
        uVar10 = FUN_18011e230(System_Collections_Generic_List<Node>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (uVar10,Method_System_Collections_Generic_List<Node>__ctor__);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_List<Node>>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar6)(lVar9,uVar3,uVar10,2,puVar6);
        lVar9 = local_res20;
      }
      if (*(longlong *)(lVar8 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (*(longlong *)(lVar8 + 0x20),uVar3,
                          Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__);
      if (*(longlong *)(lVar9 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar13 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (*(longlong *)(lVar9 + 0x58),uVar3,
                          Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar13 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar11,*(undefined8 *)
                         (*(longlong *)(lVar13 + 0x10) + 0x20 + (longlong)(int)uVar16 * 8),
                 Method_System_Collections_Generic_List<Node>_Add__);
      uVar15 = uVar15 + 1;
    }
    if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar15 = (uint)local_res10;
    if (*(uint *)(lVar14 + 0x18) <= (uint)local_res10) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0x10) + lVar5);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(lVar14 + 0x20);
    if ((lVar14 != 0) && (0 < *(int *)(lVar14 + 0x18))) {
      lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                         (local_res18,
                          Method_UnityEngine_GameObject_GetComponent<NPCGroupBirthGameNode>__);
      uVar10 = FUN_18011e230(System_Collections_Generic_List<NPCConf>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (uVar10,Method_System_Collections_Generic_List<NPCConf>__ctor__);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined8 *)(lVar14 + 0x18) = uVar10;
      uVar16 = 0;
      while( true ) {
        if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar14 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar14 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0x10) + lVar5);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar14 = *(longlong *)(lVar14 + 0x20);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(lVar14 + 0x18) <= (int)uVar16) break;
        lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar13,
                            Method_UnityEngine_GameObject_GetComponent<NPCGroupBirthGameNode>__);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar8 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + lVar5);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar8 = *(longlong *)(lVar8 + 0x20);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar8 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (*(longlong *)(lVar14 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add
                  (*(longlong *)(lVar14 + 0x18),
                   *(undefined8 *)(*(longlong *)(lVar8 + 0x10) + 0x20 + (longlong)(int)uVar16 * 8),
                   Method_System_Collections_Generic_List<NPCConf>_Add__);
        uVar16 = uVar16 + 1;
      }
    }
    lVar14 = *(longlong *)(local_res20 + 0x28);
    UnityEngine_GameObject__GetComponent<Renderer>
              (lVar13,Method_UnityEngine_GameObject_GetComponent<NPCGroupBirthGameNode>__);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add(lVar14);
    uVar15 = uVar15 + 1;
  } while( true );
}


// ==== FrameWork.SceneManager.<OnLoadNewPathNodeData>d__64$$MoveNext -> FUN_180455b00 @ 180455b00

void FUN_180455b00(int *param_1,longlong *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  longlong lVar3;
  char cVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ResTools_o *pRVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  code *pcVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  longlong *plVar16;
  longlong *local_res10;
  undefined8 local_res18;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c334e == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fff4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c334e = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    plVar16 = *(longlong **)(param_1 + 10);
    if (plVar16 == (longlong *)0x0) {
      plVar16 = (longlong *)0x0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<GameObject>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*plVar16 + 0x128) < bVar1) ||
         (*(ET_ETTask_GameObject__c **)(*(longlong *)(*plVar16 + 200) + -8 + (ulonglong)bVar1 * 8)
          != ET_ETTask<GameObject>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar16);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar3 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (*(longlong *)(lVar3 + 0x58),
               Method_System_Collections_Generic_Dictionary<int,_List<Node>>_Clear__);
    uVar9 = STR_PathNodeParent_2727988;
    if (DAT_1826cc5b8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
      if (pcVar12 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cc5b8 = pcVar12;
    }
    uVar9 = (*DAT_1826cc5b8)(uVar9);
    *(undefined8 *)(param_1 + 6) = uVar9;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(uVar9,0,0);
    if (cVar4 != '\0') {
      uVar9 = FUN_18011e230(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor(uVar9,STR_PathNodeParent_2727988,0);
      *(undefined8 *)(param_1 + 6) = uVar9;
    }
    lVar6 = *(longlong *)(param_1 + 6);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar10 = (*DAT_1826cbf40)(lVar6);
    lVar6 = *(longlong *)(lVar3 + 0x10);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    uVar9 = (*DAT_1826cbf40)(lVar6);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetParent(lVar10,uVar9,0);
    lVar6 = *(longlong *)(param_1 + 6);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar6 = (*DAT_1826cbf40)(lVar6);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar7 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_68 = *puVar7;
    local_60 = *(undefined4 *)(puVar7 + 1);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cb220 = pcVar12;
    }
    (*DAT_1826cb220)(lVar6,&local_68);
    lVar6 = *(longlong *)(param_1 + 6);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar6 = (*DAT_1826cbf40)(lVar6);
    puVar7 = (undefined8 *)UnityEngine_Vector3__get_one(&local_58,0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_68 = *puVar7;
    local_60 = *(undefined4 *)(puVar7 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cae70 = pcVar12;
    }
    (*DAT_1826cae70)(lVar6,&local_68);
    if ((((NewPathAsset_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((NewPathAsset_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826c3714 == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34ba8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34bac + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3714 = '\x01';
    }
    uVar9 = UnityEngine_Resources__Load<object>
                      (STR_assetdata_mapconf_newpathdata_2711310,
                       Method_UnityEngine_Resources_Load<NewPathAsset>__);
    *(undefined8 *)(param_1 + 8) = uVar9;
    if ((((ResTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((ResTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pRVar8 = ResTools__get_Instance((MethodInfo *)0x0);
    if (pRVar8 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar16 = (longlong *)FUN_180012610();
    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = plVar16;
    if (*(char *)((longlong)plVar16 + 0x11) == '\0') {
      *param_1 = 0;
      *(longlong **)(param_1 + 10) = plVar16;
      FUN_180430de0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<GameObject>,_SceneManager_<OnLoadNewPathNodeData>d__64>__
                   );
      return;
    }
  }
  if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res18 = ET_ETTask<GameObject>__GetResult(plVar16,Method_ET_ETTask<GameObject>_GetResult__);
  if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar6 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
  if ((lVar6 != 0) && (0 < *(int *)(lVar6 + 0x18))) {
    uVar14 = 0;
    while( true ) {
      uVar15 = 0;
      local_res10 = (longlong *)CONCAT44(local_res10._4_4_,uVar14);
      if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar14) break;
      if (*(uint *)(lVar6 + 0x18) <= uVar14) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x20 + (longlong)(int)uVar14 * 8);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar2 = *(undefined4 *)(lVar6 + 0x10);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar10 = *(longlong *)(lVar3 + 0x58);
      uVar9 = FUN_18011e230(System_Collections_Generic_List<Node>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (uVar9,Method_System_Collections_Generic_List<Node>__ctor__);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar7 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_List<Node>>_Add__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar7)(lVar10,uVar2,uVar9,2,puVar7);
      while( true ) {
        if (*(longlong *)(lVar6 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(*(longlong *)(lVar6 + 0x18) + 0x18) <= (int)uVar15) break;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar10 = UnityEngine_Object__Instantiate<object>
                           (local_res18,Method_UnityEngine_Object_Instantiate<GameObject>__);
        uVar5 = UnityEngine_LayerMask__NameToLayer(STR_Node_27275a0,0);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__set_layer(lVar10,uVar5,0);
        UnityEngine_Object__set_name(lVar10,STR_NodeData_2727488,0);
        lVar13 = *(longlong *)(lVar3 + 0x18);
        uVar9 = UnityEngine_GameObject__AddComponent<object>
                          (lVar10,Method_UnityEngine_GameObject_AddComponent<Node>__);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add
                  (lVar13,uVar9,Method_System_Collections_Generic_List<Node>_Add__);
        lVar11 = UnityEngine_GameObject__get_transform(lVar10,0);
        lVar13 = *(longlong *)(lVar6 + 0x18);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar13 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x20 + (longlong)(int)uVar15 * 8);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_68 = *(undefined8 *)(lVar13 + 0x10);
        local_60 = *(undefined4 *)(lVar13 + 0x18);
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar12 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cb220 = pcVar12;
        }
        (*DAT_1826cb220)(lVar11,&local_68);
        lVar13 = UnityEngine_GameObject__get_transform(lVar10,0);
        if (*(longlong *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar9 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 6),0);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Transform__SetParent(lVar13,uVar9,0);
        lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar10,Method_UnityEngine_GameObject_GetComponent<Node>__);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar13 + 0x34) = uVar2;
        if (*(longlong *)(lVar3 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar13 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (*(longlong *)(lVar3 + 0x58),uVar2,
                            Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__
                           );
        uVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar10,Method_UnityEngine_GameObject_GetComponent<Node>__);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add(lVar13,uVar9);
        uVar15 = uVar15 + 1;
      }
      uVar14 = (int)local_res10 + 1;
    }
  }
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.SceneManager.<OnLoadPickNodeData>d__53$$MoveNext -> FUN_1804563f0 @ 1804563f0

void FUN_1804563f0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  System_Type_o *pSVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  System_Int32_array *rate;
  longlong lVar8;
  System_Runtime_Serialization_SerializationEntry_o *pSVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  PickNode_o *__this;
  Il2CppObject *pIVar15;
  MethodInfo *method;
  int total;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  ulonglong local_a8;
  System_Runtime_Serialization_SerializationEntry_o *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_50 [24];
  
  local_res10 = param_2;
  if (DAT_1826c3310 == '\0') {
    local_a8 = 0;
    local_a0 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fffc + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3310 = '\x01';
  }
  uVar7 = STR_picknodeParent_2727a80;
  lVar3 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    pSVar9 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 10);
    if (pSVar9 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
      pSVar9 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    }
    else {
      pSVar4 = (pSVar9->fields).m_type;
      bVar1 = (ET_ETTask<PickNodeAsset>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar4[0xc].monitor < bVar1) ||
         (*(ET_ETTask_PickNodeAsset__c **)((longlong)pSVar4[8].monitor + (ulonglong)bVar1 * 8 + -8)
          != ET_ETTask<PickNodeAsset>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar9);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pSVar9 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 10);
      if (pSVar9 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
        pSVar9 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        *param_1 = -1;
        goto LAB_180456ae1;
      }
      pSVar4 = (pSVar9->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar4[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar4[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar9);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
      goto LAB_180456ae1;
    }
    if (DAT_1826cc5b8 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cc5b8 = pcVar10;
    }
    uVar7 = (*DAT_1826cc5b8)(uVar7);
    *(undefined8 *)(param_1 + 6) = uVar7;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(uVar7,0,0);
    if (cVar5 != '\0') {
      uVar7 = FUN_18011e230(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor(uVar7,STR_picknodeParent_2727a80,0);
      *(undefined8 *)(param_1 + 6) = uVar7;
    }
    lVar8 = *(longlong *)(param_1 + 6);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar8 = (*DAT_1826cbf40)(lVar8);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)(lVar3 + 0x10);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    uVar7 = (*DAT_1826cbf40)(lVar13);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetParent(lVar8,uVar7,0);
    lVar8 = *(longlong *)(param_1 + 6);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar8 = (*DAT_1826cbf40)(lVar8);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar14 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_b8,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_c8 = *puVar14;
    local_c0 = *(undefined4 *)(puVar14 + 1);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb220 = pcVar10;
    }
    (*DAT_1826cb220)(lVar8,&local_c8);
    lVar8 = *(longlong *)(param_1 + 6);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar8 = (*DAT_1826cbf40)(lVar8);
    puVar14 = (undefined8 *)UnityEngine_Vector3__get_one(&local_b8,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_c8 = *puVar14;
    local_c0 = *(undefined4 *)(puVar14 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cae70 = pcVar10;
    }
    (*DAT_1826cae70)(lVar8,&local_c8);
    lVar8 = *(longlong *)(param_1 + 6);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar8 = (*DAT_1826cbf40)(lVar8);
    puVar14 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_b8,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_c8 = *puVar14;
    local_c0 = *(undefined4 *)(puVar14 + 1);
    UnityEngine_Transform__set_localEulerAngles(lVar8,&local_c8,0);
    if ((((PickNodeAsset_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((PickNodeAsset_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826c2d48 == '\0') {
      local_a8 = 0;
      local_a0 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      local_98 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ca8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38cac + DAT_1826bf490),&local_a8)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c2d48 = '\x01';
    }
    local_a8 = local_a8 & 0xffffffff;
    local_98 = 0;
    uStack_90 = 0;
    local_a0 = (System_Runtime_Serialization_SerializationEntry_o *)
               ET_ETAsyncTaskMethodBuilder<Wait_NightSettment>__Create
                         (Method_ET_ETAsyncTaskMethodBuilder<PickNodeAsset>_Create__);
    local_a8 = CONCAT44(local_a8._4_4_,0xffffffff);
    FUN_180368140(&local_a8);
    if (local_a0 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_a0;
    pSVar9 = local_a0;
    if (*(char *)((longlong)&(local_a0->fields).m_name + 1) == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 10) = local_a0;
      FUN_180430f50(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<PickNodeAsset>,_SceneManager_<OnLoadPickNodeData>d__53>__
                   );
      return;
    }
  }
  if (pSVar9 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar7 = ET_ETTask<GameObject>__GetResult(pSVar9);
  *(undefined8 *)(param_1 + 8) = uVar7;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(uVar7);
  if (cVar5 == '\0') {
    if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
    if ((lVar8 != 0) && (0 < *(int *)(lVar8 + 0x18))) {
      param_1[0xc] = 0;
      uVar6 = 0;
      while( true ) {
        if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar6) break;
        if (*(uint *)(lVar8 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x20 + (longlong)(int)uVar6 * 8);
        *(longlong *)(param_1 + 0xe) = lVar8;
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(lVar8 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        rate = (System_Int32_array *)
               FUN_18010dcc0(int___TypeInfo,*(undefined4 *)(*(longlong *)(lVar8 + 0x20) + 0x18));
        total = 0;
        uVar6 = 0;
        while( true ) {
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x20);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar6) break;
          if (*(uint *)(lVar8 + 0x18) <= uVar6) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          lVar8 = *(longlong *)(lVar8 + 0x20 + (longlong)(int)uVar6 * 8);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar2 = *(int *)(lVar8 + 0x18);
          if (rate == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)rate->max_length <= uVar6) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          rate->m_Items[(int)uVar6] = iVar2;
          if ((uint)rate->max_length <= uVar6) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          total = total + iVar2;
          uVar6 = uVar6 + 1;
        }
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar6 = Tools__rand(rate,total,(MethodInfo *)0x0);
        param_1[0x10] = uVar6;
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x20);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar8 + 0x18) <= uVar6) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        lVar8 = *(longlong *)(lVar8 + 0x20 + (longlong)(int)uVar6 * 8);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar7 = *(undefined8 *)(lVar8 + 0x10);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Equality(uVar7);
        if (cVar5 == '\0') {
          lVar8 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
          *(undefined4 *)(lVar8 + 0x10) = 0x3727c5ac;
          pSVar9 = (System_Runtime_Serialization_SerializationEntry_o *)
                   IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar8);
          local_res10 = pSVar9;
          if (pSVar9 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(char *)&(pSVar9->fields).m_name == '\0') {
            *param_1 = 1;
            *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 10) = pSVar9;
            FUN_18042eff0(param_1 + 2,&local_res10,param_1,
                          Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SceneManager_<OnLoadPickNodeData>d__53>__
                         );
            return;
          }
LAB_180456ae1:
          if (pSVar9 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          method = (MethodInfo *)0x0;
          IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar9->fields).m_name);
          if (pSVar9[1].fields.m_type != (System_Type_o *)0x0) {
            pIVar15 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar9,method);
            uVar7 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar15,0);
            FUN_1800021e0(uVar7);
                    /* WARNING: Subroutine does not return */
            System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar7,0);
          }
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x20);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(uint *)(lVar8 + 0x18) <= (uint)param_1[0x10]) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          lVar8 = *(longlong *)(lVar8 + 0x20 + (longlong)param_1[0x10] * 8);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar8 = *(longlong *)(lVar8 + 0x10);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar7 = *(undefined8 *)(lVar8 + 0x60);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar8 = UnityEngine_Object__Instantiate<object>
                            (uVar7,Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x28) = lVar8;
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar13 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x20);
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(uint *)(lVar13 + 0x18) <= (uint)param_1[0x10]) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          lVar13 = *(longlong *)(lVar13 + 0x20 + (longlong)param_1[0x10] * 8);
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar7 = *(undefined8 *)(lVar13 + 0x10);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar10;
          }
          lVar11 = (*DAT_1826cbf40)(lVar8);
          lVar13 = *(longlong *)(param_1 + 6);
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar10;
          }
          uVar12 = (*DAT_1826cbf40)(lVar13);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cb658 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb658 = pcVar10;
          }
          (*DAT_1826cb658)(lVar11,uVar12,1);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar10;
          }
          lVar13 = (*DAT_1826cbf40)(lVar8);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar14 = (undefined8 *)UnityEngine_Vector3__get_zero(local_50,0);
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_68 = *puVar14;
          local_60 = *(undefined4 *)(puVar14 + 1);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ca9c0 = pcVar10;
          }
          (*DAT_1826ca9c0)(lVar13,&local_68);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar10;
          }
          lVar13 = (*DAT_1826cbf40)(lVar8);
          puVar14 = (undefined8 *)UnityEngine_Vector3__get_one(&local_a8,0);
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_b8 = *puVar14;
          local_b0 = *(undefined4 *)(puVar14 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cae70 = pcVar10;
          }
          (*DAT_1826cae70)(lVar13,&local_b8);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar10;
          }
          lVar13 = (*DAT_1826cbf40)(lVar8);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_88 = 0;
          local_80 = 0;
          local_84 = *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x1c);
          UnityEngine_Transform__set_localEulerAngles(lVar13,&local_88,0);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar10;
          }
          lVar11 = (*DAT_1826cbf40)(lVar8);
          lVar13 = *(longlong *)(param_1 + 0xe);
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_c8 = *(undefined8 *)(lVar13 + 0x10);
          local_c0 = *(undefined4 *)(lVar13 + 0x18);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ca9c0 = pcVar10;
          }
          (*DAT_1826ca9c0)(lVar11,&local_c8);
          uVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar8,Method_UnityEngine_GameObject_GetComponent<PickNode>__);
          cVar5 = UnityEngine_Object__op_Equality(uVar12,0,0);
          if (cVar5 != '\0') {
            UnityEngine_GameObject__AddComponent<object>
                      (lVar8,Method_UnityEngine_GameObject_AddComponent<PickNode>__);
          }
          lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar8,Method_UnityEngine_GameObject_GetComponent<PickNode>__);
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar13 + 0x20) = uVar7;
          __this = (PickNode_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar8);
          if (__this == (PickNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          PickNode__Init(__this,(MethodInfo *)0x0);
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar13 = *(longlong *)(lVar3 + 0x48);
          UnityEngine_GameObject__GetComponent<Renderer>
                    (lVar8,Method_UnityEngine_GameObject_GetComponent<PickNode>__);
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add(lVar13);
          param_1[0xe] = 0;
          param_1[0xf] = 0;
        }
        param_1[0xc] = param_1[0xc] + 1;
        uVar6 = param_1[0xc];
      }
    }
  }
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.SceneManager.<OnLoadStallNodeData>d__55$$MoveNext -> FUN_180457310 @ 180457310

void FUN_180457310(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  int iVar2;
  FrameWork_SceneManager_o *__this;
  System_Type_o *pSVar3;
  StallBirthData_o *conf;
  System_Collections_Generic_List_StallBirthData__o *pSVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  code *pcVar8;
  UnityEngine_GameObject_o *pUVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  System_Int32_array *rate;
  System_Runtime_Serialization_SerializationEntry_o *pSVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  StallNode_o *__this_00;
  uint *puVar17;
  Il2CppObject *pIVar18;
  MethodInfo *method;
  int iVar19;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_c8;
  undefined4 local_c0;
  ulonglong local_b8;
  System_Runtime_Serialization_SerializationEntry_o *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_50 [24];
  
  local_res10 = param_2;
  if (DAT_1826c3345 == '\0') {
    local_b8 = 0;
    local_b0 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50004 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3345 = '\x01';
  }
  uVar11 = STR_stallparent_27274f0;
  iVar19 = *param_1;
  __this = *(FrameWork_SceneManager_o **)(param_1 + 4);
  if (iVar19 == 0) {
    pSVar13 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    }
    else {
      pSVar3 = (pSVar13->fields).m_type;
      bVar1 = (ET_ETTask<StallBirthAsset>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
         (*(ET_ETTask_StallBirthAsset__c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          ET_ETTask<StallBirthAsset>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar13);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
  }
  else {
    if (iVar19 == 1) {
      pSVar13 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
      if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
        pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        pSVar3 = (pSVar13->fields).m_type;
        bVar1 = (ET_ETTask<StallBirthAsset>_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
           (*(ET_ETTask_StallBirthAsset__c **)
             ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
            ET_ETTask<StallBirthAsset>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar13);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      goto LAB_180457953;
    }
    if (iVar19 == 2) {
      pSVar13 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
      if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
        pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
        goto LAB_180457de1;
      }
      pSVar3 = (pSVar13->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar13);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
      goto LAB_180457de1;
    }
    if (DAT_1826cc5b8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cc5b8 = pcVar8;
    }
    pUVar9 = (UnityEngine_GameObject_o *)(*DAT_1826cc5b8)(uVar11);
    if (__this == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).stallparent = pUVar9;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(pUVar9,0,0);
    if (cVar5 != '\0') {
      pUVar9 = (UnityEngine_GameObject_o *)FUN_18011e230(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor(pUVar9,STR_stallparent_27274f0,0);
      (__this->fields).stallparent = pUVar9;
    }
    pUVar9 = (__this->fields).stallparent;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar10 = (*DAT_1826cbf40)(pUVar9);
    pUVar9 = (__this->fields).terrain;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    uVar11 = (*DAT_1826cbf40)(pUVar9);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetParent(lVar10,uVar11,0);
    pUVar9 = (__this->fields).stallparent;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar10 = (*DAT_1826cbf40)(pUVar9);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar12 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_98,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_c8 = *puVar12;
    local_c0 = *(undefined4 *)(puVar12 + 1);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cb220 = pcVar8;
    }
    (*DAT_1826cb220)(lVar10,&local_c8);
    pUVar9 = (__this->fields).stallparent;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar10 = (*DAT_1826cbf40)(pUVar9);
    puVar12 = (undefined8 *)UnityEngine_Vector3__get_one(&local_98,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_c8 = *puVar12;
    local_c0 = *(undefined4 *)(puVar12 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cae70 = pcVar8;
    }
    (*DAT_1826cae70)(lVar10,&local_c8);
    pUVar9 = (__this->fields).stallparent;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar10 = (*DAT_1826cbf40)(pUVar9);
    puVar12 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_98,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_c8 = *puVar12;
    local_c0 = *(undefined4 *)(puVar12 + 1);
    UnityEngine_Transform__set_localEulerAngles(lVar10,&local_c8,0);
    if ((((StallBirthAsset_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((StallBirthAsset_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826c33b5 == '\0') {
      local_b8 = 0;
      local_b0 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      local_a8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46670 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46674 + DAT_1826bf490),&local_b8)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c33b5 = '\x01';
    }
    local_b8 = local_b8 & 0xffffffff;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b0 = (System_Runtime_Serialization_SerializationEntry_o *)
               ET_ETAsyncTaskMethodBuilder<Wait_NightSettment>__Create
                         (Method_ET_ETAsyncTaskMethodBuilder<StallBirthAsset>_Create__);
    local_b8 = CONCAT44(local_b8._4_4_,0xffffffff);
    FUN_180469d00(&local_b8);
    if (local_b0 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_b0;
    pSVar13 = local_b0;
    if (*(char *)((longlong)&(local_b0->fields).m_name + 1) == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = local_b0;
      FUN_1804310d0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<StallBirthAsset>,_SceneManager_<OnLoadStallNodeData>d__55>__
                   );
      return;
    }
  }
  if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar11 = ET_ETTask<GameObject>__GetResult(pSVar13,Method_ET_ETTask<StallBirthAsset>_GetResult__);
  *(undefined8 *)(param_1 + 6) = uVar11;
  if ((((StallBirthAsset_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((StallBirthAsset_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c338f == '\0') {
    local_b8 = 0;
    local_b0 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4666c + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c338f = '\x01';
  }
  local_b8 = local_b8 & 0xffffffff;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b0 = (System_Runtime_Serialization_SerializationEntry_o *)
             ET_ETAsyncTaskMethodBuilder<Wait_NightSettment>__Create
                       (Method_ET_ETAsyncTaskMethodBuilder<StallBirthAsset>_Create__);
  local_b8 = CONCAT44(local_b8._4_4_,0xffffffff);
  FUN_180469f90(&local_b8);
  if (local_b0 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = local_b0;
  pSVar13 = local_b0;
  if (*(char *)((longlong)&(local_b0->fields).m_name + 1) == '\0') {
    *param_1 = 1;
    *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = local_b0;
    FUN_1804310d0(param_1 + 2,&local_res10,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<StallBirthAsset>,_SceneManager_<OnLoadStallNodeData>d__55>__
                 );
    return;
  }
LAB_180457953:
  if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar11 = ET_ETTask<GameObject>__GetResult(pSVar13,Method_ET_ETTask<StallBirthAsset>_GetResult__);
  *(undefined8 *)(param_1 + 8) = uVar11;
  uVar11 = FUN_18011e230(System_Collections_Generic_List<StallBirthData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(uVar11);
  *(undefined8 *)(param_1 + 10) = uVar11;
  uVar11 = *(undefined8 *)(param_1 + 6);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(uVar11);
  if (cVar5 != '\0') {
    if (*(longlong *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 6) + 0x18);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar10 + 0x18)) {
      lVar14 = *(longlong *)(param_1 + 10);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar12 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_List<StallBirthData>_AddRange__ + 0x18) +
                   0xc0) + 0x70);
      (*(code *)*puVar12)(lVar14,*(undefined4 *)(lVar14 + 0x18),lVar10,puVar12);
    }
  }
  uVar11 = *(undefined8 *)(param_1 + 8);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(uVar11);
  if (cVar5 != '\0') {
    if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar10 + 0x18)) {
      lVar14 = *(longlong *)(param_1 + 10);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar12 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_List<StallBirthData>_AddRange__ + 0x18) +
                   0xc0) + 0x70);
      (*(code *)*puVar12)(lVar14,*(undefined4 *)(lVar14 + 0x18),lVar10,puVar12);
    }
  }
  if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < *(int *)(*(longlong *)(param_1 + 10) + 0x18)) {
    param_1[0xe] = 0;
    uVar7 = 0;
    while( true ) {
      lVar10 = *(longlong *)(param_1 + 10);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)*(uint *)(lVar10 + 0x18) <= (int)uVar7) break;
      if (*(uint *)(lVar10 + 0x18) <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      conf = *(StallBirthData_o **)(*(longlong *)(lVar10 + 0x10) + 0x20 + (longlong)(int)uVar7 * 8);
      *(StallBirthData_o **)(param_1 + 0x10) = conf;
      if (__this == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_SceneManager__RecordConditionStall(__this,conf,(MethodInfo *)0x0);
      if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar10 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(*(longlong *)(param_1 + 10) + 0x18) - *(int *)(lVar10 + 0x18) <= param_1[0xe]) {
        pSVar4 = (__this->fields).taskstallbirths;
        if (pSVar4 == (System_Collections_Generic_List_StallBirthData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add(pSVar4,*(undefined8 *)(param_1 + 0x10));
      }
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x28);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar10 + 0x18) == 0) {
LAB_180458439:
        puVar17 = (uint *)(param_1 + 0xe);
        *puVar17 = *puVar17 + 1;
        uVar7 = *puVar17;
      }
      else {
        if ((int)*(longlong *)(lVar10 + 0x18) == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (*(longlong *)(lVar10 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar11 = *(undefined8 *)(*(longlong *)(lVar10 + 0x20) + 0x10);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Equality(uVar11);
        if (((cVar5 != '\0') ||
            (bVar6 = FrameWork_SceneManager__CheckCondition
                               (__this,*(StallBirthData_o **)(param_1 + 0x10),(MethodInfo *)0x0),
            !bVar6)) ||
           (bVar6 = FrameWork_SceneManager__CheckDestroyCondition
                              (__this,*(StallBirthData_o **)(param_1 + 0x10),(MethodInfo *)0x0),
           bVar6)) goto LAB_180458439;
        if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x28);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        rate = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,*(undefined4 *)(lVar10 + 0x18));
        iVar19 = 0;
        uVar7 = 0;
        while( true ) {
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x28);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((int)*(uint *)(lVar10 + 0x18) <= (int)uVar7) break;
          if (*(uint *)(lVar10 + 0x18) <= uVar7) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          lVar10 = *(longlong *)(lVar10 + 0x20 + (longlong)(int)uVar7 * 8);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar2 = *(int *)(lVar10 + 0x18);
          if (rate == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)rate->max_length <= uVar7) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          rate->m_Items[(int)uVar7] = iVar2;
          if ((uint)rate->max_length <= uVar7) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          iVar19 = iVar19 + iVar2;
          uVar7 = uVar7 + 1;
        }
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar7 = Tools__rand(rate,iVar19,(MethodInfo *)0x0);
        param_1[0x12] = uVar7;
        if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x28);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar10 + 0x18) <= uVar7) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        lVar10 = *(longlong *)(lVar10 + 0x20 + (longlong)(int)uVar7 * 8);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar11 = *(undefined8 *)(lVar10 + 0x10);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Equality(uVar11);
        if (cVar5 != '\0') goto LAB_180458439;
        if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x28);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar10 + 0x18) <= (uint)param_1[0x12]) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        lVar10 = *(longlong *)(lVar10 + 0x20 + (longlong)param_1[0x12] * 8);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = *(longlong *)(lVar10 + 0x10);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar11 = *(undefined8 *)(lVar10 + 0x60);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Equality(uVar11);
        if (cVar5 == '\0') {
          lVar10 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
          *(undefined4 *)(lVar10 + 0x10) = 0x3727c5ac;
          pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)
                    IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar10);
          local_res10 = pSVar13;
          if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(char *)&(pSVar13->fields).m_name == '\0') {
            *param_1 = 2;
            *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar13;
            FUN_18042f170(param_1 + 2,&local_res10,param_1,
                          Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SceneManager_<OnLoadStallNodeData>d__55>__
                         );
            return;
          }
LAB_180457de1:
          if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          method = (MethodInfo *)0x0;
          IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar13->fields).m_name);
          if (pSVar13[1].fields.m_type != (System_Type_o *)0x0) {
            pIVar18 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar13,method);
            uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar18,0);
            FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
            System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
          }
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x28);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(uint *)(lVar10 + 0x18) <= (uint)param_1[0x12]) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          lVar10 = *(longlong *)(lVar10 + 0x20 + (longlong)param_1[0x12] * 8);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar10 = *(longlong *)(lVar10 + 0x10);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar11 = *(undefined8 *)(lVar10 + 0x60);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar10 = UnityEngine_Object__Instantiate<object>
                             (uVar11,Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x48) = lVar10;
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x28);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(uint *)(lVar14 + 0x18) <= (uint)param_1[0x12]) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          lVar14 = *(longlong *)(lVar14 + 0x20 + (longlong)param_1[0x12] * 8);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar11 = *(undefined8 *)(lVar14 + 0x10);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar8;
          }
          lVar14 = (*DAT_1826cbf40)(lVar10);
          if (__this == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar9 = (__this->fields).stallparent;
          if (pUVar9 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar8;
          }
          uVar15 = (*DAT_1826cbf40)(pUVar9);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cb658 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cb658 = pcVar8;
          }
          (*DAT_1826cb658)(lVar14,uVar15,1);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar8;
          }
          lVar14 = (*DAT_1826cbf40)(lVar10);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar12 = (undefined8 *)UnityEngine_Vector3__get_zero(local_50,0);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_68 = *puVar12;
          local_60 = *(undefined4 *)(puVar12 + 1);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826ca9c0 = pcVar8;
          }
          (*DAT_1826ca9c0)(lVar14,&local_68);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar8;
          }
          lVar14 = (*DAT_1826cbf40)(lVar10);
          puVar12 = (undefined8 *)UnityEngine_Vector3__get_one(&local_b8,0);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_98 = *puVar12;
          local_90 = *(undefined4 *)(puVar12 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cae70 = pcVar8;
          }
          (*DAT_1826cae70)(lVar14,&local_98);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar8;
          }
          lVar14 = (*DAT_1826cbf40)(lVar10);
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_88 = 0;
          local_80 = 0;
          local_84 = *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x20);
          UnityEngine_Transform__set_localEulerAngles(lVar14,&local_88,0);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar8;
          }
          lVar16 = (*DAT_1826cbf40)(lVar10);
          lVar14 = *(longlong *)(param_1 + 0x10);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_c8 = *(undefined8 *)(lVar14 + 0x14);
          local_c0 = *(undefined4 *)(lVar14 + 0x1c);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826ca9c0 = pcVar8;
          }
          (*DAT_1826ca9c0)(lVar16,&local_c8);
          uVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar10,Method_UnityEngine_GameObject_GetComponent<StallNode>__);
          cVar5 = UnityEngine_Object__op_Equality(uVar15,0,0);
          if (cVar5 != '\0') {
            UnityEngine_GameObject__AddComponent<object>
                      (lVar10,Method_UnityEngine_GameObject_AddComponent<StallNode>__);
          }
          lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar10,Method_UnityEngine_GameObject_GetComponent<StallNode>__);
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(lVar14 + 0xb0) = *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x53);
          lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar10,Method_UnityEngine_GameObject_GetComponent<StallNode>__);
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(lVar14 + 0xb2) = *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x24);
          lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar10,Method_UnityEngine_GameObject_GetComponent<StallNode>__);
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(lVar14 + 0xb3) = *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x25);
          lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar10,Method_UnityEngine_GameObject_GetComponent<StallNode>__);
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(lVar14 + 0xd0) = *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x50);
          lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar10,Method_UnityEngine_GameObject_GetComponent<StallNode>__);
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(lVar14 + 0xd1) = *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x51);
          lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar10,Method_UnityEngine_GameObject_GetComponent<StallNode>__);
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(lVar14 + 0xd2) = *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x52);
          lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar10,Method_UnityEngine_GameObject_GetComponent<StallNode>__);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar14 + 0x50) = uVar11;
          lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar10,Method_UnityEngine_GameObject_GetComponent<StallNode>__);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar14 + 0x60) = *(undefined8 *)(param_1 + 0x10);
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x10) = 0;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar8;
          }
          lVar14 = (*DAT_1826cbf40)(lVar10);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0);
          }
          lVar14 = (**(code **)**(undefined8 **)
                                 (Method_UnityEngine_Component_GetComponentsInChildren<Animator>__ +
                                 0x30))
                             (lVar14,0,(undefined8 *)
                                       **(undefined8 **)
                                         (
                                         Method_UnityEngine_Component_GetComponentsInChildren<Animator>__
                                         + 0x30));
          uVar7 = 0;
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          for (; (int)uVar7 < (int)*(uint *)(lVar14 + 0x18); uVar7 = uVar7 + 1) {
            if (*(uint *)(lVar14 + 0x18) <= uVar7) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            lVar16 = *(longlong *)(lVar14 + 0x20 + (longlong)(int)uVar7 * 8);
            if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (DAT_1826d1f80 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.Animator::set_cullingMode(UnityEngine.AnimatorCullingMode)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar11 = FUN_180116240(
                                      "UnityEngine.Animator::set_cullingMode(UnityEngine.AnimatorCullingMode)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826d1f80 = pcVar8;
            }
            (*DAT_1826d1f80)(lVar16);
          }
          pSVar4 = (__this->fields).cursceneBirthNode;
          if (pSVar4 == (System_Collections_Generic_List_StallBirthData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add(pSVar4,*(undefined8 *)(param_1 + 0x10))
          ;
          __this_00 = (StallNode_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar10);
          if (__this_00 == (StallNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          StallNode__Init(__this_00,(MethodInfo *)0x0);
          param_1[0x10] = 0;
          param_1[0x11] = 0;
          goto LAB_180458439;
        }
        if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x28);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar10 + 0x18) <= (uint)param_1[0x12]) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        lVar10 = *(longlong *)(lVar10 + 0x20 + (longlong)param_1[0x12] * 8);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = *(longlong *)(lVar10 + 0x10);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Object__get_name(lVar10,0);
        pIVar18 = (Il2CppObject *)
                  System_String__Concat(STR__info_birthinfoArray_index__conf_nam_27272e8);
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(pIVar18,(MethodInfo *)0x0);
        puVar17 = (uint *)(param_1 + 0xe);
        *puVar17 = *puVar17 + 1;
        uVar7 = *puVar17;
      }
    }
  }
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.SceneManager.<OnLoadTriggerAreaNode>d__63$$MoveNext -> FUN_1804589d0 @ 1804589d0

void FUN_1804589d0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  System_Type_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  char cVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  longlong lVar9;
  System_Runtime_Serialization_SerializationEntry_o *pSVar10;
  code *pcVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  Il2CppObject *pIVar15;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_58;
  undefined4 local_50;
  ulonglong local_48;
  System_Runtime_Serialization_SerializationEntry_o *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_res10 = param_2;
  if (DAT_1826c3361 == '\0') {
    local_48 = 0;
    local_40 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50008 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5000c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3361 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    pSVar10 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 10);
    if (pSVar10 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
      pSVar10 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    }
    else {
      pSVar3 = (pSVar10->fields).m_type;
      bVar1 = (ET_ETTask<TriggerNodeAsset>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
         (*(ET_ETTask_TriggerNodeAsset__c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          ET_ETTask<TriggerNodeAsset>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar10);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pSVar10 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 10);
      if (pSVar10 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
        pSVar10 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        *param_1 = -1;
        goto LAB_180458ef8;
      }
      pSVar3 = (pSVar10->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar10);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
      goto LAB_180458ef8;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar4->fields).testVersion == 2) goto LAB_18045931d;
    uVar8 = UnityEngine_GameObject__Find(STR_triggerparent_2726d88,0);
    *(undefined8 *)(param_1 + 6) = uVar8;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(uVar8,0,0);
    if (cVar5 != '\0') {
      uVar8 = FUN_18011e230(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor(uVar8,STR_triggerparent_2726d88,0);
      *(undefined8 *)(param_1 + 6) = uVar8;
    }
    if (*(longlong *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 6),0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar8 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar2 + 0x10),0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetParent(lVar9,uVar8,0);
    if (*(longlong *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 6),0);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar7 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58 = *puVar7;
    local_50 = *(undefined4 *)(puVar7 + 1);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar11 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cb220 = pcVar11;
    }
    (*DAT_1826cb220)(lVar9,&local_58);
    if (*(longlong *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 6),0);
    puVar7 = (undefined8 *)UnityEngine_Vector3__get_one(&local_48,0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58 = *puVar7;
    local_50 = *(undefined4 *)(puVar7 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar11 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cae70 = pcVar11;
    }
    (*DAT_1826cae70)(lVar9,&local_58);
    if (*(longlong *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 6),0);
    puVar7 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58 = *puVar7;
    local_50 = *(undefined4 *)(puVar7 + 1);
    UnityEngine_Transform__set_localEulerAngles(lVar9,&local_58,0);
    if ((((TriggerNodeAsset_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TriggerNodeAsset_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826c30aa == '\0') {
      local_48 = 0;
      local_40 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d420 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d424 + DAT_1826bf490),&local_48)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c30aa = '\x01';
    }
    local_48 = local_48 & 0xffffffff;
    local_38 = 0;
    uStack_30 = 0;
    local_40 = (System_Runtime_Serialization_SerializationEntry_o *)
               ET_ETAsyncTaskMethodBuilder<Wait_NightSettment>__Create
                         (Method_ET_ETAsyncTaskMethodBuilder<TriggerNodeAsset>_Create__);
    local_48 = CONCAT44(local_48._4_4_,0xffffffff);
    FUN_180973cc0(&local_48);
    if (local_40 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_40;
    pSVar10 = local_40;
    if (*(char *)((longlong)&(local_40->fields).m_name + 1) == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 10) = local_40;
      FUN_180431250(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<TriggerNodeAsset>,_SceneManager_<OnLoadTriggerAreaNode>d__63>__
                   );
      return;
    }
  }
  if (pSVar10 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar8 = ET_ETTask<GameObject>__GetResult(pSVar10);
  *(undefined8 *)(param_1 + 8) = uVar8;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(uVar8,0,0);
  if (cVar5 == '\0') {
    if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
    if ((lVar9 != 0) && (0 < *(int *)(lVar9 + 0x18))) {
      param_1[0xc] = 0;
      uVar6 = 0;
      while( true ) {
        if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar9 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((int)*(uint *)(lVar9 + 0x18) <= (int)uVar6) break;
        if (*(uint *)(lVar9 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0x10) + 0x20 + (longlong)(int)uVar6 * 8);
        *(longlong *)(param_1 + 0xe) = lVar9;
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(lVar2 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(lVar9 + 0x78) < *(int *)(*(longlong *)(lVar2 + 0x50) + 0x18)) {
          lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
          *(undefined4 *)(lVar9 + 0x10) = 0x3727c5ac;
          pSVar10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
          local_res10 = pSVar10;
          if (pSVar10 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(char *)&(pSVar10->fields).m_name == '\0') {
            *param_1 = 1;
            *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 10) = pSVar10;
            FUN_18042f2f0(param_1 + 2,&local_res10,param_1,
                          Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SceneManager_<OnLoadTriggerAreaNode>d__63>__
                         );
            return;
          }
LAB_180458ef8:
          if (pSVar10 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          method = (MethodInfo *)0x0;
          IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar10->fields).m_name);
          if (pSVar10[1].fields.m_type != (System_Type_o *)0x0) {
            pIVar15 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar10,method);
            uVar8 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar15,0);
            FUN_1800021e0(uVar8);
                    /* WARNING: Subroutine does not return */
            System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar8,0);
          }
          uVar8 = UnityEngine_Resources__Load<object>
                            (STR_Prefab_Other_TriggerArea_27272c8,
                             Method_UnityEngine_Resources_Load<GameObject>__);
          lVar9 = *(longlong *)(param_1 + 6);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar11;
          }
          uVar12 = (*DAT_1826cbf40)(lVar9);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar9 = UnityEngine_Object__Instantiate<object>
                            (uVar8,uVar12,Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar11;
          }
          lVar13 = (*DAT_1826cbf40)(lVar9);
          lVar14 = *(longlong *)(param_1 + 0xe);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_58 = *(undefined8 *)(lVar14 + 0x10);
          local_50 = *(undefined4 *)(lVar14 + 0x18);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar11 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cae70 = pcVar11;
          }
          (*DAT_1826cae70)(lVar13,&local_58);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar11;
          }
          lVar13 = (*DAT_1826cbf40)(lVar9);
          lVar14 = *(longlong *)(param_1 + 0xe);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_48 = *(ulonglong *)(lVar14 + 0x1c);
          local_40 = (System_Runtime_Serialization_SerializationEntry_o *)
                     CONCAT44(local_40._4_4_,*(undefined4 *)(lVar14 + 0x24));
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar11 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ca9c0 = pcVar11;
          }
          (*DAT_1826ca9c0)(lVar13,&local_48);
          lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar9,Method_UnityEngine_GameObject_GetComponent<TriggerNode>__);
          lVar9 = *(longlong *)(param_1 + 0xe);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(lVar9 + 0x34);
          *(undefined4 *)(lVar14 + 0x20) = *(undefined4 *)(lVar9 + 0x3c);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar14 + 0x30) = *(undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x58);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar14 + 0x38) = *(undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x60);
          if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar9 = *(longlong *)(lVar2 + 0x50);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar6 = *(uint *)(*(longlong *)(param_1 + 0xe) + 0x78);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(uint *)(lVar9 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          *(undefined8 *)(lVar14 + 0x48) =
               *(undefined8 *)(*(longlong *)(lVar9 + 0x10) + 0x20 + (longlong)(int)uVar6 * 8);
          lVar9 = *(longlong *)(param_1 + 0xe);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar14 + 0x60) = *(undefined8 *)(lVar9 + 0x7c);
          *(undefined4 *)(lVar14 + 0x68) = *(undefined4 *)(lVar9 + 0x84);
          lVar9 = *(longlong *)(param_1 + 0xe);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar14 + 0x24) = *(undefined8 *)(lVar9 + 0x28);
          *(undefined4 *)(lVar14 + 0x2c) = *(undefined4 *)(lVar9 + 0x30);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar14 + 0x70) = *(undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x88);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined4 *)(lVar14 + 0x88) = *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x90);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(lVar14 + 0x84) = *(undefined1 *)(*(longlong *)(param_1 + 0xe) + 0x94);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(lVar14 + 0x8c) = *(undefined1 *)(*(longlong *)(param_1 + 0xe) + 0x95);
          lVar9 = *(longlong *)(param_1 + 0xe);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar14 + 0x90) = *(undefined8 *)(lVar9 + 0x40);
          *(undefined4 *)(lVar14 + 0x98) = *(undefined4 *)(lVar9 + 0x48);
          lVar9 = *(longlong *)(param_1 + 0xe);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar14 + 0x9c) = *(undefined8 *)(lVar9 + 0x4c);
          *(undefined4 *)(lVar14 + 0xa4) = *(undefined4 *)(lVar9 + 0x54);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(lVar14 + 0x50) = *(undefined1 *)(*(longlong *)(param_1 + 0xe) + 0x68);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar14 + 0x58) = *(undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x70);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar14 + 0x78) = *(undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x98);
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined4 *)(lVar14 + 0x80) = *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0xa0);
          if (*(longlong *)(lVar2 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add
                    (*(longlong *)(lVar2 + 0x70),lVar14,
                     Method_System_Collections_Generic_List<TriggerNode>_Add__);
          param_1[0xe] = 0;
          param_1[0xf] = 0;
        }
        param_1[0xc] = param_1[0xc] + 1;
        uVar6 = param_1[0xc];
      }
    }
  }
LAB_18045931d:
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.SceneManager.<LoadProgress>d__75$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== FrameWork.SceneManager.<LoadProgress>d__75$$MoveNext -> FUN_18015bcd0 @ 18015bcd0

void FUN_18015bcd0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_180114c40();
}


// ==== FrameWork.SceneManager.<LoadProgress>d__75$$MoveNext -> FUN_18015bd40 @ 18015bd40

void FUN_18015bd40(void)

{
  FUN_180115450(DAT_1826be1d0,"System","ArrayTypeMismatchException",0);
  return;
}


// ==== FrameWork.SceneManager.<LoadProgress>d__75$$MoveNext -> FUN_18010dcc0 @ 18010dcc0

longlong * FUN_18010dcc0(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *local_res8;
  
  if ((*(byte *)(param_1 + 0x12e) & 4) == 0) {
    local_res8 = &DAT_1826beba8;
    EnterCriticalSection(DAT_1826beba8);
    FUN_180112de0(param_1,&local_res8);
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_res8);
  }
  if (0x7fffffff < param_2) {
    FUN_18010dca0();
    pcVar1 = (code *)swi(3);
    plVar2 = (longlong *)(*pcVar1)();
    return plVar2;
  }
  lVar3 = *(uint *)(param_1 + 0xfc) * param_2;
  lVar4 = lVar3 + 0x20;
  if ((*(byte *)(param_1 + 0x12e) & 0x20) == 0) {
    plVar2 = (longlong *)FUN_1801418a0(lVar4,0);
    *plVar2 = param_1;
    plVar2[1] = 0;
    LOCK();
    DAT_1826c0448 = DAT_1826c0448 + 1;
    UNLOCK();
    plVar2[2] = 0;
    FUN_180240da0(plVar2 + 2,0,lVar3 + 0x10);
  }
  else if (*(longlong *)(param_1 + 8) == 0) {
    plVar2 = (longlong *)FUN_1801418a0(lVar4,1);
    *plVar2 = param_1;
    LOCK();
    DAT_1826c0448 = DAT_1826c0448 + 1;
    UNLOCK();
  }
  else {
    plVar2 = (longlong *)FUN_18011db60(lVar4,param_1);
  }
  plVar2[3] = param_2;
  if ((DAT_1826be1c4 >> 7 & 1) != 0) {
    FUN_18011f0f0(plVar2,param_1);
  }
  return plVar2;
}


// ==== FrameWork.SceneManager.<LoadProgress>d__75$$MoveNext -> FUN_180115770 @ 180115770

undefined8 FUN_180115770(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180117760(DAT_1826be1d0,"System","IndexOutOfRangeException");
  uVar1 = FUN_18011e230(uVar1);
  FUN_1801248e0(uVar1,0);
  return uVar1;
}


// ==== FrameWork.SceneManager.<LoadProgress>d__75$$MoveNext -> FUN_18011c660 @ 18011c660

void FUN_18011c660(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if (param_2 != 0) {
    uVar9 = 0;
    lVar7 = DAT_1826bf4d0;
    do {
      uVar11 = param_3[1];
      lVar4 = *(int *)(DAT_1826bf4b8 + 0xc0) + DAT_1826bf490;
      uVar8 = (ulonglong)*(uint *)(lVar4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar10 = *(uint *)(lVar4 + 4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar6 = uVar10 >> 0x1d;
      if (uVar11 != 0) {
        uVar5 = 0;
        if (uVar11 != 0) {
          puVar1 = (uint *)*param_3;
          do {
            if (*puVar1 == uVar6) goto LAB_18011c6f5;
            uVar5 = uVar5 + 1;
            puVar1 = puVar1 + 1;
          } while (uVar5 < uVar11);
        }
        goto switchD_18011c715_default;
      }
LAB_18011c6f5:
      uVar10 = uVar10 & 0x1fffffff;
      uVar11 = (ulonglong)uVar10;
      switch(uVar6) {
      case 1:
        lVar3 = FUN_18011b7a0(uVar11);
LAB_18011c820:
        lVar7 = DAT_1826bf4d0;
        goto LAB_18011c827;
      case 2:
        **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) =
             *(undefined8 *)(*(longlong *)(lVar7 + 0x38) + uVar11 * 8);
        break;
      case 3:
      case 6:
        if (uVar10 == 0) {
          **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = 0;
        }
        else {
          if (uVar6 == 6) {
            uVar2 = FUN_18011b840();
            uVar2 = FUN_18014c150(uVar2,0);
          }
          else {
            uVar2 = FUN_18011c1a0(uVar11);
          }
          lVar7 = DAT_1826bf4d0;
          **(undefined8 **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) = uVar2;
        }
        break;
      case 4:
        lVar3 = *(int *)(DAT_1826bf4b8 + 200) + DAT_1826bf490;
        lVar4 = FUN_18011b7a0(*(undefined4 *)(lVar3 + uVar11 * 8));
        lVar7 = DAT_1826bf4d0;
        **(longlong **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) =
             (longlong)*(int *)(lVar3 + uVar11 * 8 + 4) * 0x20 + *(longlong *)(lVar4 + 0x80);
        break;
      case 5:
        lVar4 = uVar11 * 8;
        lVar3 = *(longlong *)(lVar4 + DAT_1826bfae0);
        if (lVar3 == 0) {
          lVar7 = *(int *)(DAT_1826bf4b8 + 8) + lVar4;
          lVar3 = FUN_1801257e0((longlong)*(int *)(lVar7 + 4 + DAT_1826bf490) +
                                *(int *)(DAT_1826bf4b8 + 0x10) + DAT_1826bf490,
                                *(undefined4 *)(lVar7 + DAT_1826bf490));
          *(longlong *)(lVar4 + DAT_1826bfae0) = lVar3;
          goto LAB_18011c820;
        }
LAB_18011c827:
        **(longlong **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = lVar3;
      }
switchD_18011c715_default:
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2);
  }
  return;
}


// ==== FrameWork.SceneManager.<LoadProgress>d__75$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== FrameWork.SceneManager.<LoadProgress>d__75$$MoveNext -> FUN_18011de60 @ 18011de60

longlong FUN_18011de60(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 *local_res8;
  
  if ((*(byte *)(param_1 + 0x12e) & 4) == 0) {
    local_res8 = &DAT_1826beba8;
    EnterCriticalSection(DAT_1826beba8);
    FUN_180112de0(param_1,&local_res8);
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_res8);
  }
  if ((*(byte *)(param_1 + 0x12e) & 2) == 0) {
    return *param_2;
  }
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    lVar2 = FUN_18011c0c0(**(undefined4 **)(param_1 + 0x60));
    if (lVar2 == DAT_1826be370) {
      param_1 = FUN_18010f5c0(**(undefined8 **)
                                (*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 8),1);
      FUN_180113110(param_1);
      if (*(char *)(((ulonglong)*(uint *)(param_1 + 0xf4) - 0x10) + (longlong)param_2) == '\0') {
        return 0;
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0xf4);
  lVar2 = FUN_18011e230(param_1);
  FUN_180240fc0(lVar2 + 0x10,param_2,(longlong)iVar1 + -0x10);
  return lVar2;
}


// ==== FrameWork.SceneManager.<LoadProgress>d__75$$MoveNext -> FUN_18011e180 @ 18011e180

longlong * FUN_18011e180(longlong *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  
  if (param_1 != (longlong *)0x0) {
    lVar2 = *param_1;
    cVar1 = FUN_180110520(param_2,lVar2);
    if (cVar1 != '\0') {
      return param_1;
    }
    if ((*(byte *)(lVar2 + 0x12f) & 8) != 0) {
      if (((((*(byte *)(param_2 + 0x110) & 0x20) != 0) || (*(char *)(param_2 + 0x2a) == '\x13')) ||
          (*(char *)(param_2 + 0x2a) == '\x1e')) &&
         (((*(longlong *)(param_2 + 0x70) != 0 &&
           (*(longlong *)(*(longlong *)(param_2 + 0x70) + 0x28) != 0)) &&
          (lVar2 = FUN_180137c50(param_1), lVar2 != 0)))) {
        return param_1;
      }
      plVar3 = (longlong *)0x0;
      if (param_2 == DAT_1826be1d8) {
        plVar3 = param_1;
      }
      return plVar3;
    }
  }
  return (longlong *)0x0;
}


// ==== FrameWork.SceneManager.<LoadProgress>d__75$$MoveNext -> FUN_18011e230 @ 18011e230

longlong * FUN_18011e230(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  
  FUN_180113110();
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    lVar4 = FUN_18011c0c0(**(undefined4 **)(param_1 + 0x60));
    if (lVar4 == DAT_1826be370) {
      param_1 = FUN_18010f5c0(**(undefined8 **)
                                (*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 8));
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0xf4);
  if ((*(byte *)(param_1 + 0x12e) & 0x20) == 0) {
    plVar5 = (longlong *)FUN_1801418a0(uVar2);
    *plVar5 = param_1;
    plVar1 = plVar5 + 2;
    plVar5[1] = 0;
    uVar3 = *(uint *)(param_1 + 0xf4);
    if (uVar3 < 0x80) {
      plVar6 = (longlong *)((longlong)plVar5 + (ulonglong)uVar3);
      uVar7 = (ulonglong)((longlong)plVar6 + (7 - (longlong)plVar1)) >> 3;
      if (plVar6 < plVar1) {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        FUN_180240da0(plVar1,0,uVar7 << 3);
      }
    }
    else {
      FUN_180240da0(plVar1,0,(ulonglong)uVar3 - 0x10);
    }
  }
  else {
    if (*(longlong *)(param_1 + 8) != 0) {
      plVar5 = (longlong *)FUN_18011db60(uVar2,param_1);
      goto LAB_18011e309;
    }
    plVar5 = (longlong *)FUN_1801418a0(uVar2,1);
    *plVar5 = param_1;
  }
  LOCK();
  DAT_1826c0448 = DAT_1826c0448 + 1;
  UNLOCK();
LAB_18011e309:
  if ((*(byte *)(param_1 + 0x12f) & 1) != 0) {
    FUN_18013fab0(plVar5,FUN_180158c30);
  }
  if ((DAT_1826be1c4 >> 7 & 1) != 0) {
    FUN_18011f0f0(plVar5,param_1);
  }
  FUN_180125050(param_1);
  return plVar5;
}


// ==== FrameWork.SceneManager.<LoadSceneAsync>d__73$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== FrameWork.SceneManager.<LoadSceneAsync>d__73$$MoveNext -> FUN_180125050 @ 180125050

void FUN_180125050(longlong param_1)

{
  longlong lVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint dwMilliseconds;
  longlong lVar9;
  bool bVar10;
  longlong local_res8;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  if ((*(byte *)(param_1 + 0x12f) & 2) != 0) {
    LOCK();
    bVar10 = *(int *)(param_1 + 0xe0) == 1;
    if (bVar10) {
      *(int *)(param_1 + 0xe0) = 1;
    }
    UNLOCK();
    if (!bVar10) {
      EnterCriticalSection(DAT_1826bee38);
      LOCK();
      bVar10 = *(int *)(param_1 + 0xe0) == 1;
      if (bVar10) {
        *(int *)(param_1 + 0xe0) = 1;
      }
      UNLOCK();
      if (bVar10) {
        LeaveCriticalSection(DAT_1826bee38);
      }
      else {
        LOCK();
        bVar10 = *(int *)(param_1 + 0xdc) == 1;
        if (bVar10) {
          *(int *)(param_1 + 0xdc) = 1;
        }
        UNLOCK();
        if (bVar10) {
          LeaveCriticalSection(DAT_1826bee38);
          DVar2 = GetCurrentThreadId();
          LOCK();
          bVar10 = (ulonglong)DVar2 == *(ulonglong *)(param_1 + 0xe8);
          if (bVar10) {
            *(ulonglong *)(param_1 + 0xe8) = (ulonglong)DVar2;
          }
          UNLOCK();
          if (!bVar10) {
            iVar4 = 1;
            LOCK();
            iVar3 = *(int *)(param_1 + 0xe0);
            if (iVar3 == 1) {
              *(int *)(param_1 + 0xe0) = 1;
            }
            else {
              iVar4 = iVar3;
            }
            UNLOCK();
            while (iVar4 == 0) {
              dwMilliseconds = 1;
              iVar3 = FUN_1800f4920();
              DVar2 = SleepEx(1,0);
              while (DVar2 == 0xc0) {
                iVar4 = FUN_1800f4920();
                if (dwMilliseconds <= (uint)(iVar4 - iVar3)) break;
                dwMilliseconds = dwMilliseconds - (iVar4 - iVar3);
                iVar3 = FUN_1800f4920();
                DVar2 = SleepEx(dwMilliseconds,0);
              }
              iVar4 = 1;
              LOCK();
              iVar3 = *(int *)(param_1 + 0xe0);
              if (iVar3 == 1) {
                *(int *)(param_1 + 0xe0) = 1;
              }
              else {
                iVar4 = iVar3;
              }
              UNLOCK();
            }
          }
        }
        else {
          DVar2 = GetCurrentThreadId();
          LOCK();
          *(ulonglong *)(param_1 + 0xe8) = (ulonglong)DVar2;
          UNLOCK();
          LOCK();
          *(undefined4 *)(param_1 + 0xdc) = 1;
          UNLOCK();
          LeaveCriticalSection(DAT_1826bee38);
          local_res8 = 0;
          if ((*(byte *)(param_1 + 0x12f) & 2) != 0) {
            FUN_180113110(param_1);
            lVar9 = param_1;
LAB_1801251b0:
            plVar8 = (longlong *)0x0;
LAB_1801251b3:
            if (plVar8 == (longlong *)0x0) {
              FUN_180112300(lVar9);
              if (*(short *)(lVar9 + 0x118) == 0) goto LAB_18012525e;
              plVar8 = *(longlong **)(lVar9 + 0x98);
            }
            else {
              plVar8 = plVar8 + 1;
              if ((longlong *)
                  (*(longlong *)(lVar9 + 0x98) + (ulonglong)*(ushort *)(lVar9 + 0x118) * 8) <=
                  plVar8) goto LAB_18012525e;
            }
            lVar1 = *plVar8;
            if (lVar1 == 0) goto LAB_18012525e;
            if (**(char **)(lVar1 + 0x10) == '.') {
              lVar5 = 0;
              do {
                lVar6 = lVar5 + 1;
                if ((&DAT_181f6065c)[lVar5] != (*(char **)(lVar1 + 0x10))[lVar5])
                goto LAB_1801251b3;
                lVar5 = lVar6;
              } while (lVar6 != 7);
              if ((*(ushort *)(lVar1 + 0x44) & 0x800) != 0) {
                FUN_180124820(lVar1,0,0,&local_res8);
                goto LAB_180125241;
              }
            }
            goto LAB_1801251b3;
          }
LAB_180125241:
          LOCK();
          *(undefined4 *)(param_1 + 0xe0) = 1;
          UNLOCK();
          LOCK();
          *(undefined8 *)(param_1 + 0xe8) = 0;
          UNLOCK();
          if (local_res8 != 0) {
            uVar7 = il2cpp_class_get_type(param_1);
            uVar7 = FUN_180129340(local_58,uVar7,0);
            uVar7 = FUN_1800eabe0(uVar7);
            FUN_180151cb0(local_38,"The type initializer for \'%s\' threw an exception.",uVar7);
            thunk_FUN_1800ec230(local_58);
            uVar7 = FUN_1800eabe0(local_38);
            uVar7 = FUN_180115710(uVar7,local_res8);
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
        }
      }
    }
  }
  return;
LAB_18012525e:
  lVar9 = *(longlong *)(lVar9 + 0x58);
  if (lVar9 == 0) goto LAB_180125241;
  goto LAB_1801251b0;
}


// ==== FrameWork.SceneManager.<LoadSceneAsync>d__73$$MoveNext -> FUN_18011c660 @ 18011c660

void FUN_18011c660(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if (param_2 != 0) {
    uVar9 = 0;
    lVar7 = DAT_1826bf4d0;
    do {
      uVar11 = param_3[1];
      lVar4 = *(int *)(DAT_1826bf4b8 + 0xc0) + DAT_1826bf490;
      uVar8 = (ulonglong)*(uint *)(lVar4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar10 = *(uint *)(lVar4 + 4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar6 = uVar10 >> 0x1d;
      if (uVar11 != 0) {
        uVar5 = 0;
        if (uVar11 != 0) {
          puVar1 = (uint *)*param_3;
          do {
            if (*puVar1 == uVar6) goto LAB_18011c6f5;
            uVar5 = uVar5 + 1;
            puVar1 = puVar1 + 1;
          } while (uVar5 < uVar11);
        }
        goto switchD_18011c715_default;
      }
LAB_18011c6f5:
      uVar10 = uVar10 & 0x1fffffff;
      uVar11 = (ulonglong)uVar10;
      switch(uVar6) {
      case 1:
        lVar3 = FUN_18011b7a0(uVar11);
LAB_18011c820:
        lVar7 = DAT_1826bf4d0;
        goto LAB_18011c827;
      case 2:
        **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) =
             *(undefined8 *)(*(longlong *)(lVar7 + 0x38) + uVar11 * 8);
        break;
      case 3:
      case 6:
        if (uVar10 == 0) {
          **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = 0;
        }
        else {
          if (uVar6 == 6) {
            uVar2 = FUN_18011b840();
            uVar2 = FUN_18014c150(uVar2,0);
          }
          else {
            uVar2 = FUN_18011c1a0(uVar11);
          }
          lVar7 = DAT_1826bf4d0;
          **(undefined8 **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) = uVar2;
        }
        break;
      case 4:
        lVar3 = *(int *)(DAT_1826bf4b8 + 200) + DAT_1826bf490;
        lVar4 = FUN_18011b7a0(*(undefined4 *)(lVar3 + uVar11 * 8));
        lVar7 = DAT_1826bf4d0;
        **(longlong **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) =
             (longlong)*(int *)(lVar3 + uVar11 * 8 + 4) * 0x20 + *(longlong *)(lVar4 + 0x80);
        break;
      case 5:
        lVar4 = uVar11 * 8;
        lVar3 = *(longlong *)(lVar4 + DAT_1826bfae0);
        if (lVar3 == 0) {
          lVar7 = *(int *)(DAT_1826bf4b8 + 8) + lVar4;
          lVar3 = FUN_1801257e0((longlong)*(int *)(lVar7 + 4 + DAT_1826bf490) +
                                *(int *)(DAT_1826bf4b8 + 0x10) + DAT_1826bf490,
                                *(undefined4 *)(lVar7 + DAT_1826bf490));
          *(longlong *)(lVar4 + DAT_1826bfae0) = lVar3;
          goto LAB_18011c820;
        }
LAB_18011c827:
        **(longlong **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = lVar3;
      }
switchD_18011c715_default:
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2);
  }
  return;
}


// ==== FrameWork.SceneManager.<LoadSceneAsync>d__73$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== FrameWork.SceneManager.<LoadSceneAsync>d__73$$MoveNext -> FUN_18011e230 @ 18011e230

longlong * FUN_18011e230(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  
  FUN_180113110();
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    lVar4 = FUN_18011c0c0(**(undefined4 **)(param_1 + 0x60));
    if (lVar4 == DAT_1826be370) {
      param_1 = FUN_18010f5c0(**(undefined8 **)
                                (*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 8));
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0xf4);
  if ((*(byte *)(param_1 + 0x12e) & 0x20) == 0) {
    plVar5 = (longlong *)FUN_1801418a0(uVar2);
    *plVar5 = param_1;
    plVar1 = plVar5 + 2;
    plVar5[1] = 0;
    uVar3 = *(uint *)(param_1 + 0xf4);
    if (uVar3 < 0x80) {
      plVar6 = (longlong *)((longlong)plVar5 + (ulonglong)uVar3);
      uVar7 = (ulonglong)((longlong)plVar6 + (7 - (longlong)plVar1)) >> 3;
      if (plVar6 < plVar1) {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        FUN_180240da0(plVar1,0,uVar7 << 3);
      }
    }
    else {
      FUN_180240da0(plVar1,0,(ulonglong)uVar3 - 0x10);
    }
  }
  else {
    if (*(longlong *)(param_1 + 8) != 0) {
      plVar5 = (longlong *)FUN_18011db60(uVar2,param_1);
      goto LAB_18011e309;
    }
    plVar5 = (longlong *)FUN_1801418a0(uVar2,1);
    *plVar5 = param_1;
  }
  LOCK();
  DAT_1826c0448 = DAT_1826c0448 + 1;
  UNLOCK();
LAB_18011e309:
  if ((*(byte *)(param_1 + 0x12f) & 1) != 0) {
    FUN_18013fab0(plVar5,FUN_180158c30);
  }
  if ((DAT_1826be1c4 >> 7 & 1) != 0) {
    FUN_18011f0f0(plVar5,param_1);
  }
  FUN_180125050(param_1);
  return plVar5;
}


// ==== FrameWork.SceneManager.<LoadingScene>d__74$$MoveNext -> FUN_180114c40 @ 180114c40

void FUN_180114c40(undefined8 param_1)

{
  undefined1 local_res18 [16];
  
  FUN_180114b70();
  FUN_18010da10(local_res18,param_1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_res18,(ThrowInfo *)&DAT_1824978a0);
}


// ==== FrameWork.SceneManager.<LoadingScene>d__74$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== FrameWork.SceneManager.<LoadingScene>d__74$$MoveNext -> FUN_180117fa0 @ 180117fa0

undefined8 FUN_180117fa0(longlong param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  undefined8 *puVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  
  uVar4 = 0;
  local_58 = (undefined8 ****)0x0;
  local_48 = 0;
  uStack_40 = 0xf;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(char *)(param_1 + lVar10) != '\0');
  FUN_1800ec3d0(&local_58,param_1);
  uVar9 = uStack_40;
  uVar1 = local_48;
  ppppuVar8 = local_58;
  puVar7 = (undefined8 *)DAT_1826bedb0[1];
  puVar12 = DAT_1826bedb0;
  if (*(char *)((longlong)puVar7 + 0x19) == '\0') {
    do {
      ppppuVar6 = &local_58;
      if (0xf < uVar9) {
        ppppuVar6 = ppppuVar8;
      }
      puVar5 = puVar7 + 4;
      if (0xf < (ulonglong)puVar7[7]) {
        puVar5 = (undefined8 *)puVar7[4];
      }
      uVar3 = puVar7[6];
      uVar11 = uVar3;
      if (uVar1 < uVar3) {
        uVar11 = uVar1;
      }
      uVar2 = memcmp(puVar5,ppppuVar6,uVar11);
      if (uVar2 == 0) {
        if (uVar3 < uVar1) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)(uVar1 < uVar3);
        }
      }
      if ((int)uVar2 < 0) {
        puVar5 = (undefined8 *)puVar7[2];
      }
      else {
        puVar5 = (undefined8 *)*puVar7;
        puVar12 = puVar7;
      }
      puVar7 = puVar5;
    } while (*(char *)((longlong)puVar5 + 0x19) == '\0');
  }
  uVar9 = uStack_40;
  if (*(char *)((longlong)puVar12 + 0x19) == '\0') {
    puVar7 = puVar12 + 4;
    if (0xf < (ulonglong)puVar12[7]) {
      puVar7 = (undefined8 *)puVar12[4];
    }
    ppppuVar6 = &local_58;
    if (0xf < uStack_40) {
      ppppuVar6 = ppppuVar8;
    }
    uVar3 = puVar12[6];
    uVar11 = uVar1;
    if (uVar3 < uVar1) {
      uVar11 = uVar3;
    }
    uVar2 = memcmp(ppppuVar6,puVar7,uVar11);
    if (uVar2 == 0) {
      if (uVar1 < uVar3) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = (uint)(uVar3 < uVar1);
      }
    }
    if (-1 < (int)uVar2) {
      goto LAB_1801180ed;
    }
  }
  puVar12 = DAT_1826bedb0;
LAB_1801180ed:
  if (0xf < uVar9) {
    ppppuVar6 = ppppuVar8;
    if ((0xfff < uVar9 + 1) &&
       (ppppuVar6 = (undefined8 ****)ppppuVar8[-1],
       0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
      FUN_18024a850();
    }
    thunk_FUN_180249e18(ppppuVar6);
  }
  if (puVar12 == DAT_1826bedb0) {
    local_68 = 0;
    uStack_60 = 0xf;
    local_78 = (undefined8 ****)0x0;
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (*(char *)(param_1 + lVar10) != '\0');
    FUN_1800ec3d0(&local_78,param_1);
    uVar9 = uStack_60;
    uVar1 = local_68;
    ppppuVar8 = local_78;
    ppppuVar6 = &local_78;
    if (0xf < uStack_60) {
      ppppuVar6 = local_78;
    }
    if (((local_68 != 0) && (lVar10 = FUN_180241670(ppppuVar6,0x28,local_68), lVar10 != 0)) &&
       (uVar3 = lVar10 - (longlong)ppppuVar6, uVar3 != 0xffffffffffffffff)) {
      local_58 = (undefined8 ****)0x0;
      local_48 = 0;
      uStack_40 = 0xf;
      if (uVar1 < uVar3) {
        uVar3 = uVar1;
      }
      ppppuVar6 = &local_78;
      if (0xf < uVar9) {
        ppppuVar6 = ppppuVar8;
      }
      FUN_1800ec3d0(&local_58,ppppuVar6,uVar3);
      if (0xf < uStack_60) {
        if (0xfff < uStack_60 + 1) {
          if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_18024a850(local_78[-1],uStack_60 + 0x28);
          }
        }
        thunk_FUN_180249e18();
      }
      uVar9 = uStack_40;
      uVar1 = local_48;
      ppppuVar8 = local_58;
      local_78 = local_58;
      uStack_70 = uStack_50;
      local_68 = local_48;
      uStack_60 = uStack_40;
      puVar7 = (undefined8 *)DAT_1826bedb0[1];
      puVar12 = DAT_1826bedb0;
      if (*(char *)((longlong)puVar7 + 0x19) == '\0') {
        do {
          ppppuVar6 = &local_78;
          if (0xf < uVar9) {
            ppppuVar6 = ppppuVar8;
          }
          puVar5 = puVar7 + 4;
          if (0xf < (ulonglong)puVar7[7]) {
            puVar5 = (undefined8 *)puVar7[4];
          }
          uVar3 = puVar7[6];
          uVar11 = uVar3;
          if (uVar1 < uVar3) {
            uVar11 = uVar1;
          }
          uVar2 = memcmp(puVar5,ppppuVar6,uVar11);
          if (uVar2 == 0) {
            if (uVar3 < uVar1) {
              uVar2 = 0xffffffff;
            }
            else {
              uVar2 = (uint)(uVar1 < uVar3);
            }
          }
          if ((int)uVar2 < 0) {
            puVar5 = (undefined8 *)puVar7[2];
          }
          else {
            puVar5 = (undefined8 *)*puVar7;
            puVar12 = puVar7;
          }
          puVar7 = puVar5;
        } while (*(char *)((longlong)puVar5 + 0x19) == '\0');
      }
      uVar9 = uStack_60;
      uVar1 = local_68;
      ppppuVar8 = local_78;
      puVar7 = DAT_1826bedb0;
      if (*(char *)((longlong)puVar12 + 0x19) == '\0') {
        puVar5 = puVar12 + 4;
        if (0xf < (ulonglong)puVar12[7]) {
          puVar5 = (undefined8 *)puVar12[4];
        }
        ppppuVar6 = &local_78;
        if (0xf < uStack_60) {
          ppppuVar6 = local_78;
        }
        uVar3 = puVar12[6];
        uVar11 = local_68;
        if (uVar3 < local_68) {
          uVar11 = uVar3;
        }
        uVar2 = memcmp(ppppuVar6,puVar5,uVar11);
        if (uVar2 == 0) {
          if (uVar1 < uVar3) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = (uint)(uVar3 < uVar1);
          }
        }
        if ((-1 < (int)uVar2) && (puVar12 != puVar7)) {
          uVar4 = puVar12[8];
        }
      }
    }
    if (0xf < uVar9) {
      ppppuVar6 = ppppuVar8;
      if ((0xfff < uVar9 + 1) &&
         (ppppuVar6 = (undefined8 ****)ppppuVar8[-1],
         0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
        FUN_18024a850();
      }
      thunk_FUN_180249e18(ppppuVar6);
    }
  }
  else {
    uVar4 = puVar12[8];
  }
  return uVar4;
}


// ==== FrameWork.SceneManager.<LoadingScene>d__74$$MoveNext -> FUN_18011c660 @ 18011c660

void FUN_18011c660(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if (param_2 != 0) {
    uVar9 = 0;
    lVar7 = DAT_1826bf4d0;
    do {
      uVar11 = param_3[1];
      lVar4 = *(int *)(DAT_1826bf4b8 + 0xc0) + DAT_1826bf490;
      uVar8 = (ulonglong)*(uint *)(lVar4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar10 = *(uint *)(lVar4 + 4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar6 = uVar10 >> 0x1d;
      if (uVar11 != 0) {
        uVar5 = 0;
        if (uVar11 != 0) {
          puVar1 = (uint *)*param_3;
          do {
            if (*puVar1 == uVar6) goto LAB_18011c6f5;
            uVar5 = uVar5 + 1;
            puVar1 = puVar1 + 1;
          } while (uVar5 < uVar11);
        }
        goto switchD_18011c715_default;
      }
LAB_18011c6f5:
      uVar10 = uVar10 & 0x1fffffff;
      uVar11 = (ulonglong)uVar10;
      switch(uVar6) {
      case 1:
        lVar3 = FUN_18011b7a0(uVar11);
LAB_18011c820:
        lVar7 = DAT_1826bf4d0;
        goto LAB_18011c827;
      case 2:
        **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) =
             *(undefined8 *)(*(longlong *)(lVar7 + 0x38) + uVar11 * 8);
        break;
      case 3:
      case 6:
        if (uVar10 == 0) {
          **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = 0;
        }
        else {
          if (uVar6 == 6) {
            uVar2 = FUN_18011b840();
            uVar2 = FUN_18014c150(uVar2,0);
          }
          else {
            uVar2 = FUN_18011c1a0(uVar11);
          }
          lVar7 = DAT_1826bf4d0;
          **(undefined8 **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) = uVar2;
        }
        break;
      case 4:
        lVar3 = *(int *)(DAT_1826bf4b8 + 200) + DAT_1826bf490;
        lVar4 = FUN_18011b7a0(*(undefined4 *)(lVar3 + uVar11 * 8));
        lVar7 = DAT_1826bf4d0;
        **(longlong **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) =
             (longlong)*(int *)(lVar3 + uVar11 * 8 + 4) * 0x20 + *(longlong *)(lVar4 + 0x80);
        break;
      case 5:
        lVar4 = uVar11 * 8;
        lVar3 = *(longlong *)(lVar4 + DAT_1826bfae0);
        if (lVar3 == 0) {
          lVar7 = *(int *)(DAT_1826bf4b8 + 8) + lVar4;
          lVar3 = FUN_1801257e0((longlong)*(int *)(lVar7 + 4 + DAT_1826bf490) +
                                *(int *)(DAT_1826bf4b8 + 0x10) + DAT_1826bf490,
                                *(undefined4 *)(lVar7 + DAT_1826bf490));
          *(longlong *)(lVar4 + DAT_1826bfae0) = lVar3;
          goto LAB_18011c820;
        }
LAB_18011c827:
        **(longlong **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = lVar3;
      }
switchD_18011c715_default:
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2);
  }
  return;
}


// ==== FrameWork.SceneManager.<LoadingScene>d__74$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== FrameWork.SceneManager.<LoadingScene>d__74$$MoveNext -> FUN_180116240 @ 180116240

void FUN_180116240(undefined8 param_1)

{
  FUN_180115450(DAT_1826be1d0,"System","MissingMethodException",param_1);
  return;
}


