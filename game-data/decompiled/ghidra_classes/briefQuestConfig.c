// ==== briefQuestConfig$$Init @ 1802f08d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void briefQuestConfig__Init(briefQuestConfig_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c0bc5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d854 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0bc5 = '\x01';
  }
  pSVar1 = (__this->fields).tag;
  if (pSVar1 != STR_null_27068a0) {
    if (((pSVar1 == (System_String_o *)0x0) || (STR_null_27068a0 == (System_String_o *)0x0)) ||
       (iVar4 = (pSVar1->fields).m_stringLength, iVar4 != (STR_null_27068a0->fields).m_stringLength)
       ) goto LAB_1802f09e7;
    puVar3 = &(pSVar1->fields).m_firstChar;
    puVar5 = &(STR_null_27068a0->fields).m_firstChar;
    for (; 0xb < iVar4; iVar4 = iVar4 + -0xc) {
      if (((*(longlong *)puVar3 != *(longlong *)puVar5) ||
          (*(longlong *)(puVar3 + 4) != *(longlong *)(puVar5 + 4))) ||
         (*(longlong *)(puVar3 + 8) != *(longlong *)(puVar5 + 8))) {
        bVar2 = false;
        goto LAB_1802f09d8;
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
LAB_1802f09d8:
    if (!bVar2) goto LAB_1802f09e7;
  }
  (__this->fields).tag = STR__270fd88;
LAB_1802f09e7:
  (__this->fields).isReward = true;
  if ((__this->fields).emotion != 0) {
    return;
  }
  if ((float)(__this->fields).getMoney != 0.0) {
    return;
  }
  pSVar1 = (__this->fields).getBuff;
  if (pSVar1 != STR_NA_27043a8) {
    if (pSVar1 == (System_String_o *)0x0) {
      return;
    }
    if (STR_NA_27043a8 == (System_String_o *)0x0) {
      return;
    }
    iVar4 = (pSVar1->fields).m_stringLength;
    if (iVar4 != (STR_NA_27043a8->fields).m_stringLength) {
      return;
    }
    puVar3 = &(pSVar1->fields).m_firstChar;
    puVar5 = &(STR_NA_27043a8->fields).m_firstChar;
    for (; 0xb < iVar4; iVar4 = iVar4 + -0xc) {
      if (((*(longlong *)puVar3 != *(longlong *)puVar5) ||
          (*(longlong *)(puVar3 + 4) != *(longlong *)(puVar5 + 4))) ||
         (*(longlong *)(puVar3 + 8) != *(longlong *)(puVar5 + 8))) {
        bVar2 = false;
        goto LAB_1802f0aaf;
      }
      puVar3 = puVar3 + 0xc;
      puVar5 = puVar5 + 0xc;
    }
    if (0 < iVar4) {
      lVar6 = (longlong)puVar5 - (longlong)puVar3;
      do {
        if (*(int *)puVar3 != *(int *)((longlong)puVar3 + lVar6)) break;
        puVar3 = puVar3 + 2;
        iVar4 = iVar4 + -2;
      } while (0 < iVar4);
    }
    bVar2 = iVar4 < 1;
LAB_1802f0aaf:
    if (!bVar2) {
      return;
    }
  }
  if ((((((__this->fields).friendship == 0) && ((__this->fields).physiqueExp == 0)) &&
       ((__this->fields).intelligenceExp == 0)) &&
      (((__this->fields).agilityExp == 0 && ((__this->fields).mentalityExp == 0)))) &&
     (((__this->fields).moralityExp == 0 && ((__this->fields).experience == 0)))) {
    (__this->fields).isReward = false;
  }
  return;
}


