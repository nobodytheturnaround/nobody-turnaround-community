// ==== LOLMini.Attr$$FromJson @ 180eb8f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_Attr_o * LOLMini_Attr__FromJson(LOLMini_LJsonObject_o *o,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  LOLMini_Attr_o *pLVar3;
  LOLMini_LJsonValue_o *pLVar4;
  System_String_o *pSVar5;
  float fVar6;
  
  iVar2 = 0;
  if (DAT_1826c7855 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa740 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa744 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7855 = '\x01';
  }
  pLVar3 = (LOLMini_Attr_o *)FUN_18011e230(LOLMini_Attr_TypeInfo);
  if (o != (LOLMini_LJsonObject_o *)0x0) {
    pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_ID_2713eb0,(MethodInfo *)0x0);
    if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
    }
    if (pLVar3 != (LOLMini_Attr_o *)0x0) {
      (pLVar3->fields).ID = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_Name_26d64b8,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        pSVar5 = (System_String_o *)0x0;
      }
      else {
        pSVar5 = (System_String_o *)
                 (*(pLVar4->klass->vtable)._3_ToString.methodPtr)
                           (pLVar4,(pLVar4->klass->vtable)._3_ToString.method);
      }
      (pLVar3->fields).Name = pSVar5;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_HP_26e0f40,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).HP = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_ATK_1_26e0fb0,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).ATK_1 = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_ATK_2_26dfed8,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).ATK_2 = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_DEF_1_26e0a88,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).DEF_1 = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_DEF_2_26e1588,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).DEF_2 = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_ATK_SPD_26e0af8,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        fVar6 = 0.0;
      }
      else {
        fVar6 = LOLMini_LJsonValue__ToFloat(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).ATK_SPD = fVar6;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_ST_26e0cb8,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).ST = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_SPD_26e0fb8,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).SPD = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_TPS_DIS_26e0d48,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).TPS_DIS = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_TPS_TIME_26e0b20,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).TPS_TIME = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_Refresh_26e13b8,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).Refresh = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_Refresh_loc_26e0ae8,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).Refresh_loc = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_NUM_26e0bd0,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).NUM = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_ADD_Per_26dfd78,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).ADD_Per = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_ADD_Team_26e0cb0,(MethodInfo *)0x0);
      if (pLVar4 == (LOLMini_LJsonValue_o *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).ADD_Team = iVar1;
      pLVar4 = LOLMini_LJsonObject__GetValue(o,STR_Economy_26e1368,(MethodInfo *)0x0);
      if (pLVar4 != (LOLMini_LJsonValue_o *)0x0) {
        iVar2 = LOLMini_LJsonValue__ToInt(pLVar4,(MethodInfo *)0x0);
      }
      (pLVar3->fields).Economy = iVar2;
      return pLVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


