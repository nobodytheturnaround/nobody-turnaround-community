// ==== SmallGame.AttackRange$$ToString @ 18048a710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
SmallGame_AttackRange__ToString(SmallGame_AttackRange_o *__this,MethodInfo *method)

{
  uint16_t *puVar1;
  int iVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_int__int__o *pSVar4;
  int *piVar5;
  char cVar6;
  undefined8 uVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  System_String_o *pSVar11;
  SmallGame_AttackRange_o *local_res8;
  int local_res18 [2];
  undefined4 local_res20;
  int local_d8 [4];
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  System_String_o *local_a8;
  int *local_a0;
  int *local_98;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  System_Object_array *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  
  local_res8 = __this;
  if (DAT_1826c3480 == '\0') {
    local_c8 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa658 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa65c + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3480 = '\x01';
  }
  local_a0 = local_d8;
  local_res20 = 0xffffffff;
  local_98 = local_a0;
  local_a8 = (System_String_o *)System_String__Concat(STR__270fd88,STR_______271fee8,0);
  pSVar4 = (__this->fields).highsHp;
  if (pSVar4 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    uStack_b0 = 2;
    uStack_60 = (pSVar4->fields).version;
    uStack_c0 = (ulonglong)uStack_60;
    local_b8 = 0;
    local_c8._0_4_ = SUB84(pSVar4,0);
    local_c8._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
    local_68 = (undefined4)local_c8;
    uStack_64 = local_c8._4_4_;
    uStack_5c = 0;
    local_58 = 0;
    uStack_50 = 2;
    local_c8 = pSVar4;
    while( true ) {
      pSVar11 = local_a8;
      cVar6 = FUN_181264c70(&local_68,
                            Method_System_Collections_Generic_Dictionary_Enumerator<int,_int>_MoveNext__
                           );
      piVar5 = local_a0;
      pSVar8 = STR________271f228;
      if (cVar6 == '\0') break;
      local_res18[0] = (int)local_58;
      uVar7 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar10 = STR_Rank__0____271fa30;
      if (DAT_1826cd70c == '\0') {
        local_c8 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
        uStack_c0 = 0;
        local_b8 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),
                      &local_c8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826cd70c = '\x01';
      }
      if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(System_ParamsArray_TypeInfo);
      }
      local_70 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
      local_80 = 0;
      local_78 = 0;
      local_88 = uVar7;
      pSVar8 = (System_String_o *)System_String__FormatHelper(0,uVar10,&local_88);
      if (DAT_1826c7a10 == '\0') {
        local_c8 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
        uStack_c0 = 0;
        local_b8 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_c8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if ((pSVar11 == (System_String_o *)0x0) ||
         (iVar2 = (pSVar11->fields).m_stringLength, iVar2 == 0)) {
        if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields).m_stringLength == 0)) {
          pSVar11 = string_TypeInfo->static_fields->Empty;
          goto LAB_18048a9b7;
        }
        local_a8 = pSVar8;
      }
      else if ((pSVar8 == (System_String_o *)0x0) ||
              (iVar3 = (pSVar8->fields).m_stringLength, iVar3 == 0)) {
LAB_18048a9b7:
        local_a8 = pSVar11;
      }
      else {
        pSVar9 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
        System_String__FillStringChecked(pSVar9,0,pSVar11);
        System_String__FillStringChecked(pSVar9,iVar2,pSVar8);
        local_a8 = pSVar9;
      }
    }
    local_res18[0] = 0;
    local_res20 = 0;
    *local_a0 = 0x5e;
    if (*piVar5 == 0x5e) {
      local_res18[0] = -1;
    }
    if (DAT_1826c7a10 == '\0') {
      local_c8 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_c8)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar11 == (System_String_o *)0x0) ||
       (iVar2 = (pSVar11->fields).m_stringLength, iVar2 == 0)) {
      if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields).m_stringLength == 0)) {
        pSVar8 = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((pSVar8 == (System_String_o *)0x0) ||
            (iVar3 = (pSVar8->fields).m_stringLength, iVar3 == 0)) {
      pSVar8 = pSVar11;
    }
    else {
      pSVar9 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
      System_String__FillStringChecked(pSVar9,0,pSVar11,0);
      System_String__FillStringChecked(pSVar9,iVar2,pSVar8,0);
      pSVar8 = pSVar9;
    }
    pSVar4 = (__this->fields).lowsHP;
    local_a8 = pSVar8;
    if (pSVar4 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
      uStack_b0 = 2;
      uStack_60 = (pSVar4->fields).version;
      uStack_c0 = (ulonglong)uStack_60;
      local_b8 = 0;
      local_c8._0_4_ = SUB84(pSVar4,0);
      local_c8._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
      local_68 = (undefined4)local_c8;
      uStack_64 = local_c8._4_4_;
      uStack_5c = 0;
      local_58 = 0;
      uStack_50 = 2;
      local_c8 = pSVar4;
      do {
        while( true ) {
          pSVar11 = local_a8;
          cVar6 = FUN_181264c70(&local_68,
                                Method_System_Collections_Generic_Dictionary_Enumerator<int,_int>_MoveNext__
                               );
          if (cVar6 == '\0') {
            local_a0[(longlong)local_res18[0] + 1] = 0xb6;
            return pSVar11;
          }
          local_res8 = (SmallGame_AttackRange_o *)CONCAT44(local_res8._4_4_,(int)local_58);
          uVar7 = FUN_18011de60(int_TypeInfo,&local_res8);
          uVar10 = STR_Rank__0___271f438;
          if (DAT_1826cd70c == '\0') {
            local_c8 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
            uStack_c0 = 0;
            local_b8 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),
                          &local_c8);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826cd70c = '\x01';
          }
          if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(System_ParamsArray_TypeInfo);
          }
          local_70 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
          local_80 = 0;
          local_78 = 0;
          local_88 = uVar7;
          pSVar8 = (System_String_o *)System_String__FormatHelper(0,uVar10,&local_88,0);
          if (DAT_1826c7a10 == '\0') {
            local_c8 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
            uStack_c0 = 0;
            local_b8 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                          &local_c8);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7a10 = '\x01';
          }
          if (pSVar11 == (System_String_o *)0x0) break;
          iVar2 = (pSVar11->fields).m_stringLength;
          if (iVar2 == 0) break;
          if ((pSVar8 == (System_String_o *)0x0) ||
             (iVar3 = (pSVar8->fields).m_stringLength, iVar3 == 0)) {
LAB_18048adf0:
            local_a8 = pSVar11;
          }
          else {
            pSVar9 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
            if (DAT_1826c7aad == '\0') {
              local_c8 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
              uStack_c0 = 0;
              local_b8 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_c8);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            cVar6 = DAT_1826c7aad;
            iVar3 = (pSVar11->fields).m_stringLength;
            if (pSVar9 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pSVar9->fields).m_stringLength < iVar3) {
              uVar10 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
              System_IndexOutOfRangeException___ctor(uVar10,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,Method_System_String_FillStringChecked__);
            }
            puVar1 = &(pSVar9->fields).m_firstChar;
            System_Buffer__Memcpy(puVar1,&(pSVar11->fields).m_firstChar,iVar3 * 2);
            if (cVar6 == '\0') {
              local_c8 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
              uStack_c0 = 0;
              local_b8 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_c8);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            iVar3 = (pSVar8->fields).m_stringLength;
            if ((pSVar9->fields).m_stringLength - iVar2 < iVar3) {
              uVar10 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
              System_IndexOutOfRangeException___ctor(uVar10,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,Method_System_String_FillStringChecked__);
            }
            System_Buffer__Memcpy(puVar1 + iVar2,&(pSVar8->fields).m_firstChar,iVar3 * 2);
            local_a8 = pSVar9;
          }
        }
        if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields).m_stringLength == 0)) {
          pSVar11 = string_TypeInfo->static_fields->Empty;
          goto LAB_18048adf0;
        }
        local_a8 = pSVar8;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


