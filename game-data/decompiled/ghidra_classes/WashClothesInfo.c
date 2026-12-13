// ==== WashClothesInfo.WashItem$$.ctor @ 18023cc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesInfo_WashItem___ctor
               (WashClothesInfo_WashItem_o *__this,int32_t _id,int32_t _c,int32_t _wtime,
               int32_t _mcount,int32_t _dcount,MethodInfo *method)

{
  __this[1].fields.WashTime = _mcount;
  __this[1].fields.MoistureCount = _dcount;
  (__this->fields).DurabilityCount = _id;
  __this[1].fields.ItemID = _c;
  __this[1].fields.Capacity = _wtime;
  return;
}


// ==== WashClothesInfo$$ChangeAirClothes @ 181cc89a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesInfo__ChangeAirClothes(WashClothesInfo_o *__this,int32_t Id,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar3 = 0;
  if (DAT_1826d5629 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5769c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5629 = '\x01';
  }
  pSVar1 = (__this->fields).airClothesDic;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) {
LAB_181cc8a59:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar1->fields).count == (pSVar1->fields).freeCount) {
    do {
      pSVar1 = (__this->fields).airClothesDic;
      if (pSVar1 == (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0)
      goto LAB_181cc8a59;
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>_Add__ + 0x18
                    ) + 0xc0) + 0x90);
      (*(code *)*puVar2)(pSVar1,iVar3,0,2,puVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 9);
  }
  return;
}


// ==== WashClothesInfo$$ChangeWasher @ 181cc8a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesInfo__ChangeWasher(WashClothesInfo_o *__this,int32_t Id,MethodInfo *method)

{
  uint uVar1;
  WashClothesInfo_WashItem_array *pWVar2;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *pSVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar7 = 0;
  if (DAT_1826d55b3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55b3 = '\x01';
  }
  if (Id != (__this->fields).itemID) {
    uVar6 = 0;
    pWVar2 = (__this->fields).xyj;
    if (pWVar2 == (WashClothesInfo_WashItem_array *)0x0) goto LAB_181cc8ba9;
    uVar1 = (uint)pWVar2->max_length;
    for (; (int)uVar6 < (int)uVar1; uVar6 = uVar6 + 1) {
      if (uVar1 <= uVar6) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (Id == pWVar2->m_Items[(int)uVar6].fields.ItemID) {
        (__this->fields).WashTime = pWVar2->m_Items[(int)uVar6].fields.WashTime;
        if ((uint)pWVar2->max_length <= uVar6) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        (__this->fields).MoistureCount = pWVar2->m_Items[(int)uVar6].fields.MoistureCount;
        if ((uint)pWVar2->max_length <= uVar6) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        (__this->fields).DurabilityCount = pWVar2->m_Items[(int)uVar6].fields.DurabilityCount;
        break;
      }
    }
  }
  pSVar3 = (__this->fields).washClothesDic;
  if (pSVar3 != (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0) {
    if ((pSVar3->fields).count == (pSVar3->fields).freeCount) {
      do {
        pSVar3 = (__this->fields).washClothesDic;
        if (pSVar3 == (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0)
        goto LAB_181cc8ba9;
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_SaveWashClothesData>_Add__
                      + 0x18) + 0xc0) + 0x90);
        (*(code *)*puVar4)(pSVar3,iVar7,0,2,puVar4);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 6);
    }
    return;
  }
LAB_181cc8ba9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesInfo$$IsChangeWasher @ 181cc8bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WashClothesInfo__IsChangeWasher(WashClothesInfo_o *__this,MethodInfo *method)

