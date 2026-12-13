// ==== DaysIncreaseTipsPanel.<ShowPanel>d__8$$MoveNext -> FUN_1803cdd10 @ 1803cdd10

/* WARNING: Type propagation algorithm not settling */

void FUN_1803cdd10(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_BasePanel_o *__this;
  longlong lVar2;
  longlong *plVar3;
  FrameWork_BasePanel_c *pFVar4;
  longlong lVar5;
  undefined8 uVar6;
  TimeAsyncUtil_o *__this_00;
  ET_ETTask_bool__o *pEVar7;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c2f54 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50500 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50504 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f54 = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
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
    if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_BasePanel__ShowPanel
              (__this,*(System_Object_array **)(param_1 + 0xc),(MethodInfo *)0x0);
    lVar2 = *(longlong *)(param_1 + 0xc);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar2 + 0x18) == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    plVar3 = *(longlong **)(lVar2 + 0x20);
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(Il2CppClass **)(*plVar3 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar3);
    }
    lVar5 = plVar3[2];
    *(int *)((longlong)&__this[1].fields.super.super.super.super.m_CachedPtr + 4) = (int)lVar5;
    lVar2 = *(longlong *)(param_1 + 0xc);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar2 + 0x18) < 2) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    plVar3 = *(longlong **)(lVar2 + 0x28);
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(Il2CppClass **)(*plVar3 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar3);
    }
    *(int *)&__this[1].fields.isShowing = (int)plVar3[2];
    pFVar4 = __this[1].klass;
    uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar6 = System_Number__FormatInt32((int)lVar5,0,uVar6,0);
    if (pFVar4 == (FrameWork_BasePanel_c *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)((longlong)(pFVar4->_1).image + 0x5e0))(pFVar4,uVar6);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = TimeAsyncUtil__WaitAsync
                       (__this_00,DAT_182365e44,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
    if ((pEVar7->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar7;
      FUN_18123f840(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_DaysIncreaseTipsPanel_<ShowPanel>d__8>__
                   );
      return;
    }
  }
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar7);
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined1 *)&__this[1].fields.super.super.super.super.m_CachedPtr = 1;
  __this[1].fields.panelType = 0;
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


