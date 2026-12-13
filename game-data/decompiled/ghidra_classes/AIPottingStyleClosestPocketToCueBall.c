// ==== AIPottingStyleClosestPocketToCueBall$$GetShot @ 18053e630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PotPosition_o *
AIPottingStyleClosestPocketToCueBall__GetShot
          (PotPosition_o *__return_storage_ptr__,AIPottingStyleClosestPocketToCueBall_o *__this,
          System_Collections_Generic_Dictionary_int__PotPosition__o *potentialPots,
          MethodInfo *method)

{
  Il2CppObject *pIVar1;
  intptr_t *piVar2;
  undefined8 uVar3;
  System_Func_PotPosition__float__o *pSVar4;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  float local_18;
  
  if (DAT_1826c37db == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb4 + DAT_1826bf490),
                  &local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37db = '\x01';
  }
  if (potentialPots == (System_Collections_Generic_Dictionary_int__PotPosition__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = FUN_180014640(potentialPots);
  if ((((AIPottingStyleClosestPocketToCueBall_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((AIPottingStyleClosestPocketToCueBall_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(AIPottingStyleClosestPocketToCueBall_<>c_TypeInfo);
  }
  if (AIPottingStyleClosestPocketToCueBall_<>c_TypeInfo->static_fields->__9__0_0 ==
      (System_Func_PotPosition__float__o *)0x0) {
    if ((((AIPottingStyleClosestPocketToCueBall_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((AIPottingStyleClosestPocketToCueBall_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(AIPottingStyleClosestPocketToCueBall_<>c_TypeInfo);
    }
    pIVar1 = (Il2CppObject *)AIPottingStyleClosestPocketToCueBall_<>c_TypeInfo->static_fields->__9;
    pSVar4 = (System_Func_PotPosition__float__o *)
             FUN_18011e230(System_Func<PotPosition,_float>_TypeInfo);
    piVar2 = Method_AIPottingStyleClosestPocketToCueBall_<>c_<GetShot>b__0_0__;
    (pSVar4->fields).super.super.method_ptr =
         *Method_AIPottingStyleClosestPocketToCueBall_<>c_<GetShot>b__0_0__;
    (pSVar4->fields).super.super.method = (intptr_t)piVar2;
    (pSVar4->fields).super.super.m_target = pIVar1;
    AIPottingStyleClosestPocketToCueBall_<>c_TypeInfo->static_fields->__9__0_0 = pSVar4;
  }
  uVar3 = FUN_1800146d0(uVar3);
  System_Linq_Enumerable__FirstOrDefault<PotPosition>
            (&local_38,uVar3,Method_System_Linq_Enumerable_FirstOrDefault<PotPosition>__);
  (__return_storage_ptr__->fields)._RotationsStepsRequired_k__BackingField = (undefined4)local_38;
  (__return_storage_ptr__->fields)._CueBallToObjectDistance_k__BackingField = (float)local_38._4_4_;
  (__return_storage_ptr__->fields)._CueBallToPocketDistance_k__BackingField =
       (float)(undefined4)uStack_30;
  (__return_storage_ptr__->fields)._LookAtPosition_k__BackingField.fields.x = (float)uStack_30._4_4_
  ;
  (__return_storage_ptr__->fields)._LookAtPosition_k__BackingField.fields.y =
       (float)(undefined4)local_28;
  (__return_storage_ptr__->fields)._LookAtPosition_k__BackingField.fields.z = (float)local_28._4_4_;
  (__return_storage_ptr__->fields)._ShotPowerPosition_k__BackingField.fields.x =
       (float)(undefined4)uStack_20;
  (__return_storage_ptr__->fields)._ShotPowerPosition_k__BackingField.fields.y =
       (float)uStack_20._4_4_;
  (__return_storage_ptr__->fields)._ShotPowerPosition_k__BackingField.fields.z = local_18;
  return __return_storage_ptr__;
}


// ==== AIPottingStyleClosestPocketToCueBall.<>c$$.cctor @ 18053e7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AIPottingStyleClosestPocketToCueBall_<>c___cctor(MethodInfo *method)

{
  AIPottingStyleClosestPocketToCueBall___c_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37fb = '\x01';
  }
  pAVar1 = (AIPottingStyleClosestPocketToCueBall___c_o *)
           FUN_18011e230(AIPottingStyleClosestPocketToCueBall_<>c_TypeInfo);
  AIPottingStyleClosestPocketToCueBall_<>c_TypeInfo->static_fields->__9 = pAVar1;
  return;
}


// ==== AIPottingStyleClosestPocketToCueBall.<>c$$<GetShot>b__0_0 @ 18053e820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AIPottingStyleClosestPocketToCueBall_<>c__<GetShot>b__0_0
                (AIPottingStyleClosestPocketToCueBall___c_o *__this,PotPosition_o *x,
                MethodInfo *method)

{
  return (x->fields)._CueBallToPocketDistance_k__BackingField;
}


