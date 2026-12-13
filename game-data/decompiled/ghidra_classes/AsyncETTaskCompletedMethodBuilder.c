// ==== ET.AsyncETTaskCompletedMethodBuilder$$AwaitOnCompleted<object,-object> @ 180010c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETTaskCompletedMethodBuilder__AwaitOnCompleted<object,_object>
               (undefined8 param_1,longlong *param_2,longlong *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ushort uVar4;
  ulonglong uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c3182 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8ce0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8ce4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3182 = '\x01';
  }
  param_3 = (longlong *)*param_3;
  lVar2 = FUN_18011e230(System_Action_TypeInfo);
  if (param_3 != (longlong *)0x0) {
    lVar3 = *param_3;
    if (*(ushort *)(lVar3 + 0x126) != 0) {
      do {
        if (*(System_Runtime_CompilerServices_IAsyncStateMachine_c **)
             (*(longlong *)(lVar3 + 0xb0) + uVar5 * 0x10) ==
            System_Runtime_CompilerServices_IAsyncStateMachine_TypeInfo) {
          lVar3 = ((ulonglong)*(uint *)(*(longlong *)(lVar3 + 0xb0) + 8 + uVar5 * 0x10) + 0x13) *
                  0x10 + lVar3;
          goto LAB_180010ce2;
        }
        uVar4 = (short)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(ushort *)(lVar3 + 0x126));
    }
    lVar3 = FUN_180114510(param_3,System_Runtime_CompilerServices_IAsyncStateMachine_TypeInfo,0);
LAB_180010ce2:
    puVar1 = *(undefined8 **)(lVar3 + 8);
    *(undefined8 *)(lVar2 + 0x10) = *puVar1;
    *(undefined8 **)(lVar2 + 0x28) = puVar1;
    *(longlong **)(lVar2 + 0x20) = param_3;
    if (*param_2 != 0) {
      FUN_180012350(puVar1,System_Runtime_CompilerServices_INotifyCompletion_TypeInfo,*param_2,lVar2
                   );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ET.AsyncETTaskCompletedMethodBuilder$$AwaitUnsafeOnCompleted<object,-object> @ 180010d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETTaskCompletedMethodBuilder__AwaitUnsafeOnCompleted<object,_object>
               (undefined8 param_1,longlong *param_2,longlong *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ushort uVar4;
  ulonglong uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c31d7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8ce8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8cec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c31d7 = '\x01';
  }
  param_3 = (longlong *)*param_3;
  lVar2 = FUN_18011e230(System_Action_TypeInfo);
  if (param_3 != (longlong *)0x0) {
    lVar3 = *param_3;
    if (*(ushort *)(lVar3 + 0x126) != 0) {
      do {
        if (*(System_Runtime_CompilerServices_IAsyncStateMachine_c **)
             (*(longlong *)(lVar3 + 0xb0) + uVar5 * 0x10) ==
            System_Runtime_CompilerServices_IAsyncStateMachine_TypeInfo) {
          lVar3 = ((ulonglong)*(uint *)(*(longlong *)(lVar3 + 0xb0) + 8 + uVar5 * 0x10) + 0x13) *
                  0x10 + lVar3;
          goto LAB_180010e12;
        }
        uVar4 = (short)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(ushort *)(lVar3 + 0x126));
    }
    lVar3 = FUN_180114510(param_3,System_Runtime_CompilerServices_IAsyncStateMachine_TypeInfo,0);
LAB_180010e12:
    puVar1 = *(undefined8 **)(lVar3 + 8);
    *(undefined8 *)(lVar2 + 0x10) = *puVar1;
    *(undefined8 **)(lVar2 + 0x28) = puVar1;
    *(longlong **)(lVar2 + 0x20) = param_3;
    if (*param_2 != 0) {
      FUN_180012350(puVar1,System_Runtime_CompilerServices_ICriticalNotifyCompletion_TypeInfo,
                    *param_2,lVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ET.AsyncETTaskCompletedMethodBuilder$$Start<object> @ 180010e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETTaskCompletedMethodBuilder__Start<object>(undefined8 param_1,longlong *param_2)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c31c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8cf8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8cfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c31c0 = '\x01';
  }
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800022d0(0,System_Runtime_CompilerServices_IAsyncStateMachine_TypeInfo);
  return;
}


// ==== ET.AsyncETTaskCompletedMethodBuilder$$SetException @ 18023d1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_AsyncETTaskCompletedMethodBuilder__SetException(undefined8 param_1,Il2CppObject *param_2)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59a2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8cf0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8cf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59a2 = '\x01';
  }
  if ((((ET_ETTask_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((ET_ETTask_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(ET_ETTask_TypeInfo);
  }
  __this = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
           ET_ETTask_TypeInfo->static_fields->ExceptionHandler;
  if (__this == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
            (__this,param_2,Method_System_Action<Exception>_Invoke__);
  return;
}


