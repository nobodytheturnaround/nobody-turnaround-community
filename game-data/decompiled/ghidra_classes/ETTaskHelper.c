// ==== ET.ETTaskHelper.<>c__DisplayClass1_0.<<WaitAny>g__RunOneTask|0>d<object>$$MoveNext @ 18009f0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<>c__DisplayClass1_0_<<WaitAny>g__RunOneTask_0>d<object>__MoveNext
               (ET_ETTaskHelper___c__DisplayClass1_0___WaitAny_g__RunOneTask_0_d_object__o *__this,
               MethodInfo_9F0C0 *method)

{
  ET_ETTask_T__o *pEVar1;
  ET_ETTaskHelper___c__DisplayClass1_0___WaitAny_g__RunOneTask_0_d_T__c *pEVar2;
  Il2CppClass *pIVar3;
  Il2CppObject *pIVar4;
  ET_ETTaskHelper___c__DisplayClass1_0___WaitAny_g__RunOneTask_0_d_T__c *pEVar5;
  ET_ETTask_c *pEVar6;
  char cVar7;
  ET_ETTaskHelper___c__DisplayClass1_0_T__o **ppEVar8;
  ET_ETTask_T__o *pEVar9;
  ET_ETTask_T__o *pEVar10;
  ET_ETTask_T__o *pEStackX_18;
  ET_ETTask_T__o *pEStackX_20;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  ppEVar8 = &(__this->fields).__4__this;
  if (DAT_1826ca380 == '\0') {
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a34 + DAT_1826bf490),&uStack_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca380 = '\x01';
  }
  pEVar6 = ET_ETTask_TypeInfo;
  pEVar10 = *(ET_ETTask_T__o **)&__this[1].fields;
  pEStackX_18 = pEVar10;
  if (*(int *)ppEVar8 == 0) {
    pEVar1 = __this[1].fields.task;
    pEVar2 = method->klass;
    if (((pEVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar2);
    }
    pIVar3 = pEVar2->rgctx_data->_3_ET_ETTask_T_;
    if (((pIVar3->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar3);
    }
    if (pEVar1 == (ET_ETTask_T__o *)0x0) {
      pEVar9 = (ET_ETTask_T__o *)0x0;
      __this[1].fields.task = (ET_ETTask_T__o *)0x0;
      *(undefined4 *)ppEVar8 = 0xffffffff;
    }
    else {
      pEVar9 = (ET_ETTask_T__o *)FUN_18011e180(pEVar1,pIVar3);
      if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar1,pIVar3);
      }
      __this[1].fields.task = (ET_ETTask_T__o *)0x0;
      *(undefined4 *)ppEVar8 = 0xffffffff;
    }
  }
  else {
    if (*(int *)ppEVar8 == 1) {
      pEVar10 = __this[1].fields.task;
      if (pEVar10 == (ET_ETTask_T__o *)0x0) {
        pEVar9 = (ET_ETTask_T__o *)0x0;
        __this[1].fields.task = (ET_ETTask_T__o *)0x0;
        *(undefined4 *)ppEVar8 = 0xffffffff;
      }
      else {
        pEVar9 = (ET_ETTask_T__o *)FUN_18011e180(pEVar10);
        if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar10,pEVar6);
        }
        __this[1].fields.task = (ET_ETTask_T__o *)0x0;
        *(undefined4 *)ppEVar8 = 0xffffffff;
      }
      goto LAB_181411ee2;
    }
    pIVar4 = (__this->fields).__u__1;
    if (pIVar4 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar2 = method->klass;
    if (((pEVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar2);
    }
    pEVar5 = method->klass;
    if (((pEVar5->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar5);
    }
    pEVar9 = (ET_ETTask_T__o *)
             (*pEVar5->rgctx_data->_0_ET_ETTask_T__GetAwaiter->methodPointer)
                       (pIVar4,pEVar2->rgctx_data->_0_ET_ETTask_T__GetAwaiter);
    pEStackX_20 = pEVar9;
    if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar2 = method->klass;
    if (((pEVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar2);
    }
    pEVar5 = method->klass;
    if (((pEVar5->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar5);
    }
    cVar7 = (*pEVar5->rgctx_data->_1_ET_ETTask_T__get_IsCompleted->methodPointer)
                      (pEVar9,pEVar2->rgctx_data->_1_ET_ETTask_T__get_IsCompleted);
    if (cVar7 == '\0') {
      *(undefined4 *)ppEVar8 = 0;
      __this[1].fields.task = pEVar9;
      pEVar2 = method->klass;
      if (((pEVar2->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pEVar2);
      }
      FUN_18042db40((undefined1 *)((longlong)&(__this->fields).__4__this + 4),&pEStackX_20,ppEVar8,
                    pEVar2->rgctx_data->
                    _2_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted_ETTask_T___ETTaskHelper___c__DisplayClass1_0___WaitAny_g__RunOneTask_0_d_T__
                   );
      return;
    }
    pEVar10 = pEStackX_18;
  }
  if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((method->klass->_2).bitflags1 & 1) == 0) {
    FUN_180114120(method->klass);
  }
  pEVar2 = method->klass;
  if (((pEVar2->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pEVar2);
  }
  (*pEVar2->rgctx_data->_4_ET_ETTask_T__GetResult->methodPointer)(pEVar9);
  if (pEVar10 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(ET_ETTaskHelper_CoroutineBlocker_o **)&pEVar10->fields ==
      (ET_ETTaskHelper_CoroutineBlocker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar9 = (ET_ETTask_T__o *)
           ET_ETTaskHelper_CoroutineBlocker__WaitAsync
                     (*(ET_ETTaskHelper_CoroutineBlocker_o **)&pEVar10->fields,(MethodInfo *)0x0);
  if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEStackX_18 = pEVar9;
  if ((pEVar9->fields).state == 0) {
    *(undefined4 *)ppEVar8 = 1;
    __this[1].fields.task = pEVar9;
    pEVar2 = method->klass;
    if (((pEVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar2);
    }
    FUN_18042db40((undefined1 *)((longlong)&(__this->fields).__4__this + 4),&pEStackX_18,ppEVar8,
                  pEVar2->rgctx_data->
                  _5_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted_ETTask__ETTaskHelper___c__DisplayClass1_0___WaitAny_g__RunOneTask_0_d_T__
                 );
    return;
  }
LAB_181411ee2:
  if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)pEVar9,(MethodInfo *)0x0);
  *(undefined4 *)ppEVar8 = 0xfffffffe;
  return;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass3_0.<<WaitAll>g__RunOneTask|0>d<object>$$MoveNext @ 18009f0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<>c__DisplayClass3_0_<<WaitAll>g__RunOneTask_0>d<object>__MoveNext
               (ET_ETTaskHelper___c__DisplayClass3_0___WaitAll_g__RunOneTask_0_d_object__o *__this,
               MethodInfo_9F0D0 *method)

{
  ET_ETTask_T__o *pEVar1;
  ET_ETTaskHelper___c__DisplayClass3_0___WaitAll_g__RunOneTask_0_d_T__c *pEVar2;
  Il2CppClass *pIVar3;
  Il2CppObject *pIVar4;
  ET_ETTaskHelper___c__DisplayClass3_0___WaitAll_g__RunOneTask_0_d_T__c *pEVar5;
  ET_ETTask_c *pEVar6;
  char cVar7;
  ET_ETTaskHelper___c__DisplayClass3_0_T__o **ppEVar8;
  ET_ETTask_T__o *pEVar9;
  ET_ETTask_T__o *pEVar10;
  ET_ETTask_T__o *pEStackX_18;
  ET_ETTask_T__o *pEStackX_20;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  ppEVar8 = &(__this->fields).__4__this;
  if (DAT_1826ca37e == '\0') {
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a1c + DAT_1826bf490),&uStack_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca37e = '\x01';
  }
  pEVar6 = ET_ETTask_TypeInfo;
  pEVar10 = *(ET_ETTask_T__o **)&__this[1].fields;
  pEStackX_18 = pEVar10;
  if (*(int *)ppEVar8 == 0) {
    pEVar1 = __this[1].fields.task;
    pEVar2 = method->klass;
    if (((pEVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar2);
    }
    pIVar3 = pEVar2->rgctx_data->_3_ET_ETTask_T_;
    if (((pIVar3->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar3);
    }
    if (pEVar1 == (ET_ETTask_T__o *)0x0) {
      pEVar9 = (ET_ETTask_T__o *)0x0;
      __this[1].fields.task = (ET_ETTask_T__o *)0x0;
      *(undefined4 *)ppEVar8 = 0xffffffff;
    }
    else {
      pEVar9 = (ET_ETTask_T__o *)FUN_18011e180(pEVar1,pIVar3);
      if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar1,pIVar3);
      }
      __this[1].fields.task = (ET_ETTask_T__o *)0x0;
      *(undefined4 *)ppEVar8 = 0xffffffff;
    }
  }
  else {
    if (*(int *)ppEVar8 == 1) {
      pEVar10 = __this[1].fields.task;
      if (pEVar10 == (ET_ETTask_T__o *)0x0) {
        pEVar9 = (ET_ETTask_T__o *)0x0;
        __this[1].fields.task = (ET_ETTask_T__o *)0x0;
        *(undefined4 *)ppEVar8 = 0xffffffff;
      }
      else {
        pEVar9 = (ET_ETTask_T__o *)FUN_18011e180(pEVar10);
        if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar10,pEVar6);
        }
        __this[1].fields.task = (ET_ETTask_T__o *)0x0;
        *(undefined4 *)ppEVar8 = 0xffffffff;
      }
      goto LAB_1814122d2;
    }
    pIVar4 = (__this->fields).__u__1;
    if (pIVar4 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar2 = method->klass;
    if (((pEVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar2);
    }
    pEVar5 = method->klass;
    if (((pEVar5->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar5);
    }
    pEVar9 = (ET_ETTask_T__o *)
             (*pEVar5->rgctx_data->_0_ET_ETTask_T__GetAwaiter->methodPointer)
                       (pIVar4,pEVar2->rgctx_data->_0_ET_ETTask_T__GetAwaiter);
    pEStackX_20 = pEVar9;
    if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar2 = method->klass;
    if (((pEVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar2);
    }
    pEVar5 = method->klass;
    if (((pEVar5->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar5);
    }
    cVar7 = (*pEVar5->rgctx_data->_1_ET_ETTask_T__get_IsCompleted->methodPointer)
                      (pEVar9,pEVar2->rgctx_data->_1_ET_ETTask_T__get_IsCompleted);
    if (cVar7 == '\0') {
      *(undefined4 *)ppEVar8 = 0;
      __this[1].fields.task = pEVar9;
      pEVar2 = method->klass;
      if (((pEVar2->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pEVar2);
      }
      FUN_18042de00((undefined1 *)((longlong)&(__this->fields).__4__this + 4),&pEStackX_20,ppEVar8,
                    pEVar2->rgctx_data->
                    _2_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted_ETTask_T___ETTaskHelper___c__DisplayClass3_0___WaitAll_g__RunOneTask_0_d_T__
                   );
      return;
    }
    pEVar10 = pEStackX_18;
  }
  if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((method->klass->_2).bitflags1 & 1) == 0) {
    FUN_180114120(method->klass);
  }
  pEVar2 = method->klass;
  if (((pEVar2->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pEVar2);
  }
  (*pEVar2->rgctx_data->_4_ET_ETTask_T__GetResult->methodPointer)(pEVar9);
  if (pEVar10 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(ET_ETTaskHelper_CoroutineBlocker_o **)&pEVar10->fields ==
      (ET_ETTaskHelper_CoroutineBlocker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar9 = (ET_ETTask_T__o *)
           ET_ETTaskHelper_CoroutineBlocker__WaitAsync
                     (*(ET_ETTaskHelper_CoroutineBlocker_o **)&pEVar10->fields,(MethodInfo *)0x0);
  if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEStackX_18 = pEVar9;
  if ((pEVar9->fields).state == 0) {
    *(undefined4 *)ppEVar8 = 1;
    __this[1].fields.task = pEVar9;
    pEVar2 = method->klass;
    if (((pEVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar2);
    }
    FUN_18042de00((undefined1 *)((longlong)&(__this->fields).__4__this + 4),&pEStackX_18,ppEVar8,
                  pEVar2->rgctx_data->
                  _5_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted_ETTask__ETTaskHelper___c__DisplayClass3_0___WaitAll_g__RunOneTask_0_d_T__
                 );
    return;
  }
LAB_1814122d2:
  if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)pEVar9,(MethodInfo *)0x0);
  *(undefined4 *)ppEVar8 = 0xfffffffe;
  return;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass4_0.<<WaitAll>g__RunOneTask|0>d<object>$$MoveNext @ 18009f0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<>c__DisplayClass4_0_<<WaitAll>g__RunOneTask_0>d<object>__MoveNext
               (ET_ETTaskHelper___c__DisplayClass4_0___WaitAll_g__RunOneTask_0_d_object__o *__this,
               MethodInfo_9F0E0 *method)

{
  ET_ETTask_T__o *pEVar1;
  ET_ETTaskHelper___c__DisplayClass4_0___WaitAll_g__RunOneTask_0_d_T__c *pEVar2;
  Il2CppClass *pIVar3;
  Il2CppObject *pIVar4;
  ET_ETTaskHelper___c__DisplayClass4_0___WaitAll_g__RunOneTask_0_d_T__c *pEVar5;
  ET_ETTask_c *pEVar6;
  char cVar7;
  ET_ETTaskHelper___c__DisplayClass4_0_T__o **ppEVar8;
  ET_ETTask_T__o *pEVar9;
  ET_ETTask_T__o *pEVar10;
  ET_ETTask_T__o *pEStackX_18;
  ET_ETTask_T__o *pEStackX_20;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  ppEVar8 = &(__this->fields).__4__this;
  if (DAT_1826ca37c == '\0') {
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a24 + DAT_1826bf490),&uStack_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca37c = '\x01';
  }
  pEVar6 = ET_ETTask_TypeInfo;
  pEVar10 = *(ET_ETTask_T__o **)&__this[1].fields;
  pEStackX_18 = pEVar10;
  if (*(int *)ppEVar8 == 0) {
    pEVar1 = __this[1].fields.task;
    pEVar2 = method->klass;
    if (((pEVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar2);
    }
    pIVar3 = pEVar2->rgctx_data->_3_ET_ETTask_T_;
    if (((pIVar3->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar3);
    }
    if (pEVar1 == (ET_ETTask_T__o *)0x0) {
      pEVar9 = (ET_ETTask_T__o *)0x0;
      __this[1].fields.task = (ET_ETTask_T__o *)0x0;
      *(undefined4 *)ppEVar8 = 0xffffffff;
    }
    else {
      pEVar9 = (ET_ETTask_T__o *)FUN_18011e180(pEVar1,pIVar3);
      if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar1,pIVar3);
      }
      __this[1].fields.task = (ET_ETTask_T__o *)0x0;
      *(undefined4 *)ppEVar8 = 0xffffffff;
    }
  }
  else {
    if (*(int *)ppEVar8 == 1) {
      pEVar10 = __this[1].fields.task;
      if (pEVar10 == (ET_ETTask_T__o *)0x0) {
        pEVar9 = (ET_ETTask_T__o *)0x0;
        __this[1].fields.task = (ET_ETTask_T__o *)0x0;
        *(undefined4 *)ppEVar8 = 0xffffffff;
      }
      else {
        pEVar9 = (ET_ETTask_T__o *)FUN_18011e180(pEVar10);
        if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar10,pEVar6);
        }
        __this[1].fields.task = (ET_ETTask_T__o *)0x0;
        *(undefined4 *)ppEVar8 = 0xffffffff;
      }
      goto LAB_1814126c2;
    }
    pIVar4 = (__this->fields).__u__1;
    if (pIVar4 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar2 = method->klass;
    if (((pEVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar2);
    }
    pEVar5 = method->klass;
    if (((pEVar5->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar5);
    }
    pEVar9 = (ET_ETTask_T__o *)
             (*pEVar5->rgctx_data->_0_ET_ETTask_T__GetAwaiter->methodPointer)
                       (pIVar4,pEVar2->rgctx_data->_0_ET_ETTask_T__GetAwaiter);
    pEStackX_20 = pEVar9;
    if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar2 = method->klass;
    if (((pEVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar2);
    }
    pEVar5 = method->klass;
    if (((pEVar5->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar5);
    }
    cVar7 = (*pEVar5->rgctx_data->_1_ET_ETTask_T__get_IsCompleted->methodPointer)
                      (pEVar9,pEVar2->rgctx_data->_1_ET_ETTask_T__get_IsCompleted);
    if (cVar7 == '\0') {
      *(undefined4 *)ppEVar8 = 0;
      __this[1].fields.task = pEVar9;
      pEVar2 = method->klass;
      if (((pEVar2->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pEVar2);
      }
      FUN_18042df60((undefined1 *)((longlong)&(__this->fields).__4__this + 4),&pEStackX_20,ppEVar8,
                    pEVar2->rgctx_data->
                    _2_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted_ETTask_T___ETTaskHelper___c__DisplayClass4_0___WaitAll_g__RunOneTask_0_d_T__
                   );
      return;
    }
    pEVar10 = pEStackX_18;
  }
  if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((method->klass->_2).bitflags1 & 1) == 0) {
    FUN_180114120(method->klass);
  }
  pEVar2 = method->klass;
  if (((pEVar2->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pEVar2);
  }
  (*pEVar2->rgctx_data->_4_ET_ETTask_T__GetResult->methodPointer)(pEVar9);
  if (pEVar10 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(ET_ETTaskHelper_CoroutineBlocker_o **)&pEVar10->fields ==
      (ET_ETTaskHelper_CoroutineBlocker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar9 = (ET_ETTask_T__o *)
           ET_ETTaskHelper_CoroutineBlocker__WaitAsync
                     (*(ET_ETTaskHelper_CoroutineBlocker_o **)&pEVar10->fields,(MethodInfo *)0x0);
  if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEStackX_18 = pEVar9;
  if ((pEVar9->fields).state == 0) {
    *(undefined4 *)ppEVar8 = 1;
    __this[1].fields.task = pEVar9;
    pEVar2 = method->klass;
    if (((pEVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pEVar2);
    }
    FUN_18042df60((undefined1 *)((longlong)&(__this->fields).__4__this + 4),&pEStackX_18,ppEVar8,
                  pEVar2->rgctx_data->
                  _5_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted_ETTask__ETTaskHelper___c__DisplayClass4_0___WaitAll_g__RunOneTask_0_d_T__
                 );
    return;
  }
LAB_1814126c2:
  if (pEVar9 == (ET_ETTask_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)pEVar9,(MethodInfo *)0x0);
  *(undefined4 *)ppEVar8 = 0xfffffffe;
  return;
}


// ==== ET.ETTaskHelper.<WaitAll>d__3<object>$$MoveNext @ 18009f0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<WaitAll>d__3<object>__MoveNext
               (ET_ETTaskHelper__WaitAll_d__3_object__o *__this,MethodInfo_9F0F0 *method)

{
  FUN_181412820(&(__this->fields).tasks);
  return;
}


// ==== ET.ETTaskHelper.<WaitAll>d__3<object>$$SetStateMachine @ 18009f100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<WaitAll>d__3<object>__SetStateMachine
               (ET_ETTaskHelper__WaitAll_d__3_object__o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,
               MethodInfo_9F100 *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826ca36a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5399c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca36a = '\x01';
  }
  return;
}


// ==== ET.ETTaskHelper.<WaitAll>d__4<object>$$MoveNext @ 18009f170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<WaitAll>d__4<object>__MoveNext
               (ET_ETTaskHelper__WaitAll_d__4_object__o *__this,MethodInfo_9F170 *method)

{
  FUN_181412b60(&(__this->fields).tasks);
  return;
}


// ==== ET.ETTaskHelper.<WaitAll>d__4<object>$$SetStateMachine @ 18009f180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<WaitAll>d__4<object>__SetStateMachine
               (ET_ETTaskHelper__WaitAll_d__4_object__o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,
               MethodInfo_9F180 *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826ca383 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca383 = '\x01';
  }
  return;
}


// ==== ET.ETTaskHelper.<WaitAny>d__1<object>$$MoveNext @ 18009f1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<WaitAny>d__1<object>__MoveNext
               (ET_ETTaskHelper__WaitAny_d__1_object__o *__this,MethodInfo_9F1F0 *method)

{
  FUN_1814130b0(&(__this->fields).tasks);
  return;
}


// ==== ET.ETTaskHelper.<WaitAny>d__1<object>$$SetStateMachine @ 18009f200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<WaitAny>d__1<object>__SetStateMachine
               (ET_ETTaskHelper__WaitAny_d__1_object__o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,
               MethodInfo_9F200 *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826ca357 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca357 = '\x01';
  }
  return;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass2_0.<<WaitAny>g__RunOneTask|0>d$$MoveNext @ 18023d2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<>c__DisplayClass2_0_<<WaitAny>g__RunOneTask_0>d__MoveNext
               (ET_ETTaskHelper___c__DisplayClass2_0___WaitAny_g__RunOneTask_0_d_o *__this,
               MethodInfo *method)

{
  FUN_181d87610(&(__this->fields).__4__this);
  return;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass5_0.<<WaitAll>g__RunOneTask|0>d$$MoveNext @ 18023d2e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<>c__DisplayClass5_0_<<WaitAll>g__RunOneTask_0>d__MoveNext
               (ET_ETTaskHelper___c__DisplayClass5_0___WaitAll_g__RunOneTask_0_d_o *__this,
               MethodInfo *method)

{
  FUN_181d87930(&(__this->fields).__4__this);
  return;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass6_0.<<WaitAll>g__RunOneTask|0>d$$MoveNext @ 18023d2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<>c__DisplayClass6_0_<<WaitAll>g__RunOneTask_0>d__MoveNext
               (ET_ETTaskHelper___c__DisplayClass6_0___WaitAll_g__RunOneTask_0_d_o *__this,
               MethodInfo *method)

{
  FUN_181d87c50(&(__this->fields).__4__this);
  return;
}


// ==== ET.ETTaskHelper.<WaitAll>d__5$$MoveNext @ 18023d300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<WaitAll>d__5__MoveNext
               (ET_ETTaskHelper__WaitAll_d__5_o *__this,MethodInfo *method)

{
  FUN_181d87eb0(&(__this->fields).tasks);
  return;
}


// ==== ET.ETTaskHelper.<WaitAll>d__5$$SetStateMachine @ 18023d310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<WaitAll>d__5__SetStateMachine
               (ET_ETTaskHelper__WaitAll_d__5_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59cd = '\x01';
  }
  return;
}


// ==== ET.ETTaskHelper.<WaitAll>d__6$$MoveNext @ 18023d380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<WaitAll>d__6__MoveNext
               (ET_ETTaskHelper__WaitAll_d__6_o *__this,MethodInfo *method)

{
  FUN_181d881a0(&(__this->fields).tasks);
  return;
}


// ==== ET.ETTaskHelper.<WaitAll>d__6$$SetStateMachine @ 18023d390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<WaitAll>d__6__SetStateMachine
               (ET_ETTaskHelper__WaitAll_d__6_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a03 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a03 = '\x01';
  }
  return;
}


// ==== ET.ETTaskHelper.<WaitAny>d__2$$MoveNext @ 18023d400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<WaitAny>d__2__MoveNext
               (ET_ETTaskHelper__WaitAny_d__2_o *__this,MethodInfo *method)

{
  FUN_181d884f0(&(__this->fields).tasks);
  return;
}


// ==== ET.ETTaskHelper.<WaitAny>d__2$$SetStateMachine @ 18023d410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<WaitAny>d__2__SetStateMachine
               (ET_ETTaskHelper__WaitAny_d__2_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d598e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d598e = '\x01';
  }
  return;
}


// ==== ET.ETTaskHelper.CoroutineBlocker.<WaitAsync>d__3$$MoveNext @ 18023d480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_CoroutineBlocker_<WaitAsync>d__3__MoveNext
               (ET_ETTaskHelper_CoroutineBlocker__WaitAsync_d__3_o *__this,MethodInfo *method)

{
  FUN_181d88940(&(__this->fields).__4__this);
  return;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass4_0<object>$$.ctor @ 180a36940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_<>c__DisplayClass4_0<object>___ctor
               (ET_ETTaskHelper___c__DisplayClass4_0_object__o *__this,MethodInfo_A36940 *method)

{
  if (__this == (ET_ETTaskHelper___c__DisplayClass4_0_object__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass1_0<object>$$<WaitAny>g__RunOneTask|0 @ 181411ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong ET_ETTaskHelper_<>c__DisplayClass1_0<object>__<WaitAny>g__RunOneTask_0
                    (ET_ETTaskHelper___c__DisplayClass1_0_object__o *__this,ET_ETTask_T__o *task,
                    MethodInfo_1411FF0 *method)

{
  ulonglong extraout_RAX;
  undefined4 local_28;
  undefined1 local_24;
  undefined2 local_23;
  undefined1 local_21;
  ET_ETTask_T__o *local_20;
  ET_ETTaskHelper___c__DisplayClass1_0_object__o *local_18;
  undefined8 local_10;
  
  local_23 = 0;
  local_21 = 0;
  local_10 = 0;
  local_24 = 0;
  local_28 = 0xffffffff;
  local_20 = task;
  local_18 = __this;
  FUN_18000f450(__this,&local_28,
                method->klass->rgctx_data->
                _0_ET_AsyncETVoidMethodBuilder_Start_ETTaskHelper___c__DisplayClass1_0___WaitAny_g__RunOneTask_0_d_T__
               );
  return extraout_RAX & 0xffffffffffffff00;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass3_0<object>$$<WaitAll>g__RunOneTask|0 @ 1814123e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong ET_ETTaskHelper_<>c__DisplayClass3_0<object>__<WaitAll>g__RunOneTask_0
                    (ET_ETTaskHelper___c__DisplayClass3_0_object__o *__this,ET_ETTask_T__o *task,
                    MethodInfo_14123E0 *method)

{
  ulonglong extraout_RAX;
  undefined4 local_28;
  undefined1 local_24;
  undefined2 local_23;
  undefined1 local_21;
  ET_ETTask_T__o *local_20;
  ET_ETTaskHelper___c__DisplayClass3_0_object__o *local_18;
  undefined8 local_10;
  
  local_23 = 0;
  local_21 = 0;
  local_10 = 0;
  local_24 = 0;
  local_28 = 0xffffffff;
  local_20 = task;
  local_18 = __this;
  FUN_18000f580(__this,&local_28,
                method->klass->rgctx_data->
                _0_ET_AsyncETVoidMethodBuilder_Start_ETTaskHelper___c__DisplayClass3_0___WaitAll_g__RunOneTask_0_d_T__
               );
  return extraout_RAX & 0xffffffffffffff00;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass4_0<object>$$<WaitAll>g__RunOneTask|0 @ 1814127d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong ET_ETTaskHelper_<>c__DisplayClass4_0<object>__<WaitAll>g__RunOneTask_0
                    (ET_ETTaskHelper___c__DisplayClass4_0_object__o *__this,ET_ETTask_T__o *task,
                    MethodInfo_14127D0 *method)

{
  ulonglong extraout_RAX;
  undefined4 local_28;
  undefined1 local_24;
  undefined2 local_23;
  undefined1 local_21;
  ET_ETTask_T__o *local_20;
  ET_ETTaskHelper___c__DisplayClass4_0_object__o *local_18;
  undefined8 local_10;
  
  local_23 = 0;
  local_21 = 0;
  local_10 = 0;
  local_24 = 0;
  local_28 = 0xffffffff;
  local_20 = task;
  local_18 = __this;
  FUN_18000f6b0(__this,&local_28,
                method->klass->rgctx_data->
                _0_ET_AsyncETVoidMethodBuilder_Start_ETTaskHelper___c__DisplayClass4_0___WaitAll_g__RunOneTask_0_d_T__
               );
  return extraout_RAX & 0xffffffffffffff00;
}


// ==== ET.ETTaskHelper$$WaitAll<object> @ 181901e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_bool__o *
ET_ETTaskHelper__WaitAll<object>
          (ET_ETTask_T__array *tasks,ET_ETCancellationToken_o *cancellationToken,
          MethodInfo_1901E30 *method)

{
  ulonglong local_38;
  ET_ETTask_bool__o *local_30;
  ET_ETTask_T__array *local_28;
  ET_ETCancellationToken_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826cfd5f == '\0') {
    local_38 = 0;
    local_30 = (ET_ETTask_bool__o *)0x0;
    local_28 = (ET_ETTask_T__array *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca7c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cfd5f = '\x01';
  }
  local_38 = local_38 & 0xffffffff;
  local_18 = 0;
  local_28 = tasks;
  local_20 = cancellationToken;
  local_30 = (ET_ETTask_bool__o *)FUN_18000a670();
  local_38 = CONCAT44(local_38._4_4_,0xffffffff);
  FUN_180010220();
  return local_30;
}


// ==== ET.ETTaskHelper$$WaitAll<object> @ 181901f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_bool__o *
ET_ETTaskHelper__WaitAll<object>
          (System_Collections_Generic_List_ETTask_T___o *tasks,
          ET_ETCancellationToken_o *cancellationToken,MethodInfo_1901F00 *method)

{
  ulonglong local_38;
  ET_ETTask_bool__o *local_30;
  System_Collections_Generic_List_ETTask_T___o *local_28;
  ET_ETCancellationToken_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826cfd4a == '\0') {
    local_38 = 0;
    local_30 = (ET_ETTask_bool__o *)0x0;
    local_28 = (System_Collections_Generic_List_ETTask_T___o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca84 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cfd4a = '\x01';
  }
  local_38 = local_38 & 0xffffffff;
  local_18 = 0;
  local_28 = tasks;
  local_20 = cancellationToken;
  local_30 = (ET_ETTask_bool__o *)FUN_18000a670();
  local_38 = CONCAT44(local_38._4_4_,0xffffffff);
  FUN_180010360();
  return local_30;
}


// ==== ET.ETTaskHelper$$WaitAny<object> @ 181901fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_bool__o *
ET_ETTaskHelper__WaitAny<object>
          (ET_ETTask_T__array *tasks,ET_ETCancellationToken_o *cancellationToken,
          MethodInfo_1901FD0 *method)

{
  ulonglong local_38;
  ET_ETTask_bool__o *local_30;
  ET_ETTask_T__array *local_28;
  ET_ETCancellationToken_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826cfd4d == '\0') {
    local_38 = 0;
    local_30 = (ET_ETTask_bool__o *)0x0;
    local_28 = (ET_ETTask_T__array *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca9c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cfd4d = '\x01';
  }
  local_38 = local_38 & 0xffffffff;
  local_18 = 0;
  local_28 = tasks;
  local_20 = cancellationToken;
  local_30 = (ET_ETTask_bool__o *)FUN_18000a670();
  local_38 = CONCAT44(local_38._4_4_,0xffffffff);
  FUN_1800104a0();
  return local_30;
}


// ==== ET.ETTaskHelper$$WaitAny @ 181d87310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_bool__o *
ET_ETTaskHelper__WaitAny
          (ET_ETTask_array *tasks,ET_ETCancellationToken_o *cancellationToken,MethodInfo *method)

{
  ulonglong local_38;
  ET_ETTask_bool__o *local_30;
  ET_ETTask_array *local_28;
  ET_ETCancellationToken_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d596f == '\0') {
    local_38 = 0;
    local_30 = (ET_ETTask_bool__o *)0x0;
    local_28 = (ET_ETTask_array *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1caa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1caa4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d596f = '\x01';
  }
  local_38 = local_38 & 0xffffffff;
  local_18 = 0;
  local_28 = tasks;
  local_20 = cancellationToken;
  local_30 = (ET_ETTask_bool__o *)FUN_18000a670();
  local_38 = CONCAT44(local_38._4_4_,0xffffffff);
  FUN_181d884f0(&local_38);
  return local_30;
}


// ==== ET.ETTaskHelper$$WaitAll @ 181d873d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_bool__o *
ET_ETTaskHelper__WaitAll
          (ET_ETTask_array *tasks,ET_ETCancellationToken_o *cancellationToken,MethodInfo *method)

{
  ulonglong local_38;
  ET_ETTask_bool__o *local_30;
  ET_ETTask_array *local_28;
  ET_ETCancellationToken_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d596a == '\0') {
    local_38 = 0;
    local_30 = (ET_ETTask_bool__o *)0x0;
    local_28 = (ET_ETTask_array *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca94 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d596a = '\x01';
  }
  local_38 = local_38 & 0xffffffff;
  local_18 = 0;
  local_28 = tasks;
  local_20 = cancellationToken;
  local_30 = (ET_ETTask_bool__o *)FUN_18000a670();
  local_38 = CONCAT44(local_38._4_4_,0xffffffff);
  FUN_181d87eb0(&local_38);
  return local_30;
}


// ==== ET.ETTaskHelper$$WaitAll @ 181d87490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_bool__o *
ET_ETTaskHelper__WaitAll
          (System_Collections_Generic_List_ETTask__o *tasks,
          ET_ETCancellationToken_o *cancellationToken,MethodInfo *method)

{
  ulonglong local_38;
  ET_ETTask_bool__o *local_30;
  System_Collections_Generic_List_ETTask__o *local_28;
  ET_ETCancellationToken_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d59ab == '\0') {
    local_38 = 0;
    local_30 = (ET_ETTask_bool__o *)0x0;
    local_28 = (System_Collections_Generic_List_ETTask__o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca8c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ab = '\x01';
  }
  local_38 = local_38 & 0xffffffff;
  local_18 = 0;
  local_28 = tasks;
  local_20 = cancellationToken;
  local_30 = (ET_ETTask_bool__o *)FUN_18000a670();
  local_38 = CONCAT44(local_38._4_4_,0xffffffff);
  FUN_181d881a0(&local_38);
  return local_30;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass2_0$$<WaitAny>g__RunOneTask|0 @ 181d87550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong ET_ETTaskHelper_<>c__DisplayClass2_0__<WaitAny>g__RunOneTask_0
                    (ET_ETTaskHelper___c__DisplayClass2_0_o *__this,ET_ETTask_o *task,
                    MethodInfo *method)

{
  ulonglong uVar1;
  undefined8 local_28;
  ET_ETTask_o *local_20;
  ET_ETTaskHelper___c__DisplayClass2_0_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826d5979 == '\0') {
    local_28 = 0;
    local_20 = (ET_ETTask_o *)0x0;
    local_18 = (ET_ETTaskHelper___c__DisplayClass2_0_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5229c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5979 = '\x01';
  }
  local_10 = 0;
  local_28 = 0xffffffff;
  local_20 = task;
  local_18 = __this;
  uVar1 = FUN_181d87610(&local_28);
  return uVar1 & 0xffffffffffffff00;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass5_0$$<WaitAll>g__RunOneTask|0 @ 181d87870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong ET_ETTaskHelper_<>c__DisplayClass5_0__<WaitAll>g__RunOneTask_0
                    (ET_ETTaskHelper___c__DisplayClass5_0_o *__this,ET_ETTask_o *task,
                    MethodInfo *method)

{
  ulonglong uVar1;
  undefined8 local_28;
  ET_ETTask_o *local_20;
  ET_ETTaskHelper___c__DisplayClass5_0_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826d59d4 == '\0') {
    local_28 = 0;
    local_20 = (ET_ETTask_o *)0x0;
    local_18 = (ET_ETTaskHelper___c__DisplayClass5_0_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59d4 = '\x01';
  }
  local_10 = 0;
  local_28 = 0xffffffff;
  local_20 = task;
  local_18 = __this;
  uVar1 = FUN_181d87930(&local_28);
  return uVar1 & 0xffffffffffffff00;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass6_0$$<WaitAll>g__RunOneTask|0 @ 181d87b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong ET_ETTaskHelper_<>c__DisplayClass6_0__<WaitAll>g__RunOneTask_0
                    (ET_ETTaskHelper___c__DisplayClass6_0_o *__this,ET_ETTask_o *task,
                    MethodInfo *method)

{
  ulonglong uVar1;
  undefined8 local_28;
  ET_ETTask_o *local_20;
  ET_ETTaskHelper___c__DisplayClass6_0_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826d5a07 == '\0') {
    local_28 = 0;
    local_20 = (ET_ETTask_o *)0x0;
    local_18 = (ET_ETTaskHelper___c__DisplayClass6_0_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ae0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ae4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a07 = '\x01';
  }
  local_10 = 0;
  local_28 = 0xffffffff;
  local_20 = task;
  local_18 = __this;
  uVar1 = FUN_181d87c50(&local_28);
  return uVar1 & 0xffffffffffffff00;
}


// ==== ET.ETTaskHelper.CoroutineBlocker$$.ctor @ 181d887e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETTaskHelper_CoroutineBlocker___ctor
               (ET_ETTaskHelper_CoroutineBlocker_o *__this,int32_t count,MethodInfo *method)

{
  System_Collections_Generic_List_ETTask__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59f2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13df0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13df4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59f2 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ETTask__o *)
           FUN_18011e230(System_Collections_Generic_List<ETTask>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<ETTask>__ctor__);
  (__this->fields).tcss = pSVar1;
  (__this->fields).count = count;
  return;
}


// ==== ET.ETTaskHelper.CoroutineBlocker$$WaitAsync @ 181d88890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o *
ET_ETTaskHelper_CoroutineBlocker__WaitAsync
          (ET_ETTaskHelper_CoroutineBlocker_o *__this,MethodInfo *method)

{
  ulonglong local_28;
  ET_ETAsyncTaskMethodBuilder_o local_20;
  ET_ETTaskHelper_CoroutineBlocker_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826d59b3 == '\0') {
    local_28 = 0;
    local_20.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_18 = (ET_ETTaskHelper_CoroutineBlocker_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13de8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13dec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826d59b3 = '\x01';
  }
  local_28 = local_28 & 0xffffffff;
  local_10 = 0;
  local_18 = __this;
  local_20 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_28 = CONCAT44(local_28._4_4_,0xffffffff);
  FUN_181d88940(&local_28);
  return local_20.fields.tcs.tcs;
}


