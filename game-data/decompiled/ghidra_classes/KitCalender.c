// ==== KitCalender$$.ctor @ 180972db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KitCalender___ctor(KitCalender_o *__this,int32_t _day,int32_t _month,int32_t _year,
                       MethodInfo *method)

{
  int32_t iVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ffd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ddc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ddcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ffd = '\x01';
  }
  (__this->fields).day = _day;
  (__this->fields).month = _month;
  (__this->fields).year = _year;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar1 = RZInsert__GetWeek(_day,_month,_year,(MethodInfo *)0x0);
  (__this->fields).week = iVar1;
  return;
}


// ==== KitCalender$$ToString @ 180972e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * KitCalender__ToString(KitCalender_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f8e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ddc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ddc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f8e = '\x01';
  }
  plVar1 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  local_res8[0] = (__this->fields).year;
  lVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (lVar2 != 0) {
    lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40));
    if (lVar3 == 0) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  if ((int)plVar1[3] == 0) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar1[4] = lVar2;
  local_res8[0] = (__this->fields).month;
  lVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  if (lVar2 != 0) {
    lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40));
    if (lVar3 == 0) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  if (*(uint *)(plVar1 + 3) < 2) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar1[5] = lVar2;
  local_res8[0] = (__this->fields).day;
  lVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  if (lVar2 != 0) {
    lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40));
    if (lVar3 == 0) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  if (*(uint *)(plVar1 + 3) < 3) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar1[6] = lVar2;
  uVar5 = STR__0___1___2______3__26f1aa8;
  local_res8[0] = (__this->fields).week;
  if (local_res8[0] == 0) {
    local_res8[0] = 7;
  }
  lVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  if (lVar2 != 0) {
    lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40));
    if (lVar3 == 0) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  if (*(uint *)(plVar1 + 3) < 4) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar1[7] = lVar2;
  pSVar4 = (System_String_o *)System_String__Format(uVar5,plVar1,0);
  return pSVar4;
}


