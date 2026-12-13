// ==== ChessOrGrid.<Move>d__11$$MoveNext -> FUN_181d495c0 @ 181d495c0

void FUN_181d495c0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  RZMovingOfChess_o *__this;
  char cVar4;
  ChessReseting_ChessSteps_Fields *pCVar5;
  TimeAsyncUtil_o *__this_00;
  ET_ETTask_bool__o *pEVar6;
  RZUIManager_o *pRVar7;
  longlong lVar8;
  code *pcVar9;
  undefined8 uVar10;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  longlong local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_68 [64];
  
  local_res10 = param_2;
  if (DAT_1826d584c == '\0') {
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fee4 + DAT_1826bf490),&local_d8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d584c = '\x01';
  }
  lVar8 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar6 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
  }
  else {
    if (*param_1 == 1) {
      pEVar6 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
      if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
        pEVar6 = (ET_ETTask_bool__o *)0x0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar6->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar6);
        }
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = -1;
      }
      goto LAB_181d49973;
    }
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(STR____TaskRun_272af28);
    pRVar7 = (RZUIManager_o *)FUN_181d30110();
    if (pRVar7 == (RZUIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RZUIManager__ShowZD(pRVar7,(MethodInfo *)0x0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(lVar8 + 0x28);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar2 = *(longlong *)(lVar3 + 0xc0);
    uVar10 = *(undefined8 *)(lVar3 + 0x38);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d5774 == '\0') {
      local_d8 = 0;
      local_d0 = 0;
      local_c8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417c0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417c4 + DAT_1826bf490),&local_d8)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5774 = '\x01';
    }
    local_b4 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_98 = lVar2;
    local_90 = uVar10;
    if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ChessReseting_Chess>_TypeInfo->_2)
          .bitflags2 & 2) != 0) &&
       ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ChessReseting_Chess>_TypeInfo->_2).
        cctor_finished == 0)) {
      FUN_180125050();
    }
    local_c8 = 0;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    local_b8 = 0xffffffff;
    FUN_1810c29c0(&local_d8,&local_b8,
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ChessReseting_Chess>_Start<SearchEngine_<SearchAGoodMove>d__15>__
                 );
    pEVar6 = (ET_ETTask_bool__o *)
             FUN_180013810(&local_b0,
                           Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ChessReseting_Chess>_get_Task__
                          );
    if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar6;
    cVar4 = System_Threading_Tasks_Task__get_IsCompleted(pEVar6,0);
    if (cVar4 == '\0') {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar6;
      FUN_180c19450(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<ChessReseting_Chess>,_ChessOrGrid_<Move>d__11>__
                   );
      return;
    }
  }
  lVar3 = Method_System_Runtime_CompilerServices_TaskAwaiter<ChessReseting_Chess>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pEVar6,0);
  if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  lVar3 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  pCVar5 = (ChessReseting_ChessSteps_Fields *)
           (**(code **)**(undefined8 **)(lVar3 + 0xc0))(&local_b8,pEVar6);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar8 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = *(RZMovingOfChess_o **)(*(longlong *)(lVar8 + 0x28) + 0xa8);
  if (__this == (RZMovingOfChess_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68._0_8_ = *pCVar5;
  local_68._8_8_ = pCVar5[1];
  local_68._16_8_ = pCVar5[2];
  local_68._24_8_ = pCVar5[3];
  local_68._32_8_ = pCVar5[4];
  local_68._40_8_ = pCVar5[5];
  local_68._48_8_ = pCVar5[6];
  RZMovingOfChess__HaveAGoodMove(__this,(ChessReseting_Chess_o *)local_68,(MethodInfo *)0x0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR_AI_____2724220,0);
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar6 = TimeAsyncUtil__WaitAsync
                     (__this_00,DAT_182365dcc,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar6;
  if ((pEVar6->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar6;
    FUN_18123e1e0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_ChessOrGrid_<Move>d__11>__
                 );
    return;
  }
LAB_181d49973:
  if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar6);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR_AI_______27284a0,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar8 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined1 *)(*(longlong *)(lVar8 + 0x28) + 0x49) = 1;
  pRVar7 = (RZUIManager_o *)FUN_181d30110();
  if (pRVar7 == (RZUIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZUIManager__ShowTip(pRVar7,STR_____2727840,(MethodInfo *)0x0);
  pRVar7 = (RZUIManager_o *)FUN_181d30110();
  if (pRVar7 == (RZUIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZUIManager__ShowImgToRad(pRVar7,(MethodInfo *)0x0);
  lVar8 = FUN_181d30110();
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = *(longlong *)(lVar8 + 0x30);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar9 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cda70 = pcVar9;
  }
  lVar8 = (*DAT_1826cda70)(lVar8);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar9 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826ccce0 = pcVar9;
  }
  (*DAT_1826ccce0)(lVar8,0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


