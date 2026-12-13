// ==== AIPottingStyleStraightestAngle$$GetShot @ 18053eaa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PotPosition_o *
AIPottingStyleStraightestAngle__GetShot
          (PotPosition_o *__return_storage_ptr__,AIPottingStyleStraightestAngle_o *__this,
          System_Collections_Generic_Dictionary_int__PotPosition__o *potentialPots,
          MethodInfo *method)

{
  Il2CppObject *pIVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  intptr_t *piVar5;
  undefined8 uVar6;
  System_Func_PotPosition__int__o *pSVar7;
  undefined8 uVar8;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  float local_18;
  
  if (DAT_1826c3843 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc0 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc4 + DAT_1826bf490),
                  &local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3843 = '\x01';
  }
  if (potentialPots == (System_Collections_Generic_Dictionary_int__PotPosition__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar6 = FUN_180014640(potentialPots);
  if ((((AIPottingStyleStraightestAngle_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((AIPottingStyleStraightestAngle_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(AIPottingStyleStraightestAngle_<>c_TypeInfo);
  }
  pSVar7 = AIPottingStyleStraightestAngle_<>c_TypeInfo->static_fields->__9__0_0;
  if (pSVar7 == (System_Func_PotPosition__int__o *)0x0) {
    if ((((AIPottingStyleStraightestAngle_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((AIPottingStyleStraightestAngle_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(AIPottingStyleStraightestAngle_<>c_TypeInfo);
    }
    pIVar1 = (Il2CppObject *)AIPottingStyleStraightestAngle_<>c_TypeInfo->static_fields->__9;
    pSVar7 = (System_Func_PotPosition__int__o *)
             FUN_18011e230(System_Func<PotPosition,_int>_TypeInfo);
    piVar5 = Method_AIPottingStyleStraightestAngle_<>c_<GetShot>b__0_0__;
    (pSVar7->fields).super.super.method_ptr =
         *Method_AIPottingStyleStraightestAngle_<>c_<GetShot>b__0_0__;
    (pSVar7->fields).super.super.method = (intptr_t)piVar5;
    (pSVar7->fields).super.super.m_target = pIVar1;
    AIPottingStyleStraightestAngle_<>c_TypeInfo->static_fields->__9__0_0 = pSVar7;
  }
  lVar4 = Method_System_Linq_Enumerable_OrderBy<PotPosition,_int>__;
  lVar2 = **(longlong **)(Method_System_Linq_Enumerable_OrderBy<PotPosition,_int>__ + 0x30);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  uVar8 = FUN_18011e230(lVar2);
  puVar3 = *(undefined8 **)(*(longlong *)(lVar4 + 0x30) + 8);
  (*(code *)*puVar3)(uVar8,uVar6,pSVar7,0,0,puVar3);
  System_Linq_Enumerable__FirstOrDefault<PotPosition>
            (&local_38,uVar8,Method_System_Linq_Enumerable_FirstOrDefault<PotPosition>__);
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


// ==== AIPottingStyleStraightestAngle.<>c$$.cctor @ 18053ec60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AIPottingStyleStraightestAngle_<>c___cctor(MethodInfo *method)

{
  AIPottingStyleStraightestAngle___c_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37e2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53194 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37e2 = '\x01';
  }
  pAVar1 = (AIPottingStyleStraightestAngle___c_o *)
           FUN_18011e230(AIPottingStyleStraightestAngle_<>c_TypeInfo);
  AIPottingStyleStraightestAngle_<>c_TypeInfo->static_fields->__9 = pAVar1;
  return;
}


// ==== AIPottingStyleStraightestAngle.<>c$$<GetShot>b__0_0 @ 18053ece0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AIPottingStyleStraightestAngle_<>c__<GetShot>b__0_0
                  (AIPottingStyleStraightestAngle___c_o *__this,PotPosition_o *x,MethodInfo *method)

{
  return (x->fields)._RotationsStepsRequired_k__BackingField;
}


