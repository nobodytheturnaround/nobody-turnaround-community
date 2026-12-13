// ==== AirPlaneEnterPanel.<ShowPanel>d__2$$MoveNext -> FUN_180555570 @ 180555570

void FUN_180555570(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  ResTools_o *__this;
  FrameWork_SceneManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  AirPlane_o *pAVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Transform_o *parent;
  undefined8 uVar8;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar9;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  UnityEngine_Vector3_o local_38;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c3805 == '\0') {
    local_38.fields.x = 0.0;
    local_38.fields.y = 0.0;
    local_38.fields.z = 0.0;
    uStack_2c = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50494 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3805 = '\x01';
  }
  if (*param_1 == 0) {
    pEVar9 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xe);
    if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar9 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar9->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar9);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*(FrameWork_BasePanel_o **)(param_1 + 10) == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_BasePanel__ShowPanel
              (*(FrameWork_BasePanel_o **)(param_1 + 10),*(System_Object_array **)(param_1 + 0xc),
               (MethodInfo *)0x0);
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
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pUVar4);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cabe8 = pcVar6;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar7);
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_38.fields.x = DAT_18236675c;
    local_38.fields.y = 0.0;
    local_38.fields.z = 0.0;
    pEVar9 = ResTools__InstantiatePrefabTest
                       (__this,STR_AirPlane_2708ef8,parent,&local_38,(MethodInfo *)0x0);
    if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar9;
    if ((pEVar9->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xe) = pEVar9;
      FUN_1810d0950(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_AirPlaneEnterPanel_<ShowPanel>d__2>__
                   );
      return;
    }
  }
  if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_38,pEVar9,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
  pAVar5 = AirPlane_TypeInfo->static_fields->Instance;
  if (pAVar5 == (AirPlane_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(float *)&(pAVar5->fields).SmallGamehandler.fields.m_InternalOp = local_38.fields.x;
  *(float *)((longlong)&(pAVar5->fields).SmallGamehandler.fields.m_InternalOp + 4) =
       local_38.fields.y;
  (pAVar5->fields).SmallGamehandler.fields.m_Version = (int32_t)local_38.fields.z;
  *(undefined4 *)&(pAVar5->fields).SmallGamehandler.fields.field_0xc = uStack_2c;
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