{
  char cVar1;
  int local_98 [4];
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *local_88;
  ulonglong uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  int *local_60;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *local_50;
  ulonglong uStack_48;
  undefined8 local_40;
  longlong lStack_38;
  undefined8 local_30;
  
  if (DAT_1826d5638 == '\0') {
    local_88 = (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576ac + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5638 = '\x01';
  }
  local_60 = local_98;
  local_50 = (__this->fields).washClothesDic;
  if (local_50 == (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68 = 2;
  uStack_80 = (ulonglong)(uint)(local_50->fields).version;
  uStack_48 = uStack_80;
  local_40 = 0;
  lStack_38 = 0;
  local_30 = 2;
  local_88 = local_50;
  do {
    cVar1 = FUN_180c828a0(&local_50,
                          Method_System_Collections_Generic_Dictionary_Enumerator<int,_SaveWashClothesData>_MoveNext__
                         );
    if (cVar1 == '\0') {
      local_98[0] = 0x3c;
      goto LAB_181cc8d03;
    }
  } while (lStack_38 == 0);
  local_98[0] = 0x3e;
LAB_181cc8d03:
  return local_98[0] != 0x3e;
}


// ==== WashClothesInfo$$.ctor @ 181cc8d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesInfo___ctor(WashClothesInfo_o *__this,MethodInfo *method)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  WashClothesInfo_WashItem_array *pWVar5;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *pSVar6;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d561e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d561e = '\x01';
  }
  pWVar5 = (WashClothesInfo_WashItem_array *)FUN_18010dcc0(WashClothesInfo_WashItem___TypeInfo,4);
  uVar8 = _UNK_182366d78;
  if (pWVar5 != (WashClothesInfo_WashItem_array *)0x0) {
    uVar1 = (uint)pWVar5->max_length;
    if (uVar1 == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    uVar3 = _UNK_182366d74;
    pWVar5->m_Items[0].fields.ItemID = _DAT_182366d70;
    uVar4 = _UNK_182366d78;
    pWVar5->m_Items[0].fields.Capacity = uVar3;
    _UNK_182366d78 = (undefined4)uVar8;
    _UNK_182366d7c = SUB84(uVar8,4);
    uVar3 = _UNK_182366d7c;
    pWVar5->m_Items[0].fields.WashTime = _UNK_182366d78;
    _UNK_182366d78 = uVar4;
    pWVar5->m_Items[0].fields.MoistureCount = uVar3;
    pWVar5->m_Items[0].fields.DurabilityCount = 5;
    uVar8 = _UNK_182366d68;
    if (uVar1 < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    uVar3 = _UNK_182366d64;
    pWVar5->m_Items[1].fields.ItemID = _DAT_182366d60;
    uVar4 = _UNK_182366d68;
    pWVar5->m_Items[1].fields.Capacity = uVar3;
    _UNK_182366d68 = (undefined4)uVar8;
    _UNK_182366d6c = SUB84(uVar8,4);
    uVar3 = _UNK_182366d6c;
    pWVar5->m_Items[1].fields.WashTime = _UNK_182366d68;
    _UNK_182366d68 = uVar4;
    pWVar5->m_Items[1].fields.MoistureCount = uVar3;
    pWVar5->m_Items[1].fields.DurabilityCount = 5;
    uVar8 = _UNK_182366d58;
    if (uVar1 < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    uVar3 = _UNK_182366d54;
    pWVar5->m_Items[2].fields.ItemID = _DAT_182366d50;
    uVar4 = _UNK_182366d58;
    pWVar5->m_Items[2].fields.Capacity = uVar3;
    _UNK_182366d58 = (undefined4)uVar8;
    _UNK_182366d5c = SUB84(uVar8,4);
    uVar3 = _UNK_182366d5c;
    pWVar5->m_Items[2].fields.WashTime = _UNK_182366d58;
    _UNK_182366d58 = uVar4;
    pWVar5->m_Items[2].fields.MoistureCount = uVar3;
    pWVar5->m_Items[2].fields.DurabilityCount = 5;
    uVar8 = _UNK_182366c08;
    if (uVar1 < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    uVar3 = _UNK_182366c04;
    pWVar5->m_Items[3].fields.ItemID = _DAT_182366c00;
    uVar4 = _UNK_182366c08;
    pWVar5->m_Items[3].fields.Capacity = uVar3;
    _UNK_182366c08 = (undefined4)uVar8;
    _UNK_182366c0c = SUB84(uVar8,4);
    uVar3 = _UNK_182366c0c;
    pWVar5->m_Items[3].fields.WashTime = _UNK_182366c08;
    _UNK_182366c08 = uVar4;
    pWVar5->m_Items[3].fields.MoistureCount = uVar3;
    pWVar5->m_Items[3].fields.DurabilityCount = 5;
    (__this->fields).xyj = pWVar5;
    pWVar5 = (WashClothesInfo_WashItem_array *)FUN_18010dcc0(WashClothesInfo_WashItem___TypeInfo,3);
    uVar8 = _UNK_182366d28;
    if (pWVar5 != (WashClothesInfo_WashItem_array *)0x0) {
      uVar1 = (uint)pWVar5->max_length;
      if (uVar1 == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      uVar3 = _UNK_182366d24;
      pWVar5->m_Items[0].fields.ItemID = _DAT_182366d20;
      uVar4 = _UNK_182366d28;
      pWVar5->m_Items[0].fields.Capacity = uVar3;
      _UNK_182366d28 = (undefined4)uVar8;
      _UNK_182366d2c = SUB84(uVar8,4);
      uVar3 = _UNK_182366d2c;
      pWVar5->m_Items[0].fields.WashTime = _UNK_182366d28;
      _UNK_182366d28 = uVar4;
      pWVar5->m_Items[0].fields.MoistureCount = uVar3;
      pWVar5->m_Items[0].fields.DurabilityCount = 0;
      uVar8 = _UNK_182366d38;
      if (uVar1 < 2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      uVar3 = _UNK_182366d34;
      pWVar5->m_Items[1].fields.ItemID = _DAT_182366d30;
      uVar4 = _UNK_182366d38;
      pWVar5->m_Items[1].fields.Capacity = uVar3;
      _UNK_182366d38 = (undefined4)uVar8;
      _UNK_182366d3c = SUB84(uVar8,4);
      uVar3 = _UNK_182366d3c;
      pWVar5->m_Items[1].fields.WashTime = _UNK_182366d38;
      _UNK_182366d38 = uVar4;
      pWVar5->m_Items[1].fields.MoistureCount = uVar3;
      pWVar5->m_Items[1].fields.DurabilityCount = 0;
      uVar8 = _UNK_182366d48;
      if (uVar1 < 3) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      uVar3 = _UNK_182366d44;
      pWVar5->m_Items[2].fields.ItemID = _DAT_182366d40;
      uVar4 = _UNK_182366d48;
      pWVar5->m_Items[2].fields.Capacity = uVar3;
      _UNK_182366d48 = (undefined4)uVar8;
      _UNK_182366d4c = SUB84(uVar8,4);
      uVar3 = _UNK_182366d4c;
      pWVar5->m_Items[2].fields.WashTime = _UNK_182366d48;
      _UNK_182366d48 = uVar4;
      pWVar5->m_Items[2].fields.MoistureCount = uVar3;
      pWVar5->m_Items[2].fields.DurabilityCount = 0;
      (__this->fields).fangzi = pWVar5;
      (__this->fields).WashTime = 1;
      (__this->fields).MoistureSub = 4.167;
      (__this->fields).DurabilityCount = 5;
      pSVar6 = (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)
               FUN_18011e230(
                            System_Collections_Generic_Dictionary<int,_SaveWashClothesData>_TypeInfo
                            );
      if (pSVar6 != (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0) {
        puVar2 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_SaveWashClothesData>__ctor__
                     + 0x18) + 0xc0);
        (*(code *)*puVar2)(pSVar6,0,0,puVar2);
        (__this->fields).washClothesDic = pSVar6;
        pSVar7 = (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)
                 FUN_18011e230(System_Collections_Generic_Dictionary<int,_ClothesSaveData>_TypeInfo)
        ;
        if (pSVar7 != (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) {
          puVar2 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>__ctor__ +
                       0x18) + 0xc0);
          (*(code *)*puVar2)(pSVar7,0,0,puVar2);
          (__this->fields).airClothesDic = pSVar7;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


