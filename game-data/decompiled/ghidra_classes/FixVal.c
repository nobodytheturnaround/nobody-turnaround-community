// ==== FixVal$$.ctor @ 1808e5c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FixVal___ctor(FixVal_o *__this,int32_t intVal,MethodInfo *method)

{
  (__this->fields).mRaw = (longlong)intVal << 0x10;
  return;
}


// ==== FixVal$$op_Addition @ 1808e5c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FixVal_o * FixVal__op_Addition(FixVal_o *a,FixVal_o *b,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  FixVal_o *pFVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c9b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23d18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23d1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c9b = '\x01';
  }
  if ((a == (FixVal_o *)0x0) || (lVar1 = (a->fields).mRaw, b == (FixVal_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = (b->fields).mRaw;
  pFVar3 = (FixVal_o *)FUN_18011e230(FixVal_TypeInfo);
  (pFVar3->fields).mRaw = lVar2 + lVar1;
  return pFVar3;
}


// ==== FixVal$$op_Subtraction @ 1808e5cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FixVal_o * FixVal__op_Subtraction(FixVal_o *a,FixVal_o *b,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  FixVal_o *pFVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cdc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23d30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23d34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cdc = '\x01';
  }
  if ((a == (FixVal_o *)0x0) || (lVar1 = (a->fields).mRaw, b == (FixVal_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = (b->fields).mRaw;
  pFVar3 = (FixVal_o *)FUN_18011e230(FixVal_TypeInfo);
  (pFVar3->fields).mRaw = lVar1 - lVar2;
  return pFVar3;
}


// ==== FixVal$$op_Multiply @ 1808e5d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FixVal_o * FixVal__op_Multiply(FixVal_o *a,FixVal_o *b,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  FixVal_o *pFVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cb2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23d28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23d2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb2 = '\x01';
  }
  if ((a == (FixVal_o *)0x0) || (lVar1 = (a->fields).mRaw, b == (FixVal_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = (b->fields).mRaw;
  pFVar3 = (FixVal_o *)FUN_18011e230(FixVal_TypeInfo);
  (pFVar3->fields).mRaw = lVar2 * lVar1 + 0x8000 >> 0x10;
  return pFVar3;
}


// ==== FixVal$$op_Division @ 1808e5e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FixVal_o * FixVal__op_Division(FixVal_o *a,FixVal_o *b,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  FixVal_o *pFVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ca1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23d20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23d24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ca1 = '\x01';
  }
  if ((a == (FixVal_o *)0x0) || (lVar1 = (a->fields).mRaw, b == (FixVal_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = (b->fields).mRaw;
  pFVar3 = (FixVal_o *)FUN_18011e230(FixVal_TypeInfo);
  (pFVar3->fields).mRaw = (lVar1 << 0x10) / lVar2;
  return pFVar3;
}


// ==== FixVal$$op_Explicit @ 1808e5ef0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double FixVal__op_Explicit(FixVal_o *fixVal,MethodInfo *method)

{
  ulonglong uVar1;
  
  if (fixVal == (FixVal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (fixVal->fields).mRaw;
  return (double)(uVar1 & 0xffff) * _DAT_182365e20 + (double)((longlong)uVar1 >> 0x10);
}


