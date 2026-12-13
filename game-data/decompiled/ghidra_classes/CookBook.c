// ==== CookBook$$Init @ 1806c7230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookBook__Init(CookBook_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  int32_t iVar2;
  longlong lVar3;
  System_Int32_array *pSVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar7 = 0;
  if (DAT_1826c4149 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13774 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4149 = '\x01';
  }
  pSVar1 = (__this->fields).recipe;
  lVar3 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    *(undefined2 *)(lVar3 + 0x20) = 0x23;
    if (pSVar1 != (System_String_o *)0x0) {
      lVar3 = System_String__SplitInternal(pSVar1,lVar3,0x7fffffff,0,0);
      if (lVar3 != 0) {
        pSVar4 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,*(undefined4 *)(lVar3 + 0x18));
        (__this->fields).recipeList = pSVar4;
        while( true ) {
          if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar7) {
            return;
          }
          pSVar4 = (__this->fields).recipeList;
          if (*(uint *)(lVar3 + 0x18) <= uVar7) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          uVar6 = *(undefined8 *)(lVar3 + 0x20 + (longlong)(int)uVar7 * 8);
          uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar2 = System_Number__ParseInt32(uVar6,7,uVar5);
          if (pSVar4 == (System_Int32_array *)0x0) break;
          if ((uint)pSVar4->max_length <= uVar7) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pSVar4->m_Items[(int)uVar7] = iVar2;
          uVar7 = uVar7 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


