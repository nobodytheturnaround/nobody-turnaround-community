// ==== LOLMini.DataStatics$$Init @ 180ebcf40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_DataStatics__Init(MethodInfo *method)

{
  System_Collections_Generic_List_KillData__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78c6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x164b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x164bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78c6 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_KillData__o *)
           FUN_18011e230(System_Collections_Generic_List<KillData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<KillData>__ctor__);
  LOLMini_DataStatics_TypeInfo->static_fields->killDatas = pSVar1;
  return;
}


// ==== LOLMini.DataStatics$$AddKillData @ 180ebcfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_DataStatics__AddKillData(int32_t killer,int32_t dead,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_KillData__o *pSVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  float fVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c7881 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x164b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x164b4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7881 = '\x01';
  }
  iVar5 = 0;
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar7 = LOLMini_GamePlay__get_GameTime((MethodInfo *)0x0);
  pSVar2 = LOLMini_DataStatics_TypeInfo->static_fields->killDatas;
  if (pSVar2 != (System_Collections_Generic_List_KillData__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    uVar4 = uVar1 - 1;
    if (-1 < (int)uVar4) {
      lVar6 = (longlong)(int)uVar4 * 8 + 0x20;
      iVar5 = 0;
      do {
        if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar6 + -0x20);
        if (lVar3 == 0) goto LAB_180ebd176;
        if (DAT_1823663e8 <= fVar7 - *(float *)(lVar3 + 0x10)) break;
        if (*(int *)(lVar3 + 0x18) == killer) {
          iVar5 = iVar5 + 1;
          fVar7 = *(float *)(lVar3 + 0x10);
        }
        lVar6 = lVar6 + -8;
        uVar4 = uVar4 - 1;
      } while (-1 < (int)uVar4);
    }
    lVar6 = FUN_18011e230(LOLMini_KillData_TypeInfo);
    if (lVar6 != 0) {
      *(int32_t *)(lVar6 + 0x18) = killer;
      *(int32_t *)(lVar6 + 0x14) = dead;
      if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar7 = LOLMini_GamePlay__get_GameTime((MethodInfo *)0x0);
      *(float *)(lVar6 + 0x10) = fVar7;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar2,lVar6,Method_System_Collections_Generic_List<KillData>_Add__);
      return iVar5 + 1;
    }
  }
LAB_180ebd176:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


