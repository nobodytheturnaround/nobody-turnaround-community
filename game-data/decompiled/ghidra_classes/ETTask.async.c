// ==== ET.ETTask.<InnerCoroutine>d__8<bool>$$MoveNext -> FUN_1814133f0 @ 1814133f0

void FUN_1814133f0(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong local_res18 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826ca376 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc54 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca376 = '\x01';
  }
  lVar4 = *(longlong *)(param_1 + 2);
  if (*param_1 == 0) {
    lVar1 = *(longlong *)(param_1 + 4);
    lVar4 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar4);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    if (lVar1 == 0) {
      lVar4 = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = -1;
    }
    else {
      lVar4 = FUN_18011e180(lVar1,lVar2);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(lVar1,lVar2);
      }
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar1 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar2 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    lVar4 = (**(code **)**(undefined8 **)(lVar2 + 0xc0))(lVar4,**(undefined8 **)(lVar1 + 0xc0));
    local_res18[0] = lVar4;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar1 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar2 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    cVar3 = (*(code *)**(undefined8 **)(*(longlong *)(lVar2 + 0xc0) + 8))
                      (lVar4,*(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 8));
    if (cVar3 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 4) = lVar4;
      lVar4 = *(longlong *)(param_2 + 0x18);
      if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar4);
      }
      FUN_18042e380(param_1 + 1,local_res18,param_1,
                    *(undefined8 *)(*(longlong *)(lVar4 + 0xc0) + 0x10));
      return;
    }
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar1 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar1);
  }
  lVar2 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  (*(code *)**(undefined8 **)(*(longlong *)(lVar2 + 0xc0) + 0x20))
            (lVar4,*(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 0x20));
  *param_1 = -2;
  return;
}


// ==== ET.ETTask.<InnerCoroutine>d__8<AsyncOperationHandle<object>>$$MoveNext -> FUN_181413910 @ 181413910

void FUN_181413910(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong local_res18 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826ca334 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc6c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca334 = '\x01';
  }
  lVar4 = *(longlong *)(param_1 + 2);
  if (*param_1 == 0) {
    lVar1 = *(longlong *)(param_1 + 4);
    lVar4 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar4);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    if (lVar1 == 0) {
      lVar4 = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = -1;
    }
    else {
      lVar4 = FUN_18011e180(lVar1,lVar2);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(lVar1,lVar2);
      }
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar1 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar2 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    lVar4 = (**(code **)**(undefined8 **)(lVar2 + 0xc0))(lVar4,**(undefined8 **)(lVar1 + 0xc0));
    local_res18[0] = lVar4;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar1 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar2 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    cVar3 = (*(code *)**(undefined8 **)(*(longlong *)(lVar2 + 0xc0) + 8))
                      (lVar4,*(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 8));
    if (cVar3 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 4) = lVar4;
      lVar4 = *(longlong *)(param_2 + 0x18);
      if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar4);
      }
      FUN_18042e640(param_1 + 1,local_res18,param_1,
                    *(undefined8 *)(*(longlong *)(lVar4 + 0xc0) + 0x10));
      return;
    }
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar1 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar1);
  }
  lVar2 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  (*(code *)**(undefined8 **)(*(longlong *)(lVar2 + 0xc0) + 0x20))
            (&local_58,lVar4,*(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 0x20));
  *param_1 = -2;
  return;
}


// ==== ET.ETTask.<InnerCoroutine>d__8<Wait_AttenClass>$$MoveNext -> FUN_181413ba0 @ 181413ba0

void FUN_181413ba0(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong local_res18 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826ca337 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc64 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca337 = '\x01';
  }
  lVar4 = *(longlong *)(param_1 + 2);
  if (*param_1 == 0) {
    lVar1 = *(longlong *)(param_1 + 4);
    lVar4 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar4);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    if (lVar1 == 0) {
      lVar4 = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = -1;
    }
    else {
      lVar4 = FUN_18011e180(lVar1,lVar2);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(lVar1,lVar2);
      }
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar1 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar2 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    lVar4 = (**(code **)**(undefined8 **)(lVar2 + 0xc0))(lVar4,**(undefined8 **)(lVar1 + 0xc0));
    local_res18[0] = lVar4;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar1 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar2 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    cVar3 = (*(code *)**(undefined8 **)(*(longlong *)(lVar2 + 0xc0) + 8))
                      (lVar4,*(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 8));
    if (cVar3 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 4) = lVar4;
      lVar4 = *(longlong *)(param_2 + 0x18);
      if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar4);
      }
      FUN_18042e7a0(param_1 + 1,local_res18,param_1,
                    *(undefined8 *)(*(longlong *)(lVar4 + 0xc0) + 0x10));
      return;
    }
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar1 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar1);
  }
  lVar2 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  (*(code *)**(undefined8 **)(*(longlong *)(lVar2 + 0xc0) + 0x20))
            (lVar4,*(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 0x20));
  *param_1 = -2;
  return;
}


// ==== ET.ETTask.<InnerCoroutine>d__8<Wait_NightSettment>$$MoveNext -> FUN_181413e30 @ 181413e30

void FUN_181413e30(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong local_res18 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826ca35f == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc4c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca35f = '\x01';
  }
  lVar4 = *(longlong *)(param_1 + 2);
  if (*param_1 == 0) {
    lVar1 = *(longlong *)(param_1 + 4);
    lVar4 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar4);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    if (lVar1 == 0) {
      lVar4 = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = -1;
    }
    else {
      lVar4 = FUN_18011e180(lVar1,lVar2);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(lVar1,lVar2);
      }
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar1 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar2 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    lVar4 = (**(code **)**(undefined8 **)(lVar2 + 0xc0))(lVar4,**(undefined8 **)(lVar1 + 0xc0));
    local_res18[0] = lVar4;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar1 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar2 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    cVar3 = (*(code *)**(undefined8 **)(*(longlong *)(lVar2 + 0xc0) + 8))
                      (lVar4,*(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 8));
    if (cVar3 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 4) = lVar4;
      lVar4 = *(longlong *)(param_2 + 0x18);
      if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar4);
      }
      FUN_18042e900(param_1 + 1,local_res18,param_1,
                    *(undefined8 *)(*(longlong *)(lVar4 + 0xc0) + 0x10));
      return;
    }
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar1 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar1);
  }
  lVar2 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  (*(code *)**(undefined8 **)(*(longlong *)(lVar2 + 0xc0) + 0x20))
            (lVar4,*(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 0x20));
  *param_1 = -2;
  return;
}


// ==== ET.ETTask.<InnerCoroutine>d__10$$MoveNext -> FUN_181d871a0 @ 181d871a0

void FUN_181d871a0(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  ET_ETTask_o *__this;
  ET_ETTask_o *local_res10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_res10 = param_2;
  if (DAT_1826d5969 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5969 = '\x01';
  }
  __this = *(ET_ETTask_o **)(param_1 + 2);
  if (*param_1 == 0) {
    __this = *(ET_ETTask_o **)(param_1 + 4);
    if (__this == (ET_ETTask_o *)0x0) {
      __this = (ET_ETTask_o *)0x0;
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((__this->klass->_2).typeHierarchyDepth < bVar1) ||
         ((__this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this);
      }
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = __this;
    if ((__this->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 4) = __this;
      FUN_18042d9e0(param_1 + 1,&local_res10,param_1,
                    Method_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_ETTask_<InnerCoroutine>d__10>__
                   );
      return;
    }
  }
  if (__this == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(__this,(MethodInfo *)0x0);
  *param_1 = -2;
  return;
}


