// ==== AIPottingStyleMixed$$GetShot @ 18053e830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PotPosition_o *
AIPottingStyleMixed__GetShot
          (PotPosition_o *__return_storage_ptr__,AIPottingStyleMixed_o *__this,
          System_Collections_Generic_Dictionary_int__PotPosition__o *potentialPots,
          MethodInfo *method)

{
  AIPotStyle_array *pAVar1;
  ulonglong uVar2;
  AIPotStyle_o *pAVar3;
  char cVar4;
  uint uVar5;
  code *pcVar6;
  int32_t *piVar7;
  undefined8 uVar8;
  uint local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  float fStack_30;
  float fStack_2c;
  float local_28;
  
  if (DAT_1826c37da == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc + DAT_1826bf490),
                  &local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37da = '\x01';
  }
  pAVar1 = (__this->fields).aiPotStyles;
  if ((pAVar1 == (AIPotStyle_array *)0x0) || (uVar2 = pAVar1->max_length, uVar2 == 0)) {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar8 = STR_No_AI_shot_styles_were_specified__Re_27093e0;
  }
  else {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cef00 = pcVar6;
    }
    uVar5 = (*DAT_1826cef00)(0,uVar2 & 0xffffffff);
    pAVar1 = (__this->fields).aiPotStyles;
    if (pAVar1 == (AIPotStyle_array *)0x0) goto LAB_18053ea69;
    if ((uint)pAVar1->max_length <= uVar5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pAVar3 = pAVar1->m_Items[(int)uVar5];
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(pAVar3,0,0);
    if (cVar4 == '\0') {
      pAVar1 = (__this->fields).aiPotStyles;
      if (pAVar1 == (AIPotStyle_array *)0x0) goto LAB_18053ea69;
      if ((uint)pAVar1->max_length <= uVar5) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pAVar3 = pAVar1->m_Items[(int)uVar5];
      if (pAVar3 == (AIPotStyle_o *)0x0) goto LAB_18053ea69;
      piVar7 = (int32_t *)
               (*pAVar3->klass[1]._1.image)
                         (&local_48,pAVar3,potentialPots,pAVar3->klass[1]._1.gc_desc);
      local_48._0_4_ = *piVar7;
      local_48._4_4_ = (float)piVar7[1];
      uStack_40._0_4_ = (float)piVar7[2];
      uStack_40._4_4_ = (float)piVar7[3];
      local_38._0_4_ = (float)piVar7[4];
      local_38._4_4_ = (float)piVar7[5];
      fStack_30 = (float)piVar7[6];
      fStack_2c = (float)piVar7[7];
      local_28 = (float)piVar7[8];
      goto LAB_18053ea32;
    }
    local_res8[0] = uVar5;
    uVar8 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar8 = System_String__Format(STR_No_AI_shot_styles_were_found_at_inde_2708e28,uVar8,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
  }
  UnityEngine_Debug__LogError(uVar8,0);
  if (potentialPots == (System_Collections_Generic_Dictionary_int__PotPosition__o *)0x0) {
LAB_18053ea69:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar8 = FUN_180014640(potentialPots);
  System_Linq_Enumerable__FirstOrDefault<PotPosition>
            (&local_48,uVar8,Method_System_Linq_Enumerable_FirstOrDefault<PotPosition>__);
LAB_18053ea32:
  (__return_storage_ptr__->fields)._RotationsStepsRequired_k__BackingField = (int32_t)local_48;
  (__return_storage_ptr__->fields)._CueBallToObjectDistance_k__BackingField = local_48._4_4_;
  (__return_storage_ptr__->fields)._CueBallToPocketDistance_k__BackingField = (float)uStack_40;
  (__return_storage_ptr__->fields)._LookAtPosition_k__BackingField.fields.x = uStack_40._4_4_;
  (__return_storage_ptr__->fields)._LookAtPosition_k__BackingField.fields.y = (float)local_38;
  (__return_storage_ptr__->fields)._LookAtPosition_k__BackingField.fields.z = local_38._4_4_;
  (__return_storage_ptr__->fields)._ShotPowerPosition_k__BackingField.fields.x = fStack_30;
  (__return_storage_ptr__->fields)._ShotPowerPosition_k__BackingField.fields.y = fStack_2c;
  (__return_storage_ptr__->fields)._ShotPowerPosition_k__BackingField.fields.z = local_28;
  return __return_storage_ptr__;
}


