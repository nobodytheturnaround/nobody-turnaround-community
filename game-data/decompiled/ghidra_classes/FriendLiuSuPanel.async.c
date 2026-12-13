// ==== FriendLiuSuPanel.<<ShowPanel>b__2_0>d$$MoveNext -> FUN_180778550 @ 180778550

/* WARNING: Type propagation algorithm not settling */

void FUN_180778550(int *param_1,ET_ETAsyncTaskMethodBuilder_Fields param_2)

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
  if (DAT_1826c44f2 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50900 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50904 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c44f2 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 0xc))->tcs;
    if (__this.fields.tcs == (ET_ETTask_o *)0x0) {
      param_1[0xc] = 0;
      param_1[0xd] = 0;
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
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c44ef == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24468 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2446c + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
      DAT_1826c44ef = '\x01';
    }
    local_3c = 0;
    local_28 = 0;
    local_30 = lVar2;
    local_38 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
    local_40 = 0xffffffff;
    FUN_180778b30(&local_40);
    if (local_38.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_38.fields.tcs;
    __this.fields.tcs = local_38.fields.tcs;
    if (*(char *)((longlong)local_38.fields.tcs + 0x11) == '\0') {
      *param_1 = 0;
      ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 0xc))->tcs =
           (ET_ETTask_o *)local_38.fields.tcs;
      FUN_1812425a0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_FriendLiuSuPanel_<<ShowPanel>b__2_0>d>__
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
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FriendLiuSuPanel.<<ShowPanel>b__2_1>d$$MoveNext -> FUN_180778760 @ 180778760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180778760(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  FrameWork_AudioManager_o *__this;
  ResTools_o *__this_00;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_01;
  FrameWork_PlayerManager_o *pFVar4;
  NightEventSystem_o *pNVar5;
  TimeAsyncUtil_o *__this_02;
  longlong *plVar6;
  ET_ETTask_bool__o *pEVar7;
  ET_ETTask_bool__o *local_res10;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_38;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c4478 == '\0') {
    local_38.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_38.fields.m_Version = 0;
    local_38.fields._12_4_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50968 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5096c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4478 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
      pEVar7 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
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
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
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
    FrameWork_PlayerManager__SetDisAble(pFVar4,true,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar3->fields).m_AudioManager;
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__set_EnvirSwitch(__this,false,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar3->fields).m_ResTools;
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_38.fields.m_InternalOp =
         *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
          (lVar2 + 0x48);
    local_38.fields._8_8_ = *(undefined8 *)(lVar2 + 0x50);
    ResTools__ReleaseHandler(__this_00,&local_38,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_02 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = TimeAsyncUtil__WaitAsync
                       (__this_02,DAT_182365d18,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
    if ((pEVar7->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar7;
      FUN_181242780(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_FriendLiuSuPanel_<<ShowPanel>b__2_1>d>__
                   );
      return;
    }
  }
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar7);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar3->fields).m_UIManager;
  if (__this_01 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__CloseTopUI(__this_01,0x11,(MethodInfo *)0x0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar6 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar2,Method_UnityEngine_Component_GetComponent<Image>__);
  if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  local_38.fields.m_InternalOp =
       (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)
       CONCAT44(_UNK_182366f94,_DAT_182366f90);
  local_38.fields._12_4_ = _UNK_182366f9c;
  local_38.fields.m_Version = _UNK_182366f98;
  (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_38,*(undefined8 *)(*plVar6 + 0x2a8));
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
  pNVar5 = (pFVar4->fields).nightSystem;
  if (pNVar5 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  NightEventSystem__PorcessHuangHun(pNVar5,(MethodInfo *)0x0);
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
  pNVar5 = (pFVar4->fields).nightSystem;
  if (pNVar5 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  NightEventSystem__ProcessNightAnim(pNVar5,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FriendLiuSuPanel.<ProcessLoadAction>d__4$$MoveNext -> FUN_180778b30 @ 180778b30

void FUN_180778b30(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  HomeSystem_o *pHVar2;
  ResTools_o *__this;
  NightEventSystem_o *pNVar3;
  NightLabel_o *pNVar4;
  FrameWork_SceneManager_o *pFVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  FriendInfo_o *pFVar10;
  FrameWork_UIManager_o *__this_00;
  System_String_o *name;
  longlong lVar11;
  UnityEngine_Transform_o *parent;
  longlong lVar12;
  code *pcVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  UnityEngine_GameObject_o *pUVar16;
  TimeAsyncUtil_o *__this_01;
  TransitionPanel_o *__this_02;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar17;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_68 [12];
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_res10 = param_2;
  if (DAT_1826c451b == '\0') {
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    stack0xffffffffffffffa0 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50294 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c451b = '\x01';
  }
  lVar12 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    pEVar17 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 6);
    if (pEVar17 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar17 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar17->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar17);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar17 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 6);
      if (pEVar17 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
        pEVar17 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar17->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar17);
        }
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      goto LAB_1807790be;
    }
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
    if ((pFVar7->fields)._curmaptype == 9) {
      pHVar2 = (pFVar7->fields).GetHomeSystem;
      if (pHVar2 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_68._0_4_ = (pHVar2->fields).mainCityPos.fields.x;
      local_68._4_4_ = (pHVar2->fields).mainCityPos.fields.y;
      stack0xffffffffffffffa0 = CONCAT44(uStack_5c,(pHVar2->fields).mainCityPos.fields.z);
      FrameWork_PlayerManager__ChangePlayerPos
                (pFVar7,(UnityEngine_Vector3_o *)local_68,(MethodInfo *)0x0);
      FrameWork_PlayerManager__set_curMapType(pFVar7,1,(MethodInfo *)0x0);
      pHVar2 = (pFVar7->fields).GetHomeSystem;
      if (pHVar2 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      HomeSystem__ReleaseJiaJuHandler(pHVar2,(MethodInfo *)0x0);
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar6->fields).m_ResTools;
    pFVar7 = (pFVar6->fields).m_PlayerManager;
    if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pNVar3 = (pFVar7->fields).nightSystem;
    if (pNVar3 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pNVar4 = (pNVar3->fields)._curNightLabel;
    if (pNVar4 == (NightLabel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                  CONCAT44(local_res10._4_4_,(pNVar4->fields).id);
    uVar14 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar15 = STR_Friend__0__2725d50;
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    stack0xffffffffffffffa0 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694ea0(local_68,uVar14);
    local_48 = (float)local_68._0_4_;
    fStack_44 = (float)local_68._4_4_;
    fStack_40 = (float)local_68._8_4_;
    uStack_3c = uStack_5c;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    name = (System_String_o *)System_String__FormatHelper(0,uVar15,&local_48,0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar6->fields).m_SceneManager;
    if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar16 = (pFVar5->fields).currentScene;
    if (pUVar16 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar11 = (*DAT_1826cbf40)(pUVar16);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar13 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cabe8 = pcVar13;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar11);
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_68._0_4_ = 150.0;
    local_68._4_4_ = 0.0;
    stack0xffffffffffffffa0 = CONCAT44(uStack_5c,0x43160000);
    pEVar17 = ResTools__InstantiatePrefabTest
                        (__this,name,parent,(UnityEngine_Vector3_o *)local_68,(MethodInfo *)0x0);
    if (pEVar17 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar17;
    if ((pEVar17->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 6) = pEVar17;
      FUN_1804316a0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_FriendLiuSuPanel_<ProcessLoadAction>d__4>__
                   );
      return;
    }
  }
  if (pEVar17 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(local_68);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)(lVar12 + 0x48) = local_68._0_4_;
  *(undefined4 *)(lVar12 + 0x4c) = local_68._4_4_;
  *(undefined4 *)(lVar12 + 0x50) = local_68._8_4_;
  *(undefined4 *)(lVar12 + 0x54) = uStack_5c;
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
  FrameWork_PlayerManager__SetDisAble(pFVar7,false,(MethodInfo *)0x0);
  lVar12 = FUN_1817d3be0(lVar12 + 0x48,
                         Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                        );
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
  pPVar8 = (pFVar7->fields).GetPlayerDataSystem;
  if (pPVar8 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar9 = (pPVar8->fields).model;
  if (pPVar9 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar10 = (pPVar9->fields).curFriend;
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar13 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cbf40 = pcVar13;
  }
  lVar12 = (*DAT_1826cbf40)(lVar12);
  if (pFVar10 == (FriendInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                CONCAT44(local_res10._4_4_,(pFVar10->fields).npcid);
  uVar14 = FUN_18011de60(int_TypeInfo,&local_res10);
  uVar15 = STR_Friend__0__2725d50;
  local_68._0_4_ = 0.0;
  local_68._4_4_ = 0.0;
  stack0xffffffffffffffa0 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(local_68,uVar14);
  local_48 = (float)local_68._0_4_;
  fStack_44 = (float)local_68._4_4_;
  fStack_40 = (float)local_68._8_4_;
  uStack_3c = uStack_5c;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar15 = System_String__FormatHelper(0,uVar15);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = UnityEngine_Transform__Find(lVar12,uVar15);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar13 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar13;
  }
  pUVar16 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar12);
  Extension__SetVisable(pUVar16,true,(MethodInfo *)0x0);
  (pFVar10->fields).isLousu = true;
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this_01 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar17 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
            TimeAsyncUtil__WaitAsync
                      (__this_01,DAT_182365d18,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar17 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar17;
  if ((pEVar17->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 6) = pEVar17;
    FUN_1804316a0(param_1 + 2,&local_res10,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_FriendLiuSuPanel_<ProcessLoadAction>d__4>__
                 );
    return;
  }
LAB_1807790be:
  if (pEVar17 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar17);
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar6->fields).m_UIManager;
  if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_02 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (__this_00,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
  if (__this_02 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  TransitionPanel__CloseTopUI(__this_02,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FriendLiuSuPanel.<ShowPanel>d__2$$MoveNext -> FUN_1807792d0 @ 1807792d0

void FUN_1807792d0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  int iVar2;
  Il2CppClass *__this;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *pFVar4;
  FrameWork_SceneManager_o *pFVar5;
  FrameWork_CameraManager_o *pFVar6;
  UnityEngine_Camera_o *pUVar7;
  FrameWork_TimerCallback_o *pFVar8;
  undefined8 *puVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  TimeAsyncUtil_o *pTVar13;
  ET_ETTask_bool__o *pEVar14;
  code *pcVar15;
  UnityEngine_GameObject_o *obj;
  TransitionPanel_o *pTVar16;
  undefined8 uVar17;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c4523 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4523 = '\x01';
  }
  iVar2 = *param_1;
  __this = *(Il2CppClass **)(param_1 + 10);
  if (iVar2 == 0) {
    pEVar14 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
      pEVar14 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar14->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar14);
      }
    }
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
    if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_180779675:
    FUN_1800028d0(pEVar14);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar3->fields).m_SceneManager;
    if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Extension__SetVisable((pFVar5->fields).LightParent,false,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar3->fields).m_CameraManager;
    if (pFVar6 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar7 = (pFVar6->fields).MainCamera;
    if (pUVar7 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar15 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cda70 = pcVar15;
    }
    obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar7);
    Extension__SetVisable(obj,false,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_UIManager;
    if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar4,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
    if (pTVar16 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((pTVar16->fields).type == 1) &&
       (pFVar8 = (FrameWork_TimerCallback_o *)(pTVar16->fields).confirmAction,
       pFVar8 != (FrameWork_TimerCallback_o *)0x0)) {
      FrameWork_TimerCallback__Invoke(pFVar8,(MethodInfo *)0x0);
      (pTVar16->fields).confirmAction = (UnityEngine_Events_UnityAction_o *)0x0;
    }
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar13 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar13 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar14 = TimeAsyncUtil__WaitAsync
                        (pTVar13,DAT_182366598,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar14;
    if ((pEVar14->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar14;
      FUN_181242960(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_FriendLiuSuPanel_<ShowPanel>d__2>__
                   );
      return;
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        pEVar14 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
        if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
          pEVar14 = (ET_ETTask_bool__o *)0x0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          *param_1 = -1;
        }
        else {
          bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
          if (((pEVar14->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pEVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pEVar14);
          }
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          *param_1 = -1;
        }
        goto LAB_1807799ba;
      }
      if (__this == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_BasePanel__ShowPanel
                ((FrameWork_BasePanel_o *)__this,*(System_Object_array **)(param_1 + 0xc),
                 (MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_UIManager;
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,1);
      pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar11 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class), lVar12 == 0))
      {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar10->m_Items[0] = pIVar11;
      pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar9 = Method_FriendLiuSuPanel_<ShowPanel>b__2_0__;
      pIVar11[1].klass = (Il2CppClass *)*Method_FriendLiuSuPanel_<ShowPanel>b__2_0__;
      pIVar11[2].monitor = puVar9;
      pIVar11[2].klass = __this;
      lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class);
      if (lVar12 == 0) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((uint)pSVar10->max_length < 2) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar10->m_Items[1] = pIVar11;
      if ((STR__270fd88 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(STR__270fd88,(((pSVar10->obj).klass)->_1).element_class),
         lVar12 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((uint)pSVar10->max_length < 3) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar10->m_Items[2] = STR__270fd88;
      local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffffffffff00);
      pIVar11 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
      if ((pIVar11 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class), lVar12 == 0))
      {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((uint)pSVar10->max_length < 4) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar10->m_Items[3] = pIVar11;
      if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowTopUI(pFVar4,0x11,false,pSVar10,(MethodInfo *)0x0);
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar13 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar13 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar14 = TimeAsyncUtil__WaitAsync
                          (pTVar13,DAT_182365f50,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar14;
      if ((pEVar14->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar14;
        FUN_181242960(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_FriendLiuSuPanel_<ShowPanel>d__2>__
                     );
        return;
      }
      goto LAB_180779675;
    }
    pEVar14 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
      pEVar14 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar14->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar14);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar14);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_UIManager;
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
  local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,1);
  pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar11 != (Il2CppObject *)0x0) &&
     (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class), lVar12 == 0)) {
    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  pSVar10->m_Items[0] = pIVar11;
  pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar9 = Method_FriendLiuSuPanel_<ShowPanel>b__2_1__;
  pIVar11[1].klass = (Il2CppClass *)*Method_FriendLiuSuPanel_<ShowPanel>b__2_1__;
  pIVar11[2].monitor = puVar9;
  pIVar11[2].klass = __this;
  lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class);
  if (lVar12 == 0) {
    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  if ((uint)pSVar10->max_length < 2) {
    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  pSVar10->m_Items[1] = pIVar11;
  if ((STR__270fd88 != (Il2CppObject *)0x0) &&
     (lVar12 = FUN_18011e180(STR__270fd88,(((pSVar10->obj).klass)->_1).element_class), lVar12 == 0))
  {
    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  if ((uint)pSVar10->max_length < 3) {
    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  pSVar10->m_Items[2] = STR__270fd88;
  local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffffffffff00);
  pIVar11 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
  if ((pIVar11 != (Il2CppObject *)0x0) &&
     (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class), lVar12 == 0)) {
    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  if ((uint)pSVar10->max_length < 4) {
    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  pSVar10->m_Items[3] = pIVar11;
  if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowTopUI(pFVar4,0x11,false,pSVar10,(MethodInfo *)0x0);
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar13 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar13 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar14 = TimeAsyncUtil__WaitAsync
                      (pTVar13,DAT_182365f50,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar14;
  if ((pEVar14->fields).state == 0) {
    *param_1 = 2;
    *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar14;
    FUN_181242960(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_FriendLiuSuPanel_<ShowPanel>d__2>__
                 );
    return;
  }
LAB_1807799ba:
  if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar14);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_UIManager;
  if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                      (pFVar4,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
  if (pTVar16 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((pTVar16->fields).type == 1) &&
     (pFVar8 = (FrameWork_TimerCallback_o *)(pTVar16->fields).confirmAction,
     pFVar8 != (FrameWork_TimerCallback_o *)0x0)) {
    FrameWork_TimerCallback__Invoke(pFVar8,(MethodInfo *)0x0);
    (pTVar16->fields).confirmAction = (UnityEngine_Events_UnityAction_o *)0x0;
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


