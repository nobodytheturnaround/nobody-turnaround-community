// ==== HomeLockerPanel.<ResetHomeScrollView>d__68$$MoveNext -> FUN_18066e7a0 @ 18066e7a0

void FUN_18066e7a0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  TimeAsyncUtil_o *__this;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  ET_ETTask_bool__o *pEVar9;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_res18 [2];
  
  local_res10 = param_2;
  if (DAT_1826c3f60 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50344 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f60 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar9 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
      pEVar9 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar9->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar9);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar9 = TimeAsyncUtil__WaitAsyncFrame(__this,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar9;
    if ((pEVar9->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar9;
      FUN_181243a50(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_HomeLockerPanel_<ResetHomeScrollView>d__68>__
                   );
      return;
    }
  }
  if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar9);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = *(longlong *)(lVar2 + 0x68);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cac48 = pcVar4;
  }
  lVar5 = (*DAT_1826cac48)(lVar5,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cac48 = pcVar4;
  }
  lVar5 = (*DAT_1826cac48)(lVar5,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  uVar8 = *(uint *)(lVar2 + 0xc0);
  iVar3 = (int)(uVar8 + ((int)uVar8 >> 0x1f & 3U)) >> 2;
  uVar8 = uVar8 & 0x80000003;
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
  }
  iVar7 = iVar3 + 1;
  if ((int)uVar8 < 1) {
    iVar7 = iVar3;
  }
  iVar7 = iVar7 + -5;
  if (iVar7 < 1) {
    iVar7 = 0;
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (ET_ETTask_bool__o *)0x0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cec70 = pcVar4;
  }
  (*DAT_1826cec70)(lVar5,&local_res10);
  local_res18[0] = CONCAT44((float)(iVar7 * 0xa2),local_res10._0_4_);
  if (DAT_1826ced28 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ced28 = pcVar4;
  }
  (*DAT_1826ced28)(lVar5,local_res18);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== HomeLockerPanel.<SetBagScrollView>d__70$$MoveNext -> FUN_18066eb50 @ 18066eb50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18066eb50(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  TimeAsyncUtil_o *__this;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  ET_ETTask_bool__o *pEVar7;
  float fVar8;
  undefined8 local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3fb4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fb4 = '\x01';
  }
  lVar5 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
      pEVar7 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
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
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = TimeAsyncUtil__WaitAsyncFrame(__this,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
    if ((pEVar7->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar7;
      FUN_181243c30(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_HomeLockerPanel_<SetBagScrollView>d__70>__
                   );
      return;
    }
  }
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar7);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = *(longlong *)(lVar5 + 0x60);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cac48 = pcVar4;
  }
  lVar5 = (*DAT_1826cac48)(lVar5,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cac48 = pcVar4;
  }
  lVar5 = (*DAT_1826cac48)(lVar5,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  fVar8 = DAT_182366a90 - (float)param_1[0xd];
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (ET_ETTask_bool__o *)0x0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cec70 = pcVar4;
  }
  (*DAT_1826cec70)(lVar5,&local_res10);
  if (fVar8 < local_res10._4_4_) {
    uVar3 = UnityEngine_RectTransform__get_anchoredPosition(lVar5,0);
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(fVar8,uVar3);
    if (DAT_1826ced28 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ced28 = pcVar4;
    }
    (*DAT_1826ced28)(lVar5,&local_res10);
  }
  else {
    uVar6 = UnityEngine_RectTransform__get_anchoredPosition(lVar5);
    fVar8 = fVar8 - _DAT_182366790;
    local_res10._4_4_ = (float)((ulonglong)uVar6 >> 0x20);
    bVar2 = local_res10._4_4_ < fVar8;
    local_res10 = (ET_ETTask_bool__o *)uVar6;
    if (bVar2) {
      local_res10 = (ET_ETTask_bool__o *)UnityEngine_RectTransform__get_anchoredPosition(lVar5,0);
      UnityEngine_RectTransform__set_anchoredPosition
                (lVar5,CONCAT44(fVar8,(undefined4)local_res10),0);
    }
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== HomeLockerPanel.<SetHomeScrollView>d__69$$MoveNext -> FUN_18066ef10 @ 18066ef10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18066ef10(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  TimeAsyncUtil_o *__this;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  ET_ETTask_bool__o *pEVar7;
  float fVar8;
  undefined8 local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3f99 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f99 = '\x01';
  }
  lVar5 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
      pEVar7 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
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
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = TimeAsyncUtil__WaitAsyncFrame(__this,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
    if ((pEVar7->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar7;
      FUN_181243e10(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_HomeLockerPanel_<SetHomeScrollView>d__69>__
                   );
      return;
    }
  }
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar7);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = *(longlong *)(lVar5 + 0x68);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cac48 = pcVar4;
  }
  lVar5 = (*DAT_1826cac48)(lVar5,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cac48 = pcVar4;
  }
  lVar5 = (*DAT_1826cac48)(lVar5,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  fVar8 = DAT_182366a90 - (float)param_1[0xd];
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (ET_ETTask_bool__o *)0x0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cec70 = pcVar4;
  }
  (*DAT_1826cec70)(lVar5,&local_res10);
  if (fVar8 < local_res10._4_4_) {
    uVar3 = UnityEngine_RectTransform__get_anchoredPosition(lVar5,0);
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(fVar8,uVar3);
    if (DAT_1826ced28 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ced28 = pcVar4;
    }
    (*DAT_1826ced28)(lVar5,&local_res10);
  }
  else {
    uVar6 = UnityEngine_RectTransform__get_anchoredPosition(lVar5);
    fVar8 = fVar8 - _DAT_182366804;
    local_res10._4_4_ = (float)((ulonglong)uVar6 >> 0x20);
    bVar2 = local_res10._4_4_ < fVar8;
    local_res10 = (ET_ETTask_bool__o *)uVar6;
    if (bVar2) {
      local_res10 = (ET_ETTask_bool__o *)UnityEngine_RectTransform__get_anchoredPosition(lVar5,0);
      UnityEngine_RectTransform__set_anchoredPosition
                (lVar5,CONCAT44(fVar8,(undefined4)local_res10),0);
    }
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


