// ==== MovetheBoxEnterPanel.<>c.<<ShowPanel>b__8_4>d$$MoveNext -> FUN_18075c010 @ 18075c010

void FUN_18075c010(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  ResTools_o *__this;
  FrameWork_SceneManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  RZMTBGameMgr_o *pRVar5;
  Il2CppObject *pIVar6;
  intptr_t *piVar7;
  code *pcVar8;
  longlong lVar9;
  UnityEngine_Transform_o *parent;
  System_Action_o *pSVar10;
  undefined8 uVar11;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar12;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_38 [12];
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c4470 == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    stack0xffffffffffffffd0 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509d4 + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4470 = '\x01';
  }
  if (*param_1 == 0) {
    pEVar12 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 10);
    if (pEVar12 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar12 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar12->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar12->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar12);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar2->fields).m_ResTools;
    pFVar3 = (pFVar2->fields).m_SceneManager;
    if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar4 = (pFVar3->fields).currentScene;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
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
    lVar9 = (*DAT_1826cbf40)(pUVar4);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cabe8 = pcVar8;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar9);
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_38._0_4_ = 1000.0;
    local_38._4_4_ = 0.0;
    stack0xffffffffffffffd0 = CONCAT44(uStack_2c,0x447a0000);
    pEVar12 = ResTools__InstantiatePrefabTest
                        (__this,STR_Main_Warehouse_271fa70,parent,(UnityEngine_Vector3_o *)local_38,
                         (MethodInfo *)0x0);
    if (pEVar12 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar12;
    if ((pEVar12->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 10) = pEVar12;
      FUN_1812467f0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_MovetheBoxEnterPanel_<>c_<<ShowPanel>b__8_4>d>__
                   );
      return;
    }
  }
  if (pEVar12 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (local_38,pEVar12,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
  pRVar5 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (pRVar5 == (RZMTBGameMgr_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)&(pRVar5->fields).SmallGamehandler.fields.m_InternalOp = local_38._0_4_;
  *(undefined4 *)((longlong)&(pRVar5->fields).SmallGamehandler.fields.m_InternalOp + 4) =
       local_38._4_4_;
  (pRVar5->fields).SmallGamehandler.fields.m_Version = local_38._8_4_;
  *(undefined4 *)&(pRVar5->fields).SmallGamehandler.fields.field_0xc = uStack_2c;
  pRVar5 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if ((((MovetheBoxEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MovetheBoxEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar10 = MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9__8_5;
  if (pSVar10 == (System_Action_o *)0x0) {
    if ((((MovetheBoxEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MovetheBoxEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar6 = (Il2CppObject *)MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9;
    pSVar10 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar7 = Method_MovetheBoxEnterPanel_<>c_<ShowPanel>b__8_5__;
    (pSVar10->fields).super.super.method_ptr = *Method_MovetheBoxEnterPanel_<>c_<ShowPanel>b__8_5__;
    (pSVar10->fields).super.super.method = (intptr_t)piVar7;
    (pSVar10->fields).super.super.m_target = pIVar6;
    MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9__8_5 = pSVar10;
  }
  if (pRVar5 == (RZMTBGameMgr_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pRVar5->fields).overAction = pSVar10;
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


