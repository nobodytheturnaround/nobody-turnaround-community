// ==== SPGameManager.<NoticeSliderOpen>d__40$$MoveNext -> FUN_180939000 @ 180939000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180939000(int *param_1,UnityEngine_Vector2_Fields param_2)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CameraManager_o *pFVar3;
  UnityEngine_Camera_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  FrameWork_UIManager_o *__this;
  int iVar6;
  UnityEngine_Vector2_Fields __this_00;
  code *pcVar7;
  longlong lVar8;
  SPGameUIPanel_o *__this_01;
  longlong lVar9;
  undefined8 uVar10;
  Il2CppObject *pIVar11;
  MethodInfo *method;
  UnityEngine_Vector2_Fields local_res10;
  UnityEngine_Vector2_Fields local_68;
  undefined4 local_60;
  UnityEngine_Vector2_Fields local_58;
  undefined4 local_50;
  UnityEngine_Vector2_Fields local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c4eaf == '\0') {
    local_48.x = 0.0;
    local_48.y = 0.0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff8c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eaf = '\x01';
  }
  lVar9 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this_00 = *(UnityEngine_Vector2_Fields *)(param_1 + 0xe);
    if (__this_00 == (UnityEngine_Vector2_Fields)0x0) {
      __this_00.x = 0.0;
      __this_00.y = 0.0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)__this_00 + 0x128) < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           (*(longlong *)(*(longlong *)__this_00 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar8 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar8 + 0x10) = 0x38d1b717;
    __this_00 = (UnityEngine_Vector2_Fields)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar8);
    local_res10 = __this_00;
    if (__this_00 == (UnityEngine_Vector2_Fields)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)((longlong)__this_00 + 0x10) == '\0') {
      *param_1 = 0;
      *(UnityEngine_Vector2_Fields *)(param_1 + 0xe) = __this_00;
      FUN_1810ceb80(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SPGameManager_<NoticeSliderOpen>d__40>__
                   );
      return;
    }
  }
  if (__this_00 == (UnityEngine_Vector2_Fields)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)((longlong)__this_00 + 0x10));
  if ((((System_Runtime_Serialization_SerializationEntry_o *)((longlong)__this_00 + 0x18))->fields).
      m_type != (System_Type_o *)0x0) {
    pIVar11 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)__this_00,method);
    uVar10 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar11,0);
    FUN_1800021e0(uVar10);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar10,0);
  }
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)(lVar9 + 0xcc) = 0;
  *(undefined1 *)(lVar9 + 0xd8) = 1;
  *(undefined8 *)(lVar9 + 0xd0) = *(undefined8 *)(param_1 + 0xc);
  uVar10 = *(undefined8 *)(lVar9 + 0xa8);
  lVar8 = *(longlong *)(param_1 + 0xc);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cdc30 = pcVar7;
  }
  lVar8 = (*DAT_1826cdc30)(lVar8);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68.x = 0.0;
  local_68.y = 0.0;
  local_60 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cade8 = pcVar7;
  }
  (*DAT_1826cade8)(lVar8,&local_68);
  if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_48 = local_68;
  local_40 = CONCAT44(local_40._4_4_,local_60);
  local_res10 = (UnityEngine_Vector2_Fields)
                UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar10,&local_48,0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_CameraManager;
  if (pFVar3 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar4 = (pFVar3->fields).UICamera;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_68 = local_res10;
  local_60 = 0;
  if (pUVar4 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = local_res10;
  local_40 = local_40 & 0xffffffff00000000;
  local_68.x = 0.0;
  local_68.y = 0.0;
  local_60 = 0;
  if (DAT_1826ce1c0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0(
                                  "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                  );
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240(
                            "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826ce1c0 = pcVar7;
  }
  (*DAT_1826ce1c0)(pUVar4,&local_48,2,&local_68);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_CameraManager;
  if (pFVar3 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = (pFVar3->fields).Canvas;
  if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = local_68;
  local_40 = local_40 & 0xffffffff00000000;
  local_58.x = 0.0;
  local_58.y = 0.0;
  local_50 = 0;
  if (DAT_1826ca928 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                  );
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240(
                            "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826ca928 = pcVar7;
  }
  (*DAT_1826ca928)(pUVar5,&local_48,&local_58);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar2->fields).m_UIManager;
  if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (SPGameUIPanel_o *)
              FrameWork_UIManager__GetPanel<TransitionPanel>
                        (__this,0x31,Method_FrameWork_UIManager_GetPanel<SPGameUIPanel>__);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cef00 = pcVar7;
  }
  iVar6 = (*DAT_1826cef00)(1);
  local_res10.y = local_58.y + _DAT_182366780;
  local_res10.x = local_58.x;
  lVar9 = *(longlong *)(lVar9 + 0xa0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cdc30 = pcVar7;
  }
  lVar9 = (*DAT_1826cdc30)(lVar9);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58.x = 0.0;
  local_58.y = 0.0;
  local_50 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cade8 = pcVar7;
  }
  (*DAT_1826cade8)(lVar9,&local_58);
  if (__this_01 == (SPGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = local_58;
  local_40 = CONCAT44(local_40._4_4_,local_50);
  SPGameUIPanel__NoticePromoteSlider
            (__this_01,(float)iVar6,(UnityEngine_Vector2_o)local_res10,
             (UnityEngine_Vector3_o *)&local_48,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


