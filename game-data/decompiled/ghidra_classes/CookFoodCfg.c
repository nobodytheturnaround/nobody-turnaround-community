// ==== CookFoodCfg$$Init @ 1806c8560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookFoodCfg__Init(CookFoodCfg_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  bool bVar2;
  uint16_t *puVar3;
  int iVar4;
  uint16_t *puVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4160 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4160 = '\x01';
  }
  pSVar1 = (__this->fields).type;
  if (pSVar1 == STR_false_26fe5f8) {
LAB_1806c865a:
    (__this->fields).isMeat = false;
    return;
  }
  if (((pSVar1 != (System_String_o *)0x0) && (STR_false_26fe5f8 != (System_String_o *)0x0)) &&
     (iVar4 = (pSVar1->fields).m_stringLength, iVar4 == (STR_false_26fe5f8->fields).m_stringLength))
  {
    puVar3 = &(pSVar1->fields).m_firstChar;
    puVar5 = &(STR_false_26fe5f8->fields).m_firstChar;
    for (; 0xb < iVar4; iVar4 = iVar4 + -0xc) {
      if (((*(longlong *)puVar3 != *(longlong *)puVar5) ||
          (*(longlong *)(puVar3 + 4) != *(longlong *)(puVar5 + 4))) ||
         (*(longlong *)(puVar3 + 8) != *(longlong *)(puVar5 + 8))) {
        bVar2 = false;
        goto LAB_1806c8648;
      }
      puVar3 = puVar3 + 0xc;
      puVar5 = puVar5 + 0xc;
    }
    if (0 < iVar4) {
      lVar6 = (longlong)puVar5 - (longlong)puVar3;
      do {
        if (*(int *)puVar3 != *(int *)(lVar6 + (longlong)puVar3)) break;
        puVar3 = puVar3 + 2;
        iVar4 = iVar4 + -2;
      } while (0 < iVar4);
    }
    bVar2 = iVar4 < 1;
LAB_1806c8648:
    if (bVar2) goto LAB_1806c865a;
  }
  (__this->fields).isMeat = true;
  return;
}


