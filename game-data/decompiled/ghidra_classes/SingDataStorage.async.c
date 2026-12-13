// ==== SingDataStorage.<OpenFile>d__23$$MoveNext -> FUN_18073e7b0 @ 18073e7b0

void FUN_18073e7b0(int *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  System_String_o *pSVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  char cVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  System_String_o *pSVar14;
  longlong local_res10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_res10 = param_2;
  if (DAT_1826c4333 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50040 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50044 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4333 = '\x01';
  }
  if (*param_1 == 0) {
    lVar12 = *(longlong *)(param_1 + 0x10);
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
    local_res10 = lVar12;
  }
  else {
    uVar13 = FUN_18011e230(SingDataStorage_<>c__DisplayClass23_0_TypeInfo);
    *(undefined8 *)(param_1 + 10) = uVar13;
    if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(SingDataStorage_TypeInfo);
    }
    pSVar3 = SingDataStorage_TypeInfo->static_fields->savePath;
    pSVar14 = *(System_String_o **)(param_1 + 8);
    if (DAT_1826c7a10 == '\0') {
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_40)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar3 == (System_String_o *)0x0) || (iVar1 = (pSVar3->fields).m_stringLength, iVar1 == 0))
    {
      if ((pSVar14 == (System_String_o *)0x0) || ((pSVar14->fields).m_stringLength == 0)) {
        pSVar14 = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((pSVar14 == (System_String_o *)0x0) ||
            (iVar2 = (pSVar14->fields).m_stringLength, iVar2 == 0)) {
      pSVar14 = pSVar3;
    }
    else {
      pSVar9 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
      System_String__FillStringChecked(pSVar9,0,pSVar3,0);
      System_String__FillStringChecked(pSVar9,iVar1,pSVar14,0);
      pSVar14 = pSVar9;
    }
    uVar13 = System_String__Concat(STR________272e300,pSVar14,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar13,0);
    uVar13 = FUN_18011e230(System_IO_FileStream_TypeInfo);
    System_IO_FileStream___ctor(uVar13,pSVar14,3,1,0,0x1000,0,0,0);
    *(undefined8 *)(param_1 + 0xc) = uVar13;
    lVar12 = *(longlong *)(param_1 + 10);
    uVar10 = System_Text_Encoding__get_Default(0);
    uVar11 = FUN_18011e230(System_IO_StreamReader_TypeInfo);
    System_IO_StreamReader___ctor(uVar11,uVar13,uVar10,0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar12 + 0x10) = uVar11;
    uVar13 = *(undefined8 *)(param_1 + 10);
    lVar12 = FUN_18011e230(System_Func<string>_TypeInfo);
    puVar7 = Method_SingDataStorage_<>c__DisplayClass23_0_<OpenFile>b__0__;
    *(undefined8 *)(lVar12 + 0x10) = *Method_SingDataStorage_<>c__DisplayClass23_0_<OpenFile>b__0__;
    *(undefined8 **)(lVar12 + 0x28) = puVar7;
    *(undefined8 *)(lVar12 + 0x20) = uVar13;
    if ((((System_Threading_Tasks_Task_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Threading_Tasks_Task_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar12 = System_Threading_Tasks_Task__Run<object>
                       (lVar12,Method_System_Threading_Tasks_Task_Run<string>__);
    *(longlong *)(param_1 + 0xe) = lVar12;
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar12;
    cVar8 = System_Threading_Tasks_Task__get_IsCompleted(lVar12,0);
    if (cVar8 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 0x10) = lVar12;
      FUN_1810c6280(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_AwaitUnsafeOnCompleted<TaskAwaiter<string>,_SingDataStorage_<OpenFile>d__23>__
                   );
      return;
    }
  }
  lVar5 = Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar12,0);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = *(longlong *)(lVar5 + 0x18);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar4);
  }
  lVar5 = *(longlong *)(lVar5 + 0x18);
  if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar5);
  }
  (**(code **)**(undefined8 **)(lVar5 + 0xc0))(lVar12,**(undefined8 **)(lVar4 + 0xc0));
  if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar6 = *(longlong **)(*(longlong *)(param_1 + 10) + 0x10);
  if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar6 + 0x1a0))(plVar6,*(undefined8 *)(*plVar6 + 0x1a8));
  plVar6 = *(longlong **)(param_1 + 0xc);
  if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar6 + 0x220))(plVar6,*(undefined8 *)(*plVar6 + 0x228));
  lVar12 = *(longlong *)(param_1 + 0xe);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LOCK();
  UNLOCK();
  if ((*(uint *)(lVar12 + 0x38) & 0x11000000) == 0x1000000) {
    uVar13 = *(undefined8 *)(lVar12 + 0x50);
  }
  else {
    lVar5 = *(longlong *)
             (*(longlong *)(Method_System_Threading_Tasks_Task<string>_get_Result__ + 0x18) + 0xc0);
    puVar7 = *(undefined8 **)(lVar5 + 0x30);
    uVar13 = (*(code *)*puVar7)(lVar12,CONCAT71((int7)((ulonglong)lVar5 >> 8),1),puVar7);
  }
  *param_1 = -2;
  FUN_181649c60(param_1 + 2,uVar13,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_SetResult__);
  return;
}


