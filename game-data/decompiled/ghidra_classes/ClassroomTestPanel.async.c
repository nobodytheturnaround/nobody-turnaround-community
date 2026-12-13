// ==== ClassroomTestPanel.<asyncShowAnswer>d__21$$MoveNext -> FUN_1806b49f0 @ 1806b49f0

void FUN_1806b49f0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  TimeAsyncUtil_o *__this;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  ET_ETTask_bool__o *pEVar5;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c415b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c415b = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar5 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar5 == (ET_ETTask_bool__o *)0x0) {
      pEVar5 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar5->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar5);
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
    pEVar5 = TimeAsyncUtil__WaitAsyncFrame(__this,2,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar5 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar5;
    if ((pEVar5->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar5;
      FUN_18123e5b0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_ClassroomTestPanel_<asyncShowAnswer>d__21>__
                   );
      return;
    }
  }
  if (pEVar5 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar5);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(lVar2 + 0x48);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                    (lVar2,Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(lVar2 + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  lVar2 = (*DAT_1826cda70)(lVar2);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
  (*DAT_1826ccce0)(lVar2,1);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


