// ==== SmallGame.SingDataTime$$.ctor @ 1800129c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_SingDataTime___ctor
               (SmallGame_SingDataTime_o *__this,int32_t minu,int32_t seco,int32_t mill,
               MethodInfo *method)

{
  __this[1].fields.Secound = minu;
  __this[1].fields.Millisecond = seco;
  __this[2].fields.Minute = mill;
  return;
}


// ==== SmallGame.SingDataTime$$get_NowMillisecond @ 180013020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SmallGame_SingDataTime__get_NowMillisecond
                  (SmallGame_SingDataTime_o *__this,MethodInfo *method)

{
  return (__this[1].fields.Secound * 0x3c + __this[1].fields.Millisecond) * 1000 +
         __this[2].fields.Minute;
}


// ==== SmallGame.SingDataTime$$ToString @ 180013040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
SmallGame_SingDataTime__ToString(SmallGame_SingDataTime_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  System_String_o *pSVar5;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c34a3 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e44 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34a3 = '\x01';
  }
  local_res8[0] = __this[1].fields.Secound;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  local_res8[0] = __this[1].fields.Millisecond;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
  local_res8[0] = __this[2].fields.Minute;
  uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar1 = STR__0___1___2_D3__271f1a0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181695030(&local_48,uVar2,uVar3,uVar4);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  pSVar5 = (System_String_o *)System_String__FormatHelper(0,uVar1,&local_28,0);
  return pSVar5;
}


// ==== SmallGame.SingDataTime$$op_Subtraction @ 18048d0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_SingDataTime_o *
SmallGame_SingDataTime__op_Subtraction
          (SmallGame_SingDataTime_o *__return_storage_ptr__,SmallGame_SingDataTime_o *obj1,
          SmallGame_SingDataTime_o *obj2,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = (obj1->fields).Secound;
  uVar2 = (obj2->fields).Secound;
  iVar3 = (obj1->fields).Minute - (obj2->fields).Minute;
  iVar6 = (obj1->fields).Millisecond - (obj2->fields).Millisecond;
  iVar5 = (uVar1 - uVar2) + -1;
  if (-1 < iVar6) {
    iVar5 = uVar1 - uVar2;
  }
  iVar4 = iVar3 + -1;
  if (-1 < iVar5) {
    iVar4 = iVar3;
  }
  iVar3 = iVar4 + 0x3c;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  (__return_storage_ptr__->fields).Minute = iVar3;
  iVar3 = iVar5 + 0x3c;
  if (-1 < iVar5) {
    iVar3 = iVar5;
  }
  (__return_storage_ptr__->fields).Secound = iVar3;
  iVar5 = iVar6 + 1000;
  if (-1 < iVar6) {
    iVar5 = iVar6;
  }
  (__return_storage_ptr__->fields).Millisecond = iVar5;
  return __return_storage_ptr__;
}


// ==== SmallGame.SingDataTime$$op_Addition @ 18048d140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_SingDataTime_o *
SmallGame_SingDataTime__op_Addition
          (SmallGame_SingDataTime_o *__return_storage_ptr__,SmallGame_SingDataTime_o *obj1,
          SmallGame_SingDataTime_o *obj2,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = (obj1->fields).Secound;
  uVar2 = (obj2->fields).Secound;
  iVar5 = (obj1->fields).Minute + (obj2->fields).Minute;
  iVar6 = (obj2->fields).Millisecond + (obj1->fields).Millisecond;
  iVar4 = uVar1 + uVar2 + 1;
  if (iVar6 < 1000) {
    iVar4 = uVar1 + uVar2;
  }
  iVar3 = iVar5 + 1;
  if (iVar4 < 0x3c) {
    iVar3 = iVar5;
  }
  iVar5 = iVar3 + -0x3c;
  if (iVar3 < 0x3c) {
    iVar5 = iVar3;
  }
  (__return_storage_ptr__->fields).Minute = iVar5;
  iVar5 = iVar4 + -0x3c;
  if (iVar4 < 0x3c) {
    iVar5 = iVar4;
  }
  (__return_storage_ptr__->fields).Secound = iVar5;
  iVar4 = iVar6 + -1000;
  if (iVar6 < 1000) {
    iVar4 = iVar6;
  }
  (__return_storage_ptr__->fields).Millisecond = iVar4;
  return __return_storage_ptr__;
}


// ==== SmallGame.SingDataTime$$op_GreaterThan @ 18048d1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGame_SingDataTime__op_GreaterThan
               (SmallGame_SingDataTime_o *obj1,SmallGame_SingDataTime_o *obj2,MethodInfo *method)

{
  return ((obj2->fields).Minute * 0x3c + (obj2->fields).Secound) * 1000 + (obj2->fields).Millisecond
         < ((obj1->fields).Minute * 0x3c + (obj1->fields).Secound) * 1000 +
           (obj1->fields).Millisecond;
}


// ==== SmallGame.SingDataTime$$op_LessThan @ 18048d210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGame_SingDataTime__op_LessThan
               (SmallGame_SingDataTime_o *obj1,SmallGame_SingDataTime_o *obj2,MethodInfo *method)

{
  return ((obj1->fields).Minute * 0x3c + (obj1->fields).Secound) * 1000 + (obj1->fields).Millisecond
         < ((obj2->fields).Minute * 0x3c + (obj2->fields).Secound) * 1000 +
           (obj2->fields).Millisecond;
}


// ==== SmallGame.SingDataTime$$op_Equality @ 18048d240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGame_SingDataTime__op_Equality
               (SmallGame_SingDataTime_o *obj1,SmallGame_SingDataTime_o *obj2,MethodInfo *method)

{
  return ((obj1->fields).Minute * 0x3c + (obj1->fields).Secound) * 1000 + (obj1->fields).Millisecond
         == ((obj2->fields).Minute * 0x3c + (obj2->fields).Secound) * 1000 +
            (obj2->fields).Millisecond;
}


// ==== SmallGame.SingDataTime$$op_Inequality @ 18048d270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGame_SingDataTime__op_Inequality
               (SmallGame_SingDataTime_o *obj1,SmallGame_SingDataTime_o *obj2,MethodInfo *method)

{
  return ((obj1->fields).Minute * 0x3c + (obj1->fields).Secound) * 1000 + (obj1->fields).Millisecond
         != ((obj2->fields).Minute * 0x3c + (obj2->fields).Secound) * 1000 +
            (obj2->fields).Millisecond;
}


// ==== SmallGame.SingDataTime$$.cctor @ 18048d2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_SingDataTime___cctor(MethodInfo *method)

{
  SmallGame_SingDataTime_StaticFields *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34a2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34a2 = '\x01';
  }
  pSVar1 = SmallGame_SingDataTime_TypeInfo->static_fields;
  (pSVar1->Zero).fields.Minute = 0;
  (pSVar1->Zero).fields.Secound = 0;
  (pSVar1->Zero).fields.Millisecond = 0;
  return;
}


