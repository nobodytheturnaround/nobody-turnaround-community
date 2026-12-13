// ==== CarSystem.<InitData>d__1$$MoveNext -> FUN_1804a2980 @ 1804a2980

void FUN_1804a2980(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  uint uVar1;
  byte bVar2;
  CarSystem_o *__this;
  FrameWork_SaveManager_o *pFVar3;
  FrameWork_PlayerBaseData_o *pFVar4;
  System_Collections_Generic_List_CarInfo__o *pSVar5;
  CarInfo_o *__this_00;
  FrameWork_GameManager_o *pFVar6;
  ResTools_o *__this_01;
  System_String_o *name;
  FrameWork_SceneManager_o *pFVar7;
  UnityEngine_GameObject_o *pUVar8;
  uint uVar9;
  MyCarsModel_o *pMVar10;
  ItemCarConfig_o *pIVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  UnityEngine_Transform_o *parent;
  undefined8 *puVar15;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar16;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  UnityEngine_Vector3_Fields local_68;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c34f0 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbd4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34f0 = '\x01';
  }
  __this = *(CarSystem_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar16 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10);
    if (pEVar16 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar16 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar16->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar16->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar16);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    do {
      if (pEVar16 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
                (&local_48,pEVar16,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
      lVar13 = *(longlong *)(param_1 + 0xe);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar13 + 0x38) = (undefined4)local_48;
      *(undefined4 *)(lVar13 + 0x3c) = local_48._4_4_;
      *(undefined4 *)(lVar13 + 0x40) = (undefined4)uStack_40;
      *(undefined4 *)(lVar13 + 0x44) = uStack_40._4_4_;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0xc] = param_1[0xc] + 1;
      uVar9 = param_1[0xc];
LAB_1804a2b0a:
      if (__this == (CarSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar10 = (__this->fields).model;
      if (pMVar10 == (MyCarsModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar5 = (pMVar10->fields).myholdCarList;
      if (pSVar5 == (System_Collections_Generic_List_CarInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar1 = (pSVar5->fields)._size;
      if ((int)uVar1 <= (int)uVar9) goto LAB_1804a2d1c;
      if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      __this_00 = ((pSVar5->fields)._items)->m_Items[(int)uVar9];
      *(CarInfo_o **)(param_1 + 0xe) = __this_00;
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_01 = (pFVar6->fields).m_ResTools;
      if (__this_00 == (CarInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar11 = CarInfo__get_config(__this_00,(MethodInfo *)0x0);
      if (pIVar11 == (ItemCarConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      name = (pIVar11->fields).modle;
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = (pFVar6->fields).m_SceneManager;
      if (pFVar7 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar8 = (pFVar7->fields).currentScene;
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar12 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cbf40 = pcVar12;
      }
      lVar13 = (*DAT_1826cbf40)(pUVar8);
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                    CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x14))
      ;
      uVar14 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar14 = System_String__Concat(STR_Car_parking_Car_parking_0_271bac0,uVar14,0);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      parent = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar13,uVar14,0);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar15 = (undefined8 *)UnityEngine_Vector3__get_zero(local_58,0);
      if (__this_01 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_68._0_8_ = *puVar15;
      local_68.z = *(float *)(puVar15 + 1);
      pEVar16 = ResTools__InstantiatePrefabTest
                          (__this_01,name,parent,(UnityEngine_Vector3_o *)&local_68,
                           (MethodInfo *)0x0);
      if (pEVar16 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar16;
    } while ((pEVar16->fields).state != 0);
    *param_1 = 0;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar16;
    FUN_18123d850(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_CarSystem_<InitData>d__1>__
                 );
  }
  else {
    if (__this == (CarSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    CarSystem__InitLoanTaskConfig(__this,(MethodInfo *)0x0);
    pMVar10 = (MyCarsModel_o *)FUN_18011e230(MyCarsModel_TypeInfo);
    MyCarsModel___ctor(pMVar10,(MethodInfo *)0x0);
    (__this->fields).model = pMVar10;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar6->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).basedata;
    if ((pFVar4 != (FrameWork_PlayerBaseData_o *)0x0) &&
       (pMVar10 = (pFVar4->fields).CarsModel, pMVar10 != (MyCarsModel_o *)0x0)) {
      (__this->fields).model = pMVar10;
      pSVar5 = (pMVar10->fields).myholdCarList;
      if (pSVar5 == (System_Collections_Generic_List_CarInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (0 < (pSVar5->fields)._size) {
        param_1[0xc] = 0;
        uVar9 = 0;
        goto LAB_1804a2b0a;
      }
    }
LAB_1804a2d1c:
    *param_1 = -2;
    if (*(longlong *)(param_1 + 2) != 0) {
      FUN_180c999f0();
    }
  }
  return;
}


// ==== CarSystem.<ToBuyCar>d__4$$MoveNext -> FUN_1804a2e00 @ 1804a2e00

void FUN_1804a2e00(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  longlong *plVar1;
  byte bVar2;
  undefined4 uVar3;
  FrameWork_DataManager_o *__this;
  ResTools_o *__this_00;
  System_String_o *name;
  FrameWork_SceneManager_o *pFVar4;
  UnityEngine_GameObject_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  FrameWork_RankLabelManager_o *pFVar8;
  float value;
  char cVar9;
  longlong lVar10;
  Il2CppObject *message;
  undefined8 uVar11;
  UnityEngine_Transform_o *parent;
  undefined8 *puVar12;
  ItemCarConfig_o *pIVar13;
  int iVar14;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar15;
  int iVar16;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  longlong local_res18;
  longlong *local_res20;
  UnityEngine_Vector3_Fields local_98;
  uint uStack_8c;
  longlong local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  local_res10 = param_2;
  if (DAT_1826c3529 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x506b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3529 = '\x01';
  }
  if (*param_1 == 0) {
    pEVar15 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10);
    if (pEVar15 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar15 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar15->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar15);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar1 = (longlong *)(*(longlong *)(param_1 + 10) + 0x10);
    local_res20 = plVar1;
    if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = *(longlong *)(*plVar1 + 0x10);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (2 < *(int *)(lVar10 + 0x18)) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR__________271bb60,(MethodInfo *)0x0);
      goto LAB_1804a342c;
    }
    lVar10 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar10);
    local_res18 = lVar10;
    if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_98._0_8_ = *(longlong *)(*plVar1 + 0x10);
    if (local_98._0_8_ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_8c = *(uint *)(local_98._0_8_ + 0x1c);
    uStack_70 = (ulonglong)uStack_8c << 0x20;
    local_68 = 0;
    local_98.z = 0.0;
    local_88 = 0;
    local_78 = local_98._0_8_;
    while (cVar9 = FUN_180c27ae0(&local_98,
                                 Method_System_Collections_Generic_List_Enumerator<CarInfo>_MoveNext__
                                ), cVar9 != '\0') {
      if (local_88 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar3 = *(undefined4 *)(local_88 + 0x14);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar9 = FUN_180002540(lVar10,uVar3);
      if (cVar9 != '\0') {
        local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                      CONCAT44(local_res10._4_4_,uVar3);
        FUN_18011de60(int_TypeInfo,&local_res10);
        message = (Il2CppObject *)System_String__Concat(STR_______________________271b508);
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(message,(MethodInfo *)0x0);
      }
      FUN_180003cf0(lVar10,uVar3);
    }
    for (iVar14 = 1; iVar16 = 0, iVar14 < 4; iVar14 = iVar14 + 1) {
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar9 = FUN_180002540(lVar10,iVar14);
      if (cVar9 == '\0') {
        iVar16 = iVar14;
        break;
      }
    }
    lVar10 = FUN_18011e230(CarInfo_TypeInfo);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(int *)(lVar10 + 0x10) = param_1[0xc];
    *(int *)(lVar10 + 0x14) = iVar16;
    *(longlong *)(param_1 + 0xe) = lVar10;
    if ((char)param_1[0xd] != '\0') {
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (pFVar6->fields).m_DataManager;
      if (__this == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar13 = FrameWork_DataManager__GetCarConfig(__this,param_1[0xc],(MethodInfo *)0x0);
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0xe) + 0x20) = 1;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x2c) = 0;
      if (pIVar13 == (ItemCarConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x24) = (pIVar13->fields).dailyPay;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x28) = (pIVar13->fields).years * 0x16d;
    }
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x18) = 0x40a00000;
    if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = *(longlong *)(*plVar1 + 0x10);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (lVar10,*(undefined8 *)(param_1 + 0xe),
               Method_System_Collections_Generic_List<CarInfo>_Add__);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar6->fields).m_ResTools;
    if (*(CarInfo_o **)(param_1 + 0xe) == (CarInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar13 = CarInfo__get_config(*(CarInfo_o **)(param_1 + 0xe),(MethodInfo *)0x0);
    if (pIVar13 == (ItemCarConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    name = (pIVar13->fields).modle;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar6->fields).m_SceneManager;
    if (pFVar4 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar5 = (pFVar4->fields).currentScene;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = UnityEngine_GameObject__get_transform(pUVar5,0);
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x14));
    uVar11 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar11 = System_String__Concat(STR_Car_parking_Car_parking_0_271bac0,uVar11,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    parent = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar10,uVar11,0);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar12 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_78,0);
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_98._0_8_ = *puVar12;
    local_98.z = *(float *)(puVar12 + 1);
    pEVar15 = ResTools__InstantiatePrefabTest
                        (__this_00,name,parent,(UnityEngine_Vector3_o *)&local_98,(MethodInfo *)0x0)
    ;
    if (pEVar15 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar15;
    if ((pEVar15->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar15;
      FUN_18123da40(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_CarSystem_<ToBuyCar>d__4>__
                   );
      return;
    }
  }
  if (pEVar15 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_78,pEVar15,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
  lVar10 = *(longlong *)(param_1 + 0xe);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)(lVar10 + 0x38) = (undefined4)local_78;
  *(undefined4 *)(lVar10 + 0x3c) = local_78._4_4_;
  *(undefined4 *)(lVar10 + 0x40) = (undefined4)uStack_70;
  *(undefined4 *)(lVar10 + 0x44) = uStack_70._4_4_;
  value = DAT_182365f50;
  if ((char)param_1[0xd] == '\0') {
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_PlayerManager;
    if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar7->fields).GetRankLabelSystem;
    if (pFVar8 == (FrameWork_RankLabelManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_RankLabelManager__SetTargetValue(pFVar8,0xaf,DAT_182365f50,(MethodInfo *)0x0);
  }
  if (*(CarInfo_o **)(param_1 + 0xe) == (CarInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar13 = CarInfo__get_config(*(CarInfo_o **)(param_1 + 0xe),(MethodInfo *)0x0);
  if (pIVar13 == (ItemCarConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (299999 < (pIVar13->fields).price) {
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_PlayerManager;
    if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar7->fields).GetRankLabelSystem;
    if (pFVar8 == (FrameWork_RankLabelManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_RankLabelManager__SetTargetValue(pFVar8,0xb0,value,(MethodInfo *)0x0);
  }
LAB_1804a342c:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


