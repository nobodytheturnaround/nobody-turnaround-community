// ==== ChefPoolCfg$$Init @ 181d46bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefPoolCfg__Init(ChefPoolCfg_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int iVar3;
  uint uVar4;
  System_String_o *word;
  System_Int32_array *pSVar5;
  undefined8 *puVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  System_Int32_array *pSVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826d587e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10eb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ebc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d587e = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar7);
  (__this->fields).poolFoods = pSVar7;
  word = (__this->fields).poolFood;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar8 = RZInsert__StringToIntArray(word,(MethodInfo *)0x0);
  if (pSVar8 != (System_Int32_array *)0x0) {
    while( true ) {
      uVar4 = (uint)pSVar8->max_length;
      if ((int)uVar4 <= (int)uVar10) {
        return;
      }
      pSVar7 = (__this->fields).poolFoods;
      if (uVar4 <= uVar10) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      iVar2 = pSVar8->m_Items[(int)uVar10];
      if ((pSVar7 == (System_Collections_Generic_List_int__o *)0x0) ||
         (pSVar5 = (pSVar7->fields)._items, pSVar5 == (System_Int32_array *)0x0)) break;
      iVar3 = (pSVar7->fields)._size;
      if (iVar3 == (int)pSVar5->max_length) {
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar6)(pSVar7,iVar3 + 1,puVar6);
      }
      pSVar5 = (pSVar7->fields)._items;
      uVar4 = (pSVar7->fields)._size;
      (pSVar7->fields)._size = uVar4 + 1;
      if (pSVar5 == (System_Int32_array *)0x0) break;
      if ((uint)pSVar5->max_length <= uVar4) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar5->m_Items[(int)uVar4] = iVar2;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      uVar10 = uVar10 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


