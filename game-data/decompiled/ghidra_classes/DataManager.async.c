// ==== FrameWork.DataManager.<PreLoadAllConfig>d__132$$MoveNext -> FUN_181cf5740 @ 181cf5740

/* WARNING: Type propagation algorithm not settling */

void FUN_181cf5740(int *param_1,ET_ETAsyncTaskMethodBuilder_Fields param_2)

{
  byte bVar1;
  longlong lVar2;
  ET_ETAsyncTaskMethodBuilder_o __this;
  ET_ETAsyncTaskMethodBuilder_Fields local_res10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  ET_ETAsyncTaskMethodBuilder_o local_38;
  longlong local_30;
  undefined8 local_28;
  
  local_res10.tcs = param_2.tcs;
  if (DAT_1826d573e == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500f4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826d573e = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    __this.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs;
    if (__this.fields.tcs == (ET_ETTask_o *)0x0) {
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
      __this.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)__this.fields.tcs + 0x128) < bVar1) ||
         (*(ET_ETTask_c **)
           (*(longlong *)(*(longlong *)__this.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this.fields.tcs);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c08cb == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fc8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fcc + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
      DAT_1826c08cb = '\x01';
    }
    local_3c = 0;
    local_28 = 0;
    local_30 = lVar2;
    local_38 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
    local_40 = 0xffffffff;
    FUN_181cf5960(&local_40);
    if (local_38.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_38.fields.tcs;
    __this.fields.tcs = local_38.fields.tcs;
    if (*(char *)((longlong)local_38.fields.tcs + 0x11) == '\0') {
      *param_1 = 0;
      ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs =
           (ET_ETTask_o *)local_38.fields.tcs;
      FUN_18042fd10(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_DataManager_<PreLoadAllConfig>d__132>__
                   );
      return;
    }
  }
  if (__this.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)__this.fields.tcs,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.DataManager.<PreLoadAssetData>d__134$$MoveNext -> FUN_181cf5960 @ 181cf5960

void FUN_181cf5960(undefined4 *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  FrameWork_DataManager_o *__this;
  FrameWork_GameManager_o *pFVar2;
  bool bVar3;
  Il2CppType *pIVar4;
  SceneConf_o *pSVar5;
  System_String_o *pSVar6;
  System_Type_o *pSVar7;
  System_Collections_Generic_List_bodyStateConfig__o *pSVar8;
  System_Collections_Generic_List_bodyStateConfig__o *pSVar9;
  longlong lVar10;
  System_Runtime_Serialization_SerializationEntry_o *pSVar11;
  System_Collections_Generic_List_CalculatorCfg__o *pSVar12;
  System_Collections_Generic_List_CalculatorCfg__o *pSVar13;
  System_Collections_Generic_List_SteelCommonCfg__o *pSVar14;
  System_Collections_Generic_List_SteelCommonCfg__o *pSVar15;
  System_Collections_Generic_List_DoormanCommonCfg__o *pSVar16;
  System_Collections_Generic_List_DoormanCommonCfg__o *pSVar17;
  System_Collections_Generic_List_BrickCommonCfg__o *pSVar18;
  System_Collections_Generic_List_BrickCommonCfg__o *pSVar19;
  System_Collections_Generic_List_TravelAgencyConfig__o *pSVar20;
  System_Collections_Generic_List_TravelAgencyConfig__o *pSVar21;
  System_Collections_Generic_List_CarWashCommonCfg__o *pSVar22;
  System_Collections_Generic_List_CarWashCommonCfg__o *pSVar23;
  System_Collections_Generic_List_BrickPoolCfg__o *pSVar24;
  System_Collections_Generic_List_BrickPoolCfg__o *pSVar25;
  System_Collections_Generic_List_DistributionConfig__o *pSVar26;
  System_Collections_Generic_List_DistributionConfig__o *pSVar27;
  System_Collections_Generic_List_MovingConfig__o *pSVar28;
  System_Collections_Generic_List_MovingConfig__o *pSVar29;
  System_Collections_Generic_List_BasicAttLevelUpConfig__o *pSVar30;
  System_Collections_Generic_List_BasicAttLevelUpConfig__o *pSVar31;
  System_Collections_Generic_List_BasicExpConfig__o *pSVar32;
  System_Collections_Generic_List_BasicExpConfig__o *pSVar33;
  System_Collections_Generic_List_FoodConfig__o *pSVar34;
  System_Collections_Generic_List_FoodConfig__o *pSVar35;
  System_Collections_Generic_List_ItemChothesConfig__o *pSVar36;
  System_Collections_Generic_List_ItemChothesConfig__o *pSVar37;
  System_Collections_Generic_List_ItemToolConfig__o *pSVar38;
  System_Collections_Generic_List_ItemToolConfig__o *pSVar39;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar40;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar41;
  System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *pSVar42;
  System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *pSVar43;
  System_Collections_Generic_List_CustomerNameConfig__o *pSVar44;
  Il2CppObject *pIVar45;
  undefined8 uVar46;
  MethodInfo *pMVar47;
  System_Collections_Generic_List_CustomerNameConfig__o *pSVar48;
  undefined4 extraout_XMM0_Da;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  ulonglong local_58;
  System_Runtime_Serialization_SerializationEntry_o *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  local_res10 = param_2;
  if (DAT_1826d574e == '\0') {
    local_58 = 0;
    local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d574e = '\x01';
  }
  lVar10 = Method_ResTools_LoadAssetData<SceneConf>__;
  __this = *(FrameWork_DataManager_o **)(param_1 + 4);
  switch(*param_1) {
  case 0:
    pSVar11 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6);
    if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      pSVar7 = (pSVar11->fields).m_type;
      bVar1 = (ET_ETTask<SceneConf>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar7[0xc].monitor < bVar1) ||
         (*(ET_ETTask_SceneConf__c **)((longlong)pSVar7[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          ET_ETTask<SceneConf>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar11);
      }
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    break;
  case 1:
    pSVar11 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6);
    if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      pSVar7 = (pSVar11->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar7[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar7[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar11);
      }
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cf5e79;
  case 2:
    pSVar11 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6);
    if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      pSVar7 = (pSVar11->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar7[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar7[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar11);
      }
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cf65b9;
  case 3:
    pSVar11 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6);
    if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      pSVar7 = (pSVar11->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar7[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar7[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar11);
      }
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cf6a74;
  case 4:
    pSVar11 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6);
    if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      pSVar7 = (pSVar11->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar7[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar7[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar11);
      }
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cf6d25;
  case 5:
    pSVar11 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6);
    if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      pSVar7 = (pSVar11->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar7[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar7[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar11);
      }
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cf6eed;
  case 6:
    pSVar11 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6);
    if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      pSVar7 = (pSVar11->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar7[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar7[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar11);
      }
      *(undefined8 *)(param_1 + 6) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cf724d;
  default:
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar2->fields).m_ResTools == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58 = local_58 & 0xffffffff;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    local_48 = STR_scene1_26dbf38;
    local_50 = (System_Runtime_Serialization_SerializationEntry_o *)
               (**(code **)**(undefined8 **)(Method_ResTools_LoadAssetData<SceneConf>__ + 0x30))
                         ((undefined8 *)
                          **(undefined8 **)(Method_ResTools_LoadAssetData<SceneConf>__ + 0x30));
    local_58 = CONCAT44(local_58._4_4_,0xffffffff);
    FUN_180010710(extraout_XMM0_Da,&local_58,*(undefined8 *)(*(longlong *)(lVar10 + 0x30) + 0x10));
    if (local_50 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_50;
    pSVar11 = local_50;
    if (*(char *)((longlong)&(local_50->fields).m_name + 1) == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6) = local_50;
      FUN_18042fe70(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<SceneConf>,_DataManager_<PreLoadAssetData>d__134>__
                   );
      return;
    }
  }
  if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar5 = (SceneConf_o *)ET_ETTask<GameObject>__GetResult(pSVar11);
  if (__this == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).m_sceneConf = pSVar5;
  FrameWork_DataManager__LoadWorkConf(__this,(MethodInfo *)0x0);
  FrameWork_DataManager__LoadStroyEventConf(__this,(MethodInfo *)0x0);
  if (DAT_1826c0889 == '\0') {
    local_58 = 0;
    local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0889 = '\x01';
  }
  pSVar6 = (System_String_o *)
           System_String__Concat((__this->fields).fullpath,STR_bodyStateConfig_2713ea8);
  pIVar4 = System_Collections_Generic_List<bodyStateConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
  pSVar8 = (System_Collections_Generic_List_bodyStateConfig__o *)
           IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
  if (pSVar8 == (System_Collections_Generic_List_bodyStateConfig__o *)0x0) {
    pSVar9 = (System_Collections_Generic_List_bodyStateConfig__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<bodyStateConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((pSVar8->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pSVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<bodyStateConfig>_TypeInfo)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    pSVar9 = (System_Collections_Generic_List_bodyStateConfig__o *)0x0;
    if (bVar3) {
      pSVar9 = pSVar8;
    }
  }
  (__this->fields).bodyStateConfigs = pSVar9;
  FrameWork_DataManager__LoadNightNewEventConfig(__this,(MethodInfo *)0x0);
  lVar10 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar10 + 0x10) = 0x3c23d70a;
  pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)
            IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar10);
  local_res10 = pSVar11;
  if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)&(pSVar11->fields).m_name == '\0') {
    *param_1 = 1;
    *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6) = pSVar11;
    FUN_18042ed30(param_1 + 2,&local_res10,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_DataManager_<PreLoadAssetData>d__134>__
                 );
  }
  else {
LAB_181cf5e79:
    if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar47 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar11->fields).m_name);
    if (pSVar11[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar45 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar11,pMVar47);
      uVar46 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar45,0);
      FUN_1800021e0(uVar46);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar46,0);
    }
    if (__this == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_DataManager__LoadCookConfig(__this,(MethodInfo *)0x0);
    if (DAT_1826c0888 == '\0') {
      local_58 = 0;
      local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d60 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d64 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c0888 = '\x01';
    }
    pSVar6 = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_CalculatorCfg_2710e60);
    pIVar4 = System_Collections_Generic_List<CalculatorCfg>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pSVar12 = (System_Collections_Generic_List_CalculatorCfg__o *)
              IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
    if (pSVar12 == (System_Collections_Generic_List_CalculatorCfg__o *)0x0) {
      pSVar13 = (System_Collections_Generic_List_CalculatorCfg__o *)0x0;
    }
    else {
      bVar1 = (System_Collections_Generic_List<CalculatorCfg>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar12->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar12->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<CalculatorCfg>_TypeInfo)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      pSVar13 = (System_Collections_Generic_List_CalculatorCfg__o *)0x0;
      if (bVar3) {
        pSVar13 = pSVar12;
      }
    }
    (__this->fields).calculatorCfgs = pSVar13;
    FrameWork_DataManager__LoadWordsPoolConfig(__this,(MethodInfo *)0x0);
    FrameWork_DataManager__LoadCardSkillConfig(__this,(MethodInfo *)0x0);
    if (DAT_1826c08eb == '\0') {
      local_58 = 0;
      local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f48 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f4c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c08eb = '\x01';
    }
    pSVar6 = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_SteelCommonCfg_27122c0);
    pIVar4 = System_Collections_Generic_List<SteelCommonCfg>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pSVar14 = (System_Collections_Generic_List_SteelCommonCfg__o *)
              IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
    if (pSVar14 == (System_Collections_Generic_List_SteelCommonCfg__o *)0x0) {
      pSVar15 = (System_Collections_Generic_List_SteelCommonCfg__o *)0x0;
    }
    else {
      bVar1 = (System_Collections_Generic_List<SteelCommonCfg>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar14->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<SteelCommonCfg>_TypeInfo)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      pSVar15 = (System_Collections_Generic_List_SteelCommonCfg__o *)0x0;
      if (bVar3) {
        pSVar15 = pSVar14;
      }
    }
    (__this->fields).steelCommonCfgs = pSVar15;
    if (DAT_1826c0936 == '\0') {
      local_58 = 0;
      local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dc0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dc4 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c0936 = '\x01';
    }
    pSVar6 = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_DoormanCommonCfg_2713868);
    pIVar4 = System_Collections_Generic_List<DoormanCommonCfg>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pSVar16 = (System_Collections_Generic_List_DoormanCommonCfg__o *)
              IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
    if (pSVar16 == (System_Collections_Generic_List_DoormanCommonCfg__o *)0x0) {
      pSVar17 = (System_Collections_Generic_List_DoormanCommonCfg__o *)0x0;
    }
    else {
      bVar1 = (System_Collections_Generic_List<DoormanCommonCfg>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar16->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar16->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<DoormanCommonCfg>_TypeInfo)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      pSVar17 = (System_Collections_Generic_List_DoormanCommonCfg__o *)0x0;
      if (bVar3) {
        pSVar17 = pSVar16;
      }
    }
    (__this->fields).doormanCommonCfgs = pSVar17;
    if (DAT_1826c0905 == '\0') {
      local_58 = 0;
      local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d48 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d4c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c0905 = '\x01';
    }
    pSVar6 = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_BrickCommonCfg_2712c68);
    pIVar4 = System_Collections_Generic_List<BrickCommonCfg>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pSVar18 = (System_Collections_Generic_List_BrickCommonCfg__o *)
              IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
    if (pSVar18 == (System_Collections_Generic_List_BrickCommonCfg__o *)0x0) {
      pSVar19 = (System_Collections_Generic_List_BrickCommonCfg__o *)0x0;
    }
    else {
      bVar1 = (System_Collections_Generic_List<BrickCommonCfg>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar18->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<BrickCommonCfg>_TypeInfo)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      pSVar19 = (System_Collections_Generic_List_BrickCommonCfg__o *)0x0;
      if (bVar3) {
        pSVar19 = pSVar18;
      }
    }
    (__this->fields).brickCommonCfgs = pSVar19;
    if (DAT_1826c0862 == '\0') {
      local_58 = 0;
      local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f78 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f7c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c0862 = '\x01';
    }
    pSVar6 = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_TravelAgencyConfig_2713160);
    pIVar4 = System_Collections_Generic_List<TravelAgencyConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pSVar20 = (System_Collections_Generic_List_TravelAgencyConfig__o *)
              IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
    if (pSVar20 == (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0) {
      pSVar21 = (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0;
    }
    else {
      bVar1 = (System_Collections_Generic_List<TravelAgencyConfig>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar20->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar20->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<TravelAgencyConfig>_TypeInfo)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      pSVar21 = (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0;
      if (bVar3) {
        pSVar21 = pSVar20;
      }
    }
    (__this->fields).travelAgencyCfgs = pSVar21;
    FrameWork_DataManager__LoadChefCommonConfig(__this,(MethodInfo *)0x0);
    if (DAT_1826c093c == '\0') {
      local_58 = 0;
      local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d70 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d74 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c093c = '\x01';
    }
    pSVar6 = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_CarWashCommonCfg_2711b48);
    pIVar4 = System_Collections_Generic_List<CarWashCommonCfg>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pSVar22 = (System_Collections_Generic_List_CarWashCommonCfg__o *)
              IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
    if (pSVar22 == (System_Collections_Generic_List_CarWashCommonCfg__o *)0x0) {
      pSVar23 = (System_Collections_Generic_List_CarWashCommonCfg__o *)0x0;
    }
    else {
      bVar1 = (System_Collections_Generic_List<CarWashCommonCfg>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar22->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar22->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<CarWashCommonCfg>_TypeInfo)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      pSVar23 = (System_Collections_Generic_List_CarWashCommonCfg__o *)0x0;
      if (bVar3) {
        pSVar23 = pSVar22;
      }
    }
    (__this->fields).carWashCommonCfgs = pSVar23;
    FrameWork_DataManager__LoadExpressageStageAndCubeConfig(__this,(MethodInfo *)0x0);
    if (DAT_1826c0864 == '\0') {
      local_58 = 0;
      local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d50 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d54 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c0864 = '\x01';
    }
    pSVar6 = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_BrickPoolCfg_2711700);
    pIVar4 = System_Collections_Generic_List<BrickPoolCfg>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pSVar24 = (System_Collections_Generic_List_BrickPoolCfg__o *)
              IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
    if (pSVar24 == (System_Collections_Generic_List_BrickPoolCfg__o *)0x0) {
      pSVar25 = (System_Collections_Generic_List_BrickPoolCfg__o *)0x0;
    }
    else {
      bVar1 = (System_Collections_Generic_List<BrickPoolCfg>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar24->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar24->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<BrickPoolCfg>_TypeInfo)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      pSVar25 = (System_Collections_Generic_List_BrickPoolCfg__o *)0x0;
      if (bVar3) {
        pSVar25 = pSVar24;
      }
    }
    (__this->fields).brickPoolCfgs = pSVar25;
    FrameWork_DataManager__LoadSecurityPoolConfig(__this,(MethodInfo *)0x0);
    lVar10 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar10 + 0x10) = 0x3c23d70a;
    pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar10);
    local_res10 = pSVar11;
    if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar11->fields).m_name == '\0') {
      *param_1 = 2;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6) = pSVar11;
      FUN_18042ed30(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_DataManager_<PreLoadAssetData>d__134>__
                   );
    }
    else {
LAB_181cf65b9:
      if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar47 = (MethodInfo *)0x0;
      IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar11->fields).m_name);
      if (pSVar11[1].fields.m_type != (System_Type_o *)0x0) {
        pIVar45 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar11,pMVar47);
        uVar46 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar45,0);
        FUN_1800021e0(uVar46);
                    /* WARNING: Subroutine does not return */
        System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar46,0);
      }
      if (__this == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_DataManager__LoadPlayerbarkConfig(__this,(MethodInfo *)0x0);
      FrameWork_DataManager__LoadBriefQuestConfig(__this,(MethodInfo *)0x0);
      FrameWork_DataManager__LoadItemConfig(__this,(MethodInfo *)0x0);
      FrameWork_DataManager__LoadItemStallConfig(__this,(MethodInfo *)0x0);
      FrameWork_DataManager__LoadStallPlaceConfig(__this,(MethodInfo *)0x0);
      FrameWork_DataManager___________________
                (__this,(MethodInfo *)0x0);
      FrameWork_DataManager__LoadHouseConfig(__this,(MethodInfo *)0x0);
      FrameWork_DataManager__LoadItemCarConfig(__this,(MethodInfo *)0x0);
      FrameWork_DataManager__LoadMapCoordinateConfig(__this,(MethodInfo *)0x0);
      if (DAT_1826c092a == '\0') {
        local_58 = 0;
        local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15db8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dbc + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c092a = '\x01';
      }
      pSVar6 = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_DistributionConfig_2711a50);
      pIVar4 = System_Collections_Generic_List<DistributionConfig>_var;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
      pSVar26 = (System_Collections_Generic_List_DistributionConfig__o *)
                IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
      if (pSVar26 == (System_Collections_Generic_List_DistributionConfig__o *)0x0) {
        pSVar27 = (System_Collections_Generic_List_DistributionConfig__o *)0x0;
      }
      else {
        bVar1 = (System_Collections_Generic_List<DistributionConfig>_TypeInfo->_2).
                typeHierarchyDepth;
        if (((pSVar26->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pSVar26->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)System_Collections_Generic_List<DistributionConfig>_TypeInfo)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        pSVar27 = (System_Collections_Generic_List_DistributionConfig__o *)0x0;
        if (bVar3) {
          pSVar27 = pSVar26;
        }
      }
      (__this->fields).distributionConfigs = pSVar27;
      FrameWork_DataManager__LoadChatConfig(__this,(MethodInfo *)0x0);
      FrameWork_DataManager__LoadnpcBriefConfig(__this,(MethodInfo *)0x0);
      if (DAT_1826c095d == '\0') {
        local_58 = 0;
        local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15eb0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15eb4 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c095d = '\x01';
      }
      pSVar6 = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_MovingConfig_2710a00);
      pIVar4 = System_Collections_Generic_List<MovingConfig>_var;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
      pSVar28 = (System_Collections_Generic_List_MovingConfig__o *)
                IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
      if (pSVar28 == (System_Collections_Generic_List_MovingConfig__o *)0x0) {
        pSVar29 = (System_Collections_Generic_List_MovingConfig__o *)0x0;
      }
      else {
        bVar1 = (System_Collections_Generic_List<MovingConfig>_TypeInfo->_2).typeHierarchyDepth;
        if (((pSVar28->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pSVar28->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)System_Collections_Generic_List<MovingConfig>_TypeInfo)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        pSVar29 = (System_Collections_Generic_List_MovingConfig__o *)0x0;
        if (bVar3) {
          pSVar29 = pSVar28;
        }
      }
      (__this->fields).movingConfigs = pSVar29;
      if (DAT_1826c086f == '\0') {
        local_58 = 0;
        local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d20 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d24 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c086f = '\x01';
      }
      pSVar6 = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_BasicAttLevelUpConfig_2710360);
      pIVar4 = System_Collections_Generic_List<BasicAttLevelUpConfig>_var;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
      pSVar30 = (System_Collections_Generic_List_BasicAttLevelUpConfig__o *)
                IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
      if (pSVar30 == (System_Collections_Generic_List_BasicAttLevelUpConfig__o *)0x0) {
        pSVar31 = (System_Collections_Generic_List_BasicAttLevelUpConfig__o *)0x0;
      }
      else {
        bVar1 = (System_Collections_Generic_List<BasicAttLevelUpConfig>_TypeInfo->_2).
                typeHierarchyDepth;
        if (((pSVar30->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pSVar30->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)System_Collections_Generic_List<BasicAttLevelUpConfig>_TypeInfo)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        pSVar31 = (System_Collections_Generic_List_BasicAttLevelUpConfig__o *)0x0;
        if (bVar3) {
          pSVar31 = pSVar30;
        }
      }
      (__this->fields).basicAttLevelUpConfigs = pSVar31;
      if (DAT_1826c0893 == '\0') {
        local_58 = 0;
        local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fa8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fac + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c0893 = '\x01';
      }
      pSVar6 = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_BasicExpConfig_2713ef8);
      pIVar4 = System_Collections_Generic_List<BasicExpConfig>_var;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
      pSVar32 = (System_Collections_Generic_List_BasicExpConfig__o *)
                IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
      if (pSVar32 == (System_Collections_Generic_List_BasicExpConfig__o *)0x0) {
        pSVar33 = (System_Collections_Generic_List_BasicExpConfig__o *)0x0;
      }
      else {
        bVar1 = (System_Collections_Generic_List<BasicExpConfig>_TypeInfo->_2).typeHierarchyDepth;
        if (((pSVar32->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pSVar32->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)System_Collections_Generic_List<BasicExpConfig>_TypeInfo)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        pSVar33 = (System_Collections_Generic_List_BasicExpConfig__o *)0x0;
        if (bVar3) {
          pSVar33 = pSVar32;
        }
      }
      (__this->fields).basicExpConfigs = pSVar33;
      FrameWork_DataManager__LoadWorkStartConfig(__this,(MethodInfo *)0x0);
      FrameWork_DataManager__LoadNightLabelConfig(__this,(MethodInfo *)0x0);
      FrameWork_DataManager__LoadActionJudgeConfig(__this,(MethodInfo *)0x0);
      FrameWork_DataManager__LoadThinkAloudConfig(__this,(MethodInfo *)0x0);
      lVar10 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar10 + 0x10) = 0x3c23d70a;
      pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar10);
      local_res10 = pSVar11;
      if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)&(pSVar11->fields).m_name == '\0') {
        *param_1 = 3;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6) = pSVar11;
        FUN_18042ed30(param_1 + 2,&local_res10,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_DataManager_<PreLoadAssetData>d__134>__
                     );
      }
      else {
LAB_181cf6a74:
        if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pSVar11);
        if (__this == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_DataManager__LoadDayTaskConfig(__this,(MethodInfo *)0x0);
        FrameWork_DataManager__LoadLyricConfig(__this,(MethodInfo *)0x0);
        FrameWork_DataManager__LoadLyricConfig2(__this,(MethodInfo *)0x0);
        FrameWork_DataManager__LoadLyricConfig3(__this,(MethodInfo *)0x0);
        FrameWork_DataManager__LoadLyricConfig4(__this,(MethodInfo *)0x0);
        FrameWork_DataManager__LoadLyricConfig5(__this,(MethodInfo *)0x0);
        FrameWork_DataManager__LoadLyricConfignv1(__this,(MethodInfo *)0x0);
        FrameWork_DataManager__LoadLyricConfignv2(__this,(MethodInfo *)0x0);
        FrameWork_DataManager__LoadLyricConfignv3(__this,(MethodInfo *)0x0);
        if (DAT_1826c0939 == '\0') {
          local_58 = 0;
          local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15de8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dec + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c0939 = '\x01';
        }
        pSVar6 = (System_String_o *)
                 System_String__Concat((__this->fields).fullpath,STR_FoodConfig_270f8a8);
        pIVar4 = System_Collections_Generic_List<FoodConfig>_var;
        if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
        pSVar34 = (System_Collections_Generic_List_FoodConfig__o *)
                  IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
        if (pSVar34 == (System_Collections_Generic_List_FoodConfig__o *)0x0) {
          pSVar35 = (System_Collections_Generic_List_FoodConfig__o *)0x0;
        }
        else {
          bVar1 = (System_Collections_Generic_List<FoodConfig>_TypeInfo->_2).typeHierarchyDepth;
          if (((pSVar34->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pSVar34->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)System_Collections_Generic_List<FoodConfig>_TypeInfo)) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          pSVar35 = (System_Collections_Generic_List_FoodConfig__o *)0x0;
          if (bVar3) {
            pSVar35 = pSVar34;
          }
        }
        (__this->fields).foodConfigs = pSVar35;
        if (DAT_1826c08af == '\0') {
          local_58 = 0;
          local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d90 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d94 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c08af = '\x01';
        }
        pSVar6 = (System_String_o *)
                 System_String__Concat((__this->fields).fullpath,STR_ItemChothesConfig_2711948);
        pIVar4 = System_Collections_Generic_List<ItemChothesConfig>_var;
        if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
        pSVar36 = (System_Collections_Generic_List_ItemChothesConfig__o *)
                  IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
        if (pSVar36 == (System_Collections_Generic_List_ItemChothesConfig__o *)0x0) {
          pSVar37 = (System_Collections_Generic_List_ItemChothesConfig__o *)0x0;
        }
        else {
          bVar1 = (System_Collections_Generic_List<ItemChothesConfig>_TypeInfo->_2).
                  typeHierarchyDepth;
          if (((pSVar36->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pSVar36->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)System_Collections_Generic_List<ItemChothesConfig>_TypeInfo)) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          pSVar37 = (System_Collections_Generic_List_ItemChothesConfig__o *)0x0;
          if (bVar3) {
            pSVar37 = pSVar36;
          }
        }
        (__this->fields).itemChothesConfigList = pSVar37;
        FrameWork_DataManager__LoadBasicSkillConfig(__this,(MethodInfo *)0x0);
        FrameWork_DataManager__LoadBasicSkillInfoConfig(__this,(MethodInfo *)0x0);
        FrameWork_DataManager__LoadGameParamConfig(__this,(MethodInfo *)0x0);
        lVar10 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
        *(undefined4 *)(lVar10 + 0x10) = 0x3c23d70a;
        pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)
                  IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar10);
        local_res10 = pSVar11;
        if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(char *)&(pSVar11->fields).m_name == '\0') {
          *param_1 = 4;
          *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6) = pSVar11;
          FUN_18042ed30(param_1 + 2,&local_res10,param_1,
                        Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_DataManager_<PreLoadAssetData>d__134>__
                       );
        }
        else {
LAB_181cf6d25:
          if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pSVar11);
          if (__this == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_DataManager__LoadNewsConfig(__this,(MethodInfo *)0x0);
          FrameWork_DataManager__LoadGarbageConfig(__this,(MethodInfo *)0x0);
          FrameWork_DataManager__LoadEventRadomConfig(__this,(MethodInfo *)0x0);
          FrameWork_DataManager__LoadEventWorkConfig(__this,(MethodInfo *)0x0);
          FrameWork_DataManager__LoadResultConfig(__this,(MethodInfo *)0x0);
          FrameWork_DataManager__LoadmajorConfig(__this,(MethodInfo *)0x0);
          FrameWork_DataManager__LoadBasicLabelConfig(__this,(MethodInfo *)0x0);
          if (DAT_1826c08c8 == '\0') {
            local_58 = 0;
            local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
            local_48 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e38 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e3c + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c08c8 = '\x01';
          }
          pSVar6 = (System_String_o *)
                   System_String__Concat((__this->fields).fullpath,STR_ItemToolConfig_27102e0);
          pIVar4 = System_Collections_Generic_List<ItemToolConfig>_var;
          if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
          pSVar38 = (System_Collections_Generic_List_ItemToolConfig__o *)
                    IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
          if (pSVar38 == (System_Collections_Generic_List_ItemToolConfig__o *)0x0) {
            pSVar39 = (System_Collections_Generic_List_ItemToolConfig__o *)0x0;
          }
          else {
            bVar1 = (System_Collections_Generic_List<ItemToolConfig>_TypeInfo->_2).
                    typeHierarchyDepth;
            if (((pSVar38->klass->_2).typeHierarchyDepth < bVar1) ||
               ((pSVar38->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)System_Collections_Generic_List<ItemToolConfig>_TypeInfo)) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
            }
            pSVar39 = (System_Collections_Generic_List_ItemToolConfig__o *)0x0;
            if (bVar3) {
              pSVar39 = pSVar38;
            }
          }
          (__this->fields).itemtoolconfigList = pSVar39;
          FrameWork_DataManager__CheckisGAGEINAFNWE(__this,(MethodInfo *)0x0);
          FrameWork_DataManager__LoadLanguageConfig(__this,(MethodInfo *)0x0);
          FrameWork_DataManager__LoadDialogLanguageConfig(__this,(MethodInfo *)0x0);
          FrameWork_DataManager__LoadSurTheInternetConfig(__this,(MethodInfo *)0x0);
          FrameWork_DataManager_____________________
                    (__this,(MethodInfo *)0x0);
          FrameWork_DataManager__LoadAbilityImproveConfigData(__this,(MethodInfo *)0x0);
          lVar10 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
          *(undefined4 *)(lVar10 + 0x10) = 0x3c23d70a;
          pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)
                    IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar10);
          local_res10 = pSVar11;
          if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(char *)&(pSVar11->fields).m_name == '\0') {
            *param_1 = 5;
            *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6) = pSVar11;
            FUN_18042ed30(param_1 + 2,&local_res10,param_1,
                          Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_DataManager_<PreLoadAssetData>d__134>__
                         );
          }
          else {
LAB_181cf6eed:
            if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pSVar11);
            if (__this == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_DataManager__LoadZhanBuConfig(__this,(MethodInfo *)0x0);
            FrameWork_DataManager__LoadWeChatConfig(__this,(MethodInfo *)0x0);
            FrameWork_DataManager__LoadGarbageOutPutConfig(__this,(MethodInfo *)0x0);
            FrameWork_DataManager______________________
                      (__this,(MethodInfo *)0x0);
            if (DAT_1826c08dc == '\0') {
              local_58 = 0;
              local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
              local_48 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e40 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e44 + DAT_1826bf490));
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c08dc = '\x01';
            }
            pSVar6 = (System_String_o *)
                     System_String__Concat
                               ((__this->fields).fullpath,STR_ItemVegetablesConfig_2713798);
            pIVar4 = System_Collections_Generic_List<ItemVegetablesConfig>_var;
            if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
            pSVar40 = (System_Collections_Generic_List_ItemVegetablesConfig__o *)
                      IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
            if (pSVar40 == (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0) {
              pSVar41 = (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0;
            }
            else {
              bVar1 = (System_Collections_Generic_List<ItemVegetablesConfig>_TypeInfo->_2).
                      typeHierarchyDepth;
              if (((pSVar40->klass->_2).typeHierarchyDepth < bVar1) ||
                 ((pSVar40->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                  (Il2CppClass *)System_Collections_Generic_List<ItemVegetablesConfig>_TypeInfo)) {
                bVar3 = false;
              }
              else {
                bVar3 = true;
              }
              pSVar41 = (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0;
              if (bVar3) {
                pSVar41 = pSVar40;
              }
            }
            (__this->fields).ItemVegetablesConfigList = pSVar41;
            if (DAT_1826c095f == '\0') {
              local_58 = 0;
              local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
              local_48 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ed8 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15edc + DAT_1826bf490));
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c095f = '\x01';
            }
            pSVar6 = (System_String_o *)
                     System_String__Concat
                               ((__this->fields).fullpath,STR_OnlineShopCreditScoreConfig_2712938);
            pIVar4 = System_Collections_Generic_List<OnlineShopCreditScoreConfig>_var;
            if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
            pSVar42 = (System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *)
                      IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
            if (pSVar42 == (System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *)0x0) {
              pSVar43 = (System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *)0x0;
            }
            else {
              bVar1 = (System_Collections_Generic_List<OnlineShopCreditScoreConfig>_TypeInfo->_2).
                      typeHierarchyDepth;
              if (((pSVar42->klass->_2).typeHierarchyDepth < bVar1) ||
                 ((pSVar42->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                  (Il2CppClass *)
                  System_Collections_Generic_List<OnlineShopCreditScoreConfig>_TypeInfo)) {
                bVar3 = false;
              }
              else {
                bVar3 = true;
              }
              pSVar43 = (System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *)0x0;
              if (bVar3) {
                pSVar43 = pSVar42;
              }
            }
            (__this->fields).OnlineShopCreditScoreConfigList = pSVar43;
            FrameWork_DataManager__LoadOnlineShopEvaluateDesConfig(__this,(MethodInfo *)0x0);
            FrameWork_DataManager__LoadOnlingShopEventConfig(__this,(MethodInfo *)0x0);
            if (DAT_1826c0909 == '\0') {
              local_58 = 0;
              local_50 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
              local_48 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15da0 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15da4 + DAT_1826bf490));
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c0909 = '\x01';
            }
            pSVar6 = (System_String_o *)
                     System_String__Concat((__this->fields).fullpath,STR_CustomerNameConfig_2710078)
            ;
            pIVar4 = System_Collections_Generic_List<CustomerNameConfig>_var;
            if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar7 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
            pSVar44 = (System_Collections_Generic_List_CustomerNameConfig__o *)
                      IOHelper__GetData(pSVar6,pSVar7,(MethodInfo *)0x0);
            pSVar48 = (System_Collections_Generic_List_CustomerNameConfig__o *)0x0;
            if (pSVar44 != (System_Collections_Generic_List_CustomerNameConfig__o *)0x0) {
              bVar1 = (System_Collections_Generic_List<CustomerNameConfig>_TypeInfo->_2).
                      typeHierarchyDepth;
              if (((pSVar44->klass->_2).typeHierarchyDepth < bVar1) ||
                 ((pSVar44->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                  (Il2CppClass *)System_Collections_Generic_List<CustomerNameConfig>_TypeInfo)) {
                bVar3 = false;
              }
              else {
                bVar3 = true;
              }
              if (bVar3) {
                pSVar48 = pSVar44;
              }
            }
            (__this->fields).CustomerNameConfigList = pSVar48;
            lVar10 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
            *(undefined4 *)(lVar10 + 0x10) = 0x3c23d70a;
            pSVar11 = (System_Runtime_Serialization_SerializationEntry_o *)
                      IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar10);
            local_res10 = pSVar11;
            if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(char *)&(pSVar11->fields).m_name == '\0') {
              *param_1 = 6;
              *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6) = pSVar11;
              FUN_18042ed30(param_1 + 2,&local_res10,param_1,
                            Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_DataManager_<PreLoadAssetData>d__134>__
                           );
            }
            else {
LAB_181cf724d:
              if (pSVar11 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pSVar11);
              if (__this == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              FrameWork_DataManager__LoadRestuarantMenu(__this,(MethodInfo *)0x0);
              FrameWork_DataManager__LoadRestuarantBorn(__this,(MethodInfo *)0x0);
              FrameWork_DataManager__LoadRestuarantConfig(__this,(MethodInfo *)0x0);
              FrameWork_DataManager__LoadHappyPlayConfig(__this,(MethodInfo *)0x0);
              FrameWork_DataManager__LoadRecruitEmployeConfig(__this,(MethodInfo *)0x0);
              FrameWork_DataManager__LoadCarRepairConfig(__this,(MethodInfo *)0x0);
              FrameWork_DataManager__LoadLocalBaoNewsConfig(__this,(MethodInfo *)0x0);
              FrameWork_DataManager__LoadRankTargetConfig(__this,(MethodInfo *)0x0);
              FrameWork_DataManager__LoadSweetConfig(__this,(MethodInfo *)0x0);
              FrameWork_DataManager__LoadGameAchievement(__this,(MethodInfo *)0x0);
              FrameWork_DataManager__LoadLoopTaskConfig(__this,(MethodInfo *)0x0);
              FrameWork_DataManager__LoadEventDocumentConfig(__this,(MethodInfo *)0x0);
              *param_1 = 0xfffffffe;
              if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
            }
          }
        }
      }
    }
  }
  return;
}


