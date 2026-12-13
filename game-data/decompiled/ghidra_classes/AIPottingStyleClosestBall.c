// ==== AIPottingStyleClosestBall$$GetShot @ 18053e430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PotPosition_o *
AIPottingStyleClosestBall__GetShot
          (PotPosition_o *__return_storage_ptr__,AIPottingStyleClosestBall_o *__this,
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
  
  if (DAT_1826c3816 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac + DAT_1826bf490),
                  &local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3816 = '\x01';
  }
  if (potentialPots == (System_Collections_Generic_Dictionary_int__PotPosition__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = FUN_180014640(potentialPots);
  if ((((AIPottingStyleClosestBall_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((AIPottingStyleClosestBall_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(AIPottingStyleClosestBall_<>c_TypeInfo);
  }
  if (AIPottingStyleClosestBall_<>c_TypeInfo->static_fields->__9__0_0 ==
      (System_Func_PotPosition__float__o *)0x0) {
    if ((((AIPottingStyleClosestBall_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((AIPottingStyleClosestBall_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(AIPottingStyleClosestBall_<>c_TypeInfo);
    }
    pIVar1 = (Il2CppObject *)AIPottingStyleClosestBall_<>c_TypeInfo->static_fields->__9;
    pSVar4 = (System_Func_PotPosition__float__o *)
             FUN_18011e230(System_Func<PotPosition,_float>_TypeInfo);
    piVar2 = Method_AIPottingStyleClosestBall_<>c_<GetShot>b__0_0__;
    (pSVar4->fields).super.super.method_ptr =
         *Method_AIPottingStyleClosestBall_<>c_<GetShot>b__0_0__;
    (pSVar4->fields).super.super.method = (intptr_t)piVar2;
    (pSVar4->fields).super.super.m_target = pIVar1;
    AIPottingStyleClosestBall_<>c_TypeInfo->static_fields->__9__0_0 = pSVar4;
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


// ==== AIPottingStyleClosestBall.<>c$$.cctor @ 18053e5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AIPottingStyleClosestBall_<>c___cctor(MethodInfo *method)

{
  AIPottingStyleClosestBall___c_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c380d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c380d = '\x01';
  }
  pAVar1 = (AIPottingStyleClosestBall___c_o *)FUN_18011e230(AIPottingStyleClosestBall_<>c_TypeInfo);
  AIPottingStyleClosestBall_<>c_TypeInfo->static_fields->__9 = pAVar1;
  return;
}


// ==== AIPottingStyleClosestBall.<>c$$<GetShot>b__0_0 @ 18053e620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AIPottingStyleClosestBall_<>c__<GetShot>b__0_0
                (AIPottingStyleClosestBall___c_o *__this,PotPosition_o *x,MethodInfo *method)

{
  return (x->fields)._CueBallToObjectDistance_k__BackingField;
}


