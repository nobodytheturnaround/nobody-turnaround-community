// ==== RecruitmentTestBtn$$OnClick @ 1805ce750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestBtn__OnClick(RecruitmentTestBtn_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  uint uVar3;
  System_Object_array *objs;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  FrameWork_UIManager_o *__this_00;
  undefined4 local_res8 [2];
  
  if (DAT_1826c3ad6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ad6 = '\x01';
  }
  piVar1 = &(__this->fields).number;
  *piVar1 = *piVar1 + 1;
  uVar3 = (__this->fields).number & 0x80000003;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
  }
  if (uVar3 == 0) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1805cea73;
    __this_00 = (pFVar2->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = 1;
    pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if (objs == (System_Object_array *)0x0) goto LAB_1805cea73;
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)objs->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  else if (uVar3 == 1) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1805cea73;
    __this_00 = (pFVar2->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = 2;
    pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if (objs == (System_Object_array *)0x0) goto LAB_1805cea73;
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)objs->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  else if (uVar3 == 2) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1805cea73;
    __this_00 = (pFVar2->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = 3;
    pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if (objs == (System_Object_array *)0x0) goto LAB_1805cea73;
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)objs->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  else {
    if (uVar3 != 3) {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1805cea73;
    __this_00 = (pFVar2->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = 4;
    pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if (objs == (System_Object_array *)0x0) goto LAB_1805cea73;
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)objs->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  objs->m_Items[0] = pIVar4;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0x40,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_1805cea73:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


