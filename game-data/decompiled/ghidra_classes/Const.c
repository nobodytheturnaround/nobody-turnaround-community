// ==== Const$$.cctor @ 1806c68c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Const___cctor(MethodInfo *method)

{
  System_String_array *pSVar1;
  longlong lVar2;
  System_Int32_array *pSVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c411c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12c78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12c7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c411c = '\x01';
  }
  Const_TypeInfo->static_fields->NUM_WORLD = 4;
  pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,4);
  if (pSVar1 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR_BEGINNER_26de6d8 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR_BEGINNER_26de6d8,(((pSVar1->obj).klass)->_1).element_class),
     lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((int)pSVar1->max_length == 0) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[0] = STR_BEGINNER_26de6d8;
  if ((STR_ADVANCED_26de9f0 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR_ADVANCED_26de9f0,(((pSVar1->obj).klass)->_1).element_class),
     lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 2) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[1] = STR_ADVANCED_26de9f0;
  if ((STR_MASTER_26decd8 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR_MASTER_26decd8,(((pSVar1->obj).klass)->_1).element_class),
     lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 3) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[2] = STR_MASTER_26decd8;
  if ((STR_EXPERT_26de8a0 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR_EXPERT_26de8a0,(((pSVar1->obj).klass)->_1).element_class),
     lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 4) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[3] = STR_EXPERT_26de8a0;
  Const_TypeInfo->static_fields->WORLD_NAMES = pSVar1;
  pSVar3 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,8);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar3,Field_<PrivateImplementationDetails>_9199C0B8C644E9479FDD24E95F95DC9C36450DE7,0)
  ;
  Const_TypeInfo->static_fields->UNLOCK_STARS = pSVar3;
  return;
}


