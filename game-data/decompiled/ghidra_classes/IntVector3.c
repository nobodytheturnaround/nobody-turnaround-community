// ==== IntVector3$$ToString @ 180016180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * IntVector3__ToString(IntVector3_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3f49 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296bc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f49 = '\x01';
  }
  local_res8[0] = __this[1].fields.y;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  local_res8[0] = __this[1].fields.z;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
  local_res8[0] = __this[2].fields.x;
  uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar1 = STR___0___1___2___26eb278;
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


// ==== IntVector3$$.cctor @ 18064f600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntVector3___cctor(MethodInfo *method)

{
  IntVector3_StaticFields *pIVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f06 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f06 = '\x01';
  }
  pIVar1 = IntVector3_TypeInfo->static_fields;
  (pIVar1->DefaultPos).fields.x = -1;
  (pIVar1->DefaultPos).fields.y = -1;
  (pIVar1->DefaultPos).fields.z = -1;
  return;
}


