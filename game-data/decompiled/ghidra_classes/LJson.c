// ==== LOLMini.LJson$$ToString @ 180ec0680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * LOLMini_LJson__ToString(LOLMini_LJsonValue_o *v,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = LOLMini_LJson__ToString(v,false,(MethodInfo *)0x0);
  return pSVar1;
}


// ==== LOLMini.LJson$$ToString @ 180ec0690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * LOLMini_LJson__ToString(LOLMini_LJsonValue_o *v,bool format,MethodInfo *method)

{
  System_Text_StringBuilder_o *sb;
  System_String_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c791d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e174 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c791d = '\x01';
  }
  sb = (System_Text_StringBuilder_o *)FUN_18011e230(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(sb,0x10);
  LOLMini_LJson__ToStringInternal(v,sb,format - 1,(MethodInfo *)0x0);
  if (sb == (System_Text_StringBuilder_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180ec0750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar1 = (System_String_o *)
           (*(sb->klass->vtable)._3_ToString.methodPtr)(sb,(sb->klass->vtable)._3_ToString.method);
  return pSVar1;
}


// ==== LOLMini.LJson$$ToStringInternal @ 180ec0760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJson__ToStringInternal
               (LOLMini_LJsonValue_o *v,System_Text_StringBuilder_o *sb,int32_t format,
               MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_LJsonValue__o *pSVar2;
  System_Char_array *pSVar3;
  bool bVar4;
  short sVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int32_t iVar8;
  longlong *plVar9;
  System_String_o *pSVar10;
  LOLMini_LJsonValue_o *pLVar11;
  longlong lVar12;
  undefined8 uVar13;
  LOLMini_LJsonObject_o *__this;
  LOLMini_LJsonArray_o *__this_00;
  int index;
  longlong *plVar14;
  uint uVar15;
  
  uVar15 = 0;
  if (DAT_1826c7902 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e16c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7902 = '\x01';
  }
  if (v == (LOLMini_LJsonValue_o *)0x0) goto switchD_180ec080e_caseD_0;
  uVar7 = (*v->klass[1]._1.image)(v,v->klass[1]._1.gc_desc);
  switch(uVar7) {
  case 1:
    plVar9 = (longlong *)(*(code *)v->klass[1]._1.name)(v,v->klass[1]._1.namespaze);
    if (plVar9 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar9 + 0x40) != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar9,bool_TypeInfo);
      }
      uVar13 = STR_false_26fe5f8;
      if ((char)plVar9[2] != '\0') {
        uVar13 = STR_true_26ff3d8;
      }
      if (sb != (System_Text_StringBuilder_o *)0x0) goto LAB_180ec0823;
    }
    break;
  case 2:
    plVar9 = (longlong *)(*(code *)v->klass[1]._1.name)(v,v->klass[1]._1.namespaze);
    if (plVar9 != (longlong *)0x0) {
      plVar14 = (longlong *)0x0;
      if ((System_String_c *)*plVar9 == string_TypeInfo) {
        plVar14 = plVar9;
      }
      if (plVar14 != (longlong *)0x0) {
        if (sb != (System_Text_StringBuilder_o *)0x0) {
          System_Text_StringBuilder__Append(sb,STR___26ffa48,0);
          while ((int)uVar15 < (int)plVar14[2]) {
            sVar5 = System_String__get_Chars(plVar14,uVar15,0);
            switch(sVar5) {
            case 8:
              System_Text_StringBuilder__Append(sb,STR__b_272e920);
              uVar15 = uVar15 + 1;
              break;
            case 9:
              System_Text_StringBuilder__Append(sb,STR__t_272e340);
              uVar15 = uVar15 + 1;
              break;
            case 10:
              System_Text_StringBuilder__Append(sb,STR__n_270aca0);
              uVar15 = uVar15 + 1;
              break;
            case 0xb:
switchD_180ec0924_caseD_b:
              uVar6 = System_String__get_Chars(plVar14,uVar15,0);
              System_Text_StringBuilder__Append(sb,uVar6);
              uVar15 = uVar15 + 1;
              break;
            case 0xc:
              System_Text_StringBuilder__Append(sb,STR__f_272e138);
              uVar15 = uVar15 + 1;
              break;
            case 0xd:
              System_Text_StringBuilder__Append(sb,STR__r_272e090);
              uVar15 = uVar15 + 1;
              break;
            default:
              if (sVar5 == 0x22) {
                System_Text_StringBuilder__Append(sb,STR____272f028);
                uVar15 = uVar15 + 1;
              }
              else {
                if (sVar5 != 0x5c) goto switchD_180ec0924_caseD_b;
                System_Text_StringBuilder__Append(sb,STR____272e278);
                uVar15 = uVar15 + 1;
              }
            }
          }
          uVar13 = STR___26ffa48;
          goto LAB_180ec0823;
        }
        break;
      }
    }
  case 0:
switchD_180ec080e_caseD_0:
    if (sb != (System_Text_StringBuilder_o *)0x0) {
      uVar13 = STR_null_27068a0;
LAB_180ec0823:
      System_Text_StringBuilder__Append(sb,uVar13,0);
      return;
    }
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    uVar13 = (*(v->klass->vtable)._3_ToString.methodPtr)(v,(v->klass->vtable)._3_ToString.method);
    if (sb == (System_Text_StringBuilder_o *)0x0) break;
    goto LAB_180ec0823;
  case 9:
    bVar1 = (LOLMini_LJsonObject_TypeInfo->_2).typeHierarchyDepth;
    if (((v->klass->_2).typeHierarchyDepth < bVar1) ||
       ((v->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)LOLMini_LJsonObject_TypeInfo)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    __this = (LOLMini_LJsonObject_o *)0x0;
    if (bVar4) {
      __this = (LOLMini_LJsonObject_o *)v;
    }
    if (sb != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(sb,0x7b);
      iVar8 = format + 1;
      if (format < 0) {
        iVar8 = format;
      }
      index = 0;
      if (__this != (LOLMini_LJsonObject_o *)0x0) {
        while( true ) {
          if (DAT_1826c787a == '\0') {
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0c0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0c4 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c787a = '\x01';
          }
          pSVar2 = (__this->fields).value;
          if (pSVar2 == (System_Collections_Generic_List_LJsonValue__o *)0x0) goto LAB_180ec0e49;
          if ((pSVar2->fields)._size <= index) break;
          if (index != 0) {
            System_Text_StringBuilder__Append(sb,0x2c);
          }
          if (-1 < format) {
            System_Text_StringBuilder__Append(sb,STR____26e96d0,0);
            System_Text_StringBuilder__Append(sb,9);
          }
          System_Text_StringBuilder__Append(sb,0x22);
          pSVar10 = LOLMini_LJsonObject__GetNameAt(__this,index,(MethodInfo *)0x0);
          System_Text_StringBuilder__Append(sb,pSVar10);
          System_Text_StringBuilder__Append(sb,STR____272e2c8);
          pLVar11 = LOLMini_LJsonObject__GetValueAt(__this,index,(MethodInfo *)0x0);
          LOLMini_LJson__ToStringInternal(pLVar11,sb,iVar8,(MethodInfo *)0x0);
          index = index + 1;
        }
        if (-1 < format) {
          System_Text_StringBuilder__Append(sb,STR____26e96d0,0);
          System_Text_StringBuilder__Append(sb,9,format,0);
        }
        pSVar3 = (sb->fields).m_ChunkChars;
        if (pSVar3 != (System_Char_array *)0x0) {
          uVar15 = (sb->fields).m_ChunkLength;
          if ((int)pSVar3->max_length <= (int)uVar15) {
            System_Text_StringBuilder__Append(sb,0x7d,1);
            return;
          }
          (sb->fields).m_ChunkLength = uVar15 + 1;
          if ((uint)pSVar3->max_length <= uVar15) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pSVar3->m_Items[(int)uVar15] = 0x7d;
          return;
        }
      }
    }
    break;
  case 10:
    bVar1 = (LOLMini_LJsonArray_TypeInfo->_2).typeHierarchyDepth;
    if (((v->klass->_2).typeHierarchyDepth < bVar1) ||
       ((v->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)LOLMini_LJsonArray_TypeInfo)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    __this_00 = (LOLMini_LJsonArray_o *)0x0;
    if (bVar4) {
      __this_00 = (LOLMini_LJsonArray_o *)v;
    }
    if ((sb != (System_Text_StringBuilder_o *)0x0) &&
       (System_Text_StringBuilder__Append(sb), __this_00 != (LOLMini_LJsonArray_o *)0x0)) {
      for (; iVar8 = LOLMini_LJsonArray__get_Count(__this_00,(MethodInfo *)0x0), (int)uVar15 < iVar8
          ; uVar15 = uVar15 + 1) {
        if (uVar15 != 0) {
          System_Text_StringBuilder__Append(sb,0x2c);
        }
        pLVar11 = LOLMini_LJsonArray__get_Item(__this_00,uVar15,(MethodInfo *)0x0);
        LOLMini_LJson__ToStringInternal(pLVar11,sb,format,(MethodInfo *)0x0);
      }
      pSVar3 = (sb->fields).m_ChunkChars;
      if (pSVar3 != (System_Char_array *)0x0) {
        uVar15 = (sb->fields).m_ChunkLength;
        if ((int)pSVar3->max_length <= (int)uVar15) {
          System_Text_StringBuilder__Append(sb,0x5d,1);
          return;
        }
        (sb->fields).m_ChunkLength = uVar15 + 1;
        if ((uint)pSVar3->max_length <= uVar15) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar3->m_Items[(int)uVar15] = 0x5d;
        return;
      }
    }
    break;
  case 0xb:
    if (sb != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(sb,0x27,0);
      uVar13 = (*(code *)v->klass[1]._1.name)(v,v->klass[1]._1.namespaze);
      lVar12 = FUN_18011e180(uVar13,byte___TypeInfo);
      if (lVar12 != 0) {
        for (; (int)uVar15 < (int)*(uint *)(lVar12 + 0x18); uVar15 = uVar15 + 1) {
          if (*(uint *)(lVar12 + 0x18) <= uVar15) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if (STR_0123456789ABCDEF_26e0898 == 0) goto LAB_180ec0e49;
          bVar1 = *(byte *)((longlong)(int)uVar15 + 0x20 + lVar12);
          uVar6 = System_String__get_Chars(STR_0123456789ABCDEF_26e0898,bVar1 >> 4,0);
          System_Text_StringBuilder__Append(sb,uVar6);
          if (STR_0123456789ABCDEF_26e0898 == 0) goto LAB_180ec0e49;
          uVar6 = System_String__get_Chars(STR_0123456789ABCDEF_26e0898,bVar1 & 0xf,0);
          System_Text_StringBuilder__Append(sb,uVar6);
        }
        pSVar3 = (sb->fields).m_ChunkChars;
        if (pSVar3 != (System_Char_array *)0x0) {
          uVar15 = (sb->fields).m_ChunkLength;
          if ((int)pSVar3->max_length <= (int)uVar15) {
            System_Text_StringBuilder__Append(sb,0x27,1);
            return;
          }
          (sb->fields).m_ChunkLength = uVar15 + 1;
          if ((uint)pSVar3->max_length <= uVar15) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pSVar3->m_Items[(int)uVar15] = 0x27;
          return;
        }
      }
    }
    break;
  default:
    uVar13 = thunk_FUN_18011e230(System_Exception_TypeInfo);
    System_Exception___ctor(uVar13,STR________26e1168,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,Method_LOLMini_LJson_ToStringInternal__);
  }
LAB_180ec0e49:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJson$$EncodeStringTo @ 180ec0ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJson__EncodeStringTo
               (System_String_o *text,System_Text_StringBuilder_o *sb,MethodInfo *method)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar3 = 0;
  if (DAT_1826c792a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e130 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e134 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c792a = '\x01';
  }
  if (text == (System_String_o *)0x0) {
LAB_180ec10de:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    if ((text->fields).m_stringLength <= iVar3) {
      return;
    }
    sVar1 = System_String__get_Chars(text,iVar3,0);
    switch(sVar1) {
    case 8:
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec10de;
      System_Text_StringBuilder__Append(sb,STR__b_272e920);
      iVar3 = iVar3 + 1;
      break;
    case 9:
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec10de;
      System_Text_StringBuilder__Append(sb,STR__t_272e340);
      iVar3 = iVar3 + 1;
      break;
    case 10:
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec10de;
      System_Text_StringBuilder__Append(sb,STR__n_270aca0);
      iVar3 = iVar3 + 1;
      break;
    case 0xb:
switchD_180ec0fa4_caseD_b:
      uVar2 = System_String__get_Chars(text,iVar3,0);
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec10de;
      System_Text_StringBuilder__Append(sb,uVar2);
      iVar3 = iVar3 + 1;
      break;
    case 0xc:
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec10de;
      System_Text_StringBuilder__Append(sb,STR__f_272e138);
      iVar3 = iVar3 + 1;
      break;
    case 0xd:
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec10de;
      System_Text_StringBuilder__Append(sb,STR__r_272e090);
      iVar3 = iVar3 + 1;
      break;
    default:
      if (sVar1 == 0x22) {
        if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec10de;
        System_Text_StringBuilder__Append(sb,STR____272f028);
        iVar3 = iVar3 + 1;
      }
      else {
        if (sVar1 != 0x5c) goto switchD_180ec0fa4_caseD_b;
        if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec10de;
        System_Text_StringBuilder__Append(sb,STR____272e278);
        iVar3 = iVar3 + 1;
      }
    }
  } while( true );
}


// ==== LOLMini.LJson$$DecodeStringTo @ 180ec1100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJson__DecodeStringTo
               (System_String_o *text,System_Text_StringBuilder_o *sb,MethodInfo *method)

{
  uint8_t uVar1;
  uint8_t uVar2;
  uint8_t uVar3;
  uint8_t uVar4;
  short sVar5;
  ushort uVar6;
  uint16_t uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = 0;
  if (text == (System_String_o *)0x0) {
LAB_180ec13a4:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
LAB_180ec1131:
  while( true ) {
    if ((text->fields).m_stringLength <= iVar9) {
      return;
    }
    sVar5 = System_String__get_Chars(text,iVar9,0);
    if ((sVar5 == 0x5c) && (iVar10 = iVar9 + 1, iVar10 < (text->fields).m_stringLength)) break;
    if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec13a4;
    System_Text_StringBuilder__Append(sb,sVar5);
    iVar9 = iVar9 + 1;
  }
  uVar6 = System_String__get_Chars(text,iVar10,0);
  if (uVar6 < 0x28) {
    if (uVar6 == 0x22) {
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec13a4;
      System_Text_StringBuilder__Append(sb,0x22);
      iVar9 = iVar9 + 2;
      goto LAB_180ec1131;
    }
    if (uVar6 == 0x27) {
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec13a4;
      System_Text_StringBuilder__Append(sb,0x27);
      iVar9 = iVar9 + 2;
      goto LAB_180ec1131;
    }
LAB_180ec133e:
    uVar8 = System_String__get_Chars(text,iVar10,0);
    if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec13a4;
    System_Text_StringBuilder__Append(sb,uVar8);
  }
  else {
    if (uVar6 == 0x5c) {
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec13a4;
      System_Text_StringBuilder__Append(sb,0x5c);
      iVar9 = iVar9 + 2;
      goto LAB_180ec1131;
    }
    if (uVar6 == 0x6e) {
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec13a4;
      System_Text_StringBuilder__Append(sb,10);
      iVar9 = iVar9 + 2;
      goto LAB_180ec1131;
    }
    if (uVar6 == 0x72) {
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec13a4;
      System_Text_StringBuilder__Append(sb,0xd);
      iVar9 = iVar9 + 2;
      goto LAB_180ec1131;
    }
    if (uVar6 == 0x73) goto LAB_180ec133e;
    if (uVar6 == 0x74) {
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec13a4;
      System_Text_StringBuilder__Append(sb,9);
      iVar9 = iVar9 + 2;
      goto LAB_180ec1131;
    }
    if (uVar6 != 0x75) goto LAB_180ec133e;
    if (iVar9 + 5 < (text->fields).m_stringLength) {
      uVar7 = System_String__get_Chars(text,iVar9 + 2,0);
      uVar1 = LOLMini_LJson__HexCharToVal(uVar7,(MethodInfo *)0x0);
      uVar7 = System_String__get_Chars(text);
      uVar2 = LOLMini_LJson__HexCharToVal(uVar7,(MethodInfo *)0x0);
      uVar7 = System_String__get_Chars(text);
      uVar3 = LOLMini_LJson__HexCharToVal(uVar7,(MethodInfo *)0x0);
      uVar7 = System_String__get_Chars(text);
      uVar4 = LOLMini_LJson__HexCharToVal(uVar7,(MethodInfo *)0x0);
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180ec13a4;
      System_Text_StringBuilder__Append(sb,CONCAT11(uVar1 << 4 | uVar2,uVar4 | uVar3 << 4));
      iVar9 = iVar9 + 6;
      goto LAB_180ec1131;
    }
  }
  iVar9 = iVar9 + 2;
  goto LAB_180ec1131;
}


// ==== LOLMini.LJson$$EncodeString @ 180ec13b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * LOLMini_LJson__EncodeString(System_String_o *text,MethodInfo *method)

{
  short sVar1;
  undefined2 uVar2;
  longlong *plVar3;
  System_String_o *pSVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar5 = 0;
  if (DAT_1826c7867 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e138 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e13c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7867 = '\x01';
  }
  plVar3 = (longlong *)FUN_18011e230(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(plVar3,0x10);
  if (DAT_1826c792a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e130 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e134 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c792a = '\x01';
  }
  if (text != (System_String_o *)0x0) {
    while (iVar5 < (text->fields).m_stringLength) {
      sVar1 = System_String__get_Chars(text,iVar5,0);
      switch(sVar1) {
      case 8:
        if (plVar3 == (longlong *)0x0) goto LAB_180ec162d;
        System_Text_StringBuilder__Append(plVar3,STR__b_272e920);
        iVar5 = iVar5 + 1;
        break;
      case 9:
        if (plVar3 == (longlong *)0x0) goto LAB_180ec162d;
        System_Text_StringBuilder__Append(plVar3,STR__t_272e340);
        iVar5 = iVar5 + 1;
        break;
      case 10:
        if (plVar3 == (longlong *)0x0) goto LAB_180ec162d;
        System_Text_StringBuilder__Append(plVar3,STR__n_270aca0);
        iVar5 = iVar5 + 1;
        break;
      case 0xb:
switchD_180ec14d7_caseD_b:
        uVar2 = System_String__get_Chars(text,iVar5,0);
        if (plVar3 == (longlong *)0x0) goto LAB_180ec162d;
        System_Text_StringBuilder__Append(plVar3,uVar2);
        iVar5 = iVar5 + 1;
        break;
      case 0xc:
        if (plVar3 == (longlong *)0x0) goto LAB_180ec162d;
        System_Text_StringBuilder__Append(plVar3,STR__f_272e138);
        iVar5 = iVar5 + 1;
        break;
      case 0xd:
        if (plVar3 == (longlong *)0x0) goto LAB_180ec162d;
        System_Text_StringBuilder__Append(plVar3,STR__r_272e090);
        iVar5 = iVar5 + 1;
        break;
      default:
        if (sVar1 == 0x22) {
          if (plVar3 == (longlong *)0x0) goto LAB_180ec162d;
          System_Text_StringBuilder__Append(plVar3,STR____272f028);
          iVar5 = iVar5 + 1;
        }
        else {
          if (sVar1 != 0x5c) goto switchD_180ec14d7_caseD_b;
          if (plVar3 == (longlong *)0x0) goto LAB_180ec162d;
          System_Text_StringBuilder__Append(plVar3,STR____272e278);
          iVar5 = iVar5 + 1;
        }
      }
    }
    if (plVar3 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180ec1626. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar4 = (System_String_o *)
               (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
      return pSVar4;
    }
  }
LAB_180ec162d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJson$$DecodeString @ 180ec1650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * LOLMini_LJson__DecodeString(System_String_o *text,MethodInfo *method)

{
  uint8_t uVar1;
  uint8_t uVar2;
  uint8_t uVar3;
  uint8_t uVar4;
  short sVar5;
  ushort uVar6;
  uint16_t uVar7;
  undefined2 uVar8;
  longlong *plVar9;
  System_String_o *pSVar10;
  int iVar11;
  int iVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar12 = 0;
  if (DAT_1826c7915 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e128 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e12c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7915 = '\x01';
  }
  plVar9 = (longlong *)FUN_18011e230(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(plVar9,0x10);
  if (text != (System_String_o *)0x0) {
LAB_180ec16f0:
    do {
      if ((text->fields).m_stringLength <= iVar12) goto LAB_180ec1948;
      sVar5 = System_String__get_Chars(text,iVar12,0);
      if ((sVar5 == 0x5c) && (iVar11 = iVar12 + 1, iVar11 < (text->fields).m_stringLength)) {
        uVar6 = System_String__get_Chars(text,iVar11,0);
        if (uVar6 < 0x28) {
          if (uVar6 == 0x22) {
            if (plVar9 == (longlong *)0x0) break;
            System_Text_StringBuilder__Append(plVar9,0x22);
            iVar12 = iVar12 + 2;
            goto LAB_180ec16f0;
          }
          if (uVar6 == 0x27) {
            if (plVar9 == (longlong *)0x0) break;
            System_Text_StringBuilder__Append(plVar9,0x27);
            iVar12 = iVar12 + 2;
            goto LAB_180ec16f0;
          }
LAB_180ec1901:
          uVar8 = System_String__get_Chars(text,iVar11,0);
          if (plVar9 == (longlong *)0x0) break;
          System_Text_StringBuilder__Append(plVar9,uVar8);
        }
        else {
          if (uVar6 == 0x5c) {
            if (plVar9 == (longlong *)0x0) break;
            System_Text_StringBuilder__Append(plVar9,0x5c);
            iVar12 = iVar12 + 2;
            goto LAB_180ec16f0;
          }
          if (uVar6 == 0x6e) {
            if (plVar9 == (longlong *)0x0) break;
            System_Text_StringBuilder__Append(plVar9,10);
            iVar12 = iVar12 + 2;
            goto LAB_180ec16f0;
          }
          if (uVar6 == 0x72) {
            if (plVar9 == (longlong *)0x0) break;
            System_Text_StringBuilder__Append(plVar9,0xd);
            iVar12 = iVar12 + 2;
            goto LAB_180ec16f0;
          }
          if (uVar6 == 0x73) goto LAB_180ec1901;
          if (uVar6 == 0x74) {
            if (plVar9 == (longlong *)0x0) break;
            System_Text_StringBuilder__Append(plVar9,9);
            iVar12 = iVar12 + 2;
            goto LAB_180ec16f0;
          }
          if (uVar6 != 0x75) goto LAB_180ec1901;
          if (iVar12 + 5 < (text->fields).m_stringLength) {
            uVar7 = System_String__get_Chars(text,iVar12 + 2,0);
            uVar1 = LOLMini_LJson__HexCharToVal(uVar7,(MethodInfo *)0x0);
            uVar7 = System_String__get_Chars(text);
            uVar2 = LOLMini_LJson__HexCharToVal(uVar7,(MethodInfo *)0x0);
            uVar7 = System_String__get_Chars(text);
            uVar3 = LOLMini_LJson__HexCharToVal(uVar7,(MethodInfo *)0x0);
            uVar7 = System_String__get_Chars(text);
            uVar4 = LOLMini_LJson__HexCharToVal(uVar7,(MethodInfo *)0x0);
            if (plVar9 == (longlong *)0x0) break;
            System_Text_StringBuilder__Append
                      (plVar9,CONCAT11(uVar1 << 4 | uVar2,uVar4 | uVar3 << 4));
            iVar12 = iVar12 + 6;
            goto LAB_180ec16f0;
          }
        }
        iVar12 = iVar12 + 2;
        goto LAB_180ec16f0;
      }
      if (plVar9 == (longlong *)0x0) break;
      System_Text_StringBuilder__Append(plVar9,sVar5);
      iVar12 = iVar12 + 1;
    } while( true );
  }
LAB_180ec197f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180ec1948:
  if (plVar9 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180ec1978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar10 = (System_String_o *)
              (**(code **)(*plVar9 + 0x160))(plVar9,*(undefined8 *)(*plVar9 + 0x168));
    return pSVar10;
  }
  goto LAB_180ec197f;
}


// ==== LOLMini.LJson$$Parse @ 180ec1990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonValue_o * LOLMini_LJson__Parse(System_String_o *text,MethodInfo *method)

{
  LOLMini_LJsonValue_o *pLVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int32_t local_res8 [4];
  int local_res18 [4];
  
  if (DAT_1826c7847 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e158 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e15c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7847 = '\x01';
  }
  local_res8[0] = 0;
  LOLMini_LJson___________(text,local_res8,(MethodInfo *)0x0);
  pLVar1 = LOLMini_LJson__ParseValue(text,local_res8,(MethodInfo *)0x0);
  LOLMini_LJson___________(text,local_res8,(MethodInfo *)0x0);
  if (text == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (local_res8[0] != (text->fields).m_stringLength) {
    local_res18[0] = local_res8[0];
    uVar2 = il2cpp_value_box(int_TypeInfo,local_res18);
    uVar2 = System_String__Concat
                      (STR_Invalid_Json_Format_at_index__26e0e90,uVar2,STR___Too_more_data__26e0280,
                       0);
    uVar3 = thunk_FUN_18011e230(System_Exception_TypeInfo);
    System_Exception___ctor(uVar3,uVar2,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,Method_LOLMini_LJson_Parse__);
  }
  return pLVar1;
}


// ==== LOLMini.LJson$$��������� @ 180ec1bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJson___________
               (System_String_o *text,int32_t *index,MethodInfo *method)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c786a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e160 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e164 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c786a = '\x01';
  }
  if (text == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (text->fields).m_stringLength;
  iVar4 = *index;
  while( true ) {
    if (iVar1 <= iVar4) {
      return;
    }
    uVar3 = System_String__get_Chars(text,iVar4,0);
    if ((((char_TypeInfo->_2).bitflags2 & 2) != 0) && ((char_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = System_Char__IsWhiteSpace(uVar3,0);
    if (cVar2 == '\0') break;
    iVar4 = *index + 1;
    *index = iVar4;
  }
  return;
}


// ==== LOLMini.LJson$$IsNameChar @ 180ec1cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_LJson__IsNameChar(uint16_t ch,MethodInfo *method)

{
  if (((ushort)(ch - 0x61) < 0x1a) ||
     (((ushort)(ch - 0x30) < 0x2b && ((0x7fffffe03ffU >> ((ulonglong)(ch - 0x30) & 0x3f) & 1) != 0))
     )) {
    return true;
  }
  return ch == 0x5f;
}


// ==== LOLMini.LJson$$ParseValue @ 180ec1cf0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonValue_o *
LOLMini_LJson__ParseValue(System_String_o *text,int32_t *index,MethodInfo *method)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  LOLMini_LJsonDataValue_o *pLVar11;
  void *pvVar12;
  LOLMini_LJsonValue_o *pLVar13;
  System_String_o *pSVar14;
  LOLMini_LJsonArray_o *__this;
  System_Collections_Generic_List_LJsonValue__o *pSVar15;
  LOLMini_LJsonValue_c *pLVar16;
  LOLMini_LJsonValue_o *pLVar17;
  char cVar18;
  int32_t iVar19;
  char cVar20;
  uint uVar21;
  uint32_t local_res8 [2];
  int32_t local_res10 [2];
  double local_res20;
  uint64_t local_68;
  int64_t local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar21 = 0;
  if (DAT_1826c78fd == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e150 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e154 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78fd = '\x01';
  }
  local_res10[0] = 0;
  local_res8[0] = 0;
  local_60 = 0;
  local_68 = 0;
  local_res20 = 0.0;
  if (text != (System_String_o *)0x0) {
    sVar4 = System_String__get_Chars(text,*index);
    if (sVar4 == 0x7b) {
      *index = *index + 1;
      pLVar13 = (LOLMini_LJsonValue_o *)FUN_18011e230(LOLMini_LJsonObject_TypeInfo);
      if (DAT_1826c78c1 == '\0') {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0b8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0bc + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c78c1 = '\x01';
      }
      pLVar16 = (LOLMini_LJsonValue_c *)
                FUN_18011e230(System_Collections_Generic_List<LJsonValue>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pLVar16,Method_System_Collections_Generic_List<LJsonValue>__ctor__);
      pLVar13[1].klass = pLVar16;
      LOLMini_LJson___________(text,index,(MethodInfo *)0x0);
      sVar4 = System_String__get_Chars(text,*index,0);
      iVar7 = *index;
      if (sVar4 == 0x7d) {
        *index = iVar7 + 1;
        return pLVar13;
      }
      do {
        sVar4 = System_String__get_Chars(text,iVar7,0);
        if ((sVar4 == 0x22) || (sVar4 == 0x27)) {
          iVar8 = *index + 1;
          *index = iVar8;
          iVar7 = iVar8;
          while( true ) {
            sVar5 = System_String__get_Chars(text,iVar7,0);
            iVar7 = *index;
            if (sVar5 == sVar4) break;
            iVar7 = iVar7 + 1;
            *index = iVar7;
          }
          if (iVar8 == iVar7) {
            uVar9 = thunk_FUN_18011e230(System_Exception_TypeInfo);
            System_Exception___ctor(uVar9,STR_Empty_name_26e0d58,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,Method_LOLMini_LJson_ParseValue__);
          }
          pSVar14 = (System_String_o *)System_String__Substring(text,iVar8,iVar7 - iVar8,0);
          *index = *index + 1;
        }
        else {
          iVar7 = *index;
          iVar8 = iVar7;
          while( true ) {
            sVar4 = System_String__get_Chars(text,iVar8,0);
            iVar8 = *index;
            if ((((0x19 < (ushort)(sVar4 - 0x61U)) && (0x19 < (ushort)(sVar4 - 0x41U))) &&
                (9 < (ushort)(sVar4 - 0x30U))) && (sVar4 != 0x5f)) break;
            iVar8 = iVar8 + 1;
            *index = iVar8;
          }
          if (iVar7 == iVar8) {
            uVar9 = thunk_FUN_18011e230(System_Exception_TypeInfo);
            System_Exception___ctor(uVar9,STR_Empty_name_26e0d58,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,Method_LOLMini_LJson_ParseValue__);
          }
          pSVar14 = (System_String_o *)System_String__Substring(text,iVar7,iVar8 - iVar7,0);
        }
        LOLMini_LJson___________(text,index,(MethodInfo *)0x0);
        sVar4 = System_String__get_Chars(text,*index);
        if (sVar4 != 0x3a) {
          uVar9 = thunk_FUN_18011e230(System_Exception_TypeInfo);
          System_Exception___ctor(uVar9,STR_Missing_____26dfc08,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,Method_LOLMini_LJson_ParseValue__);
        }
        *index = *index + 1;
        if (DAT_1826c786a == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e160 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e164 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c786a = '\x01';
        }
        iVar7 = (text->fields).m_stringLength;
        iVar8 = *index;
        while (iVar8 < iVar7) {
          uVar6 = System_String__get_Chars(text,iVar8);
          if ((((char_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((char_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar3 = System_Char__IsWhiteSpace(uVar6,0);
          if (cVar3 == '\0') break;
          iVar8 = *index + 1;
          *index = iVar8;
        }
        pLVar17 = LOLMini_LJson__ParseValue(text,index,(MethodInfo *)0x0);
        if (DAT_1826c78f5 == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e010 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e014 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c78f5 = '\x01';
        }
        if (pLVar17 == (LOLMini_LJsonValue_o *)0x0) {
          pLVar17 = (LOLMini_LJsonValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
          *(undefined4 *)&pLVar17[1].klass = 0;
          pLVar17[1].monitor = (void *)0x0;
          if (pLVar17 == (LOLMini_LJsonValue_o *)0x0) goto LAB_180ec289d;
        }
        (pLVar17->fields).name = pSVar14;
        pLVar16 = pLVar13[1].klass;
        if (pLVar16 == (LOLMini_LJsonValue_c *)0x0) goto LAB_180ec289d;
        iVar7 = *(int *)&(pLVar16->_1).namespaze;
        pcVar2 = (pLVar16->_1).name;
        if (pcVar2 == (char *)0x0) goto LAB_180ec289d;
        if (iVar7 == *(int *)(pcVar2 + 0x18)) {
          (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_List<LJsonValue>_Add__ + 0x18) + 0xc0)
                      + 0x60))(pLVar16,iVar7 + 1);
        }
        pcVar2 = (pLVar16->_1).name;
        uVar21 = *(uint *)&(pLVar16->_1).namespaze;
        *(uint *)&(pLVar16->_1).namespaze = uVar21 + 1;
        if (pcVar2 == (char *)0x0) goto LAB_180ec289d;
        if (*(uint *)(pcVar2 + 0x18) <= uVar21) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        *(LOLMini_LJsonValue_o **)(pcVar2 + (longlong)(int)uVar21 * 8 + 0x20) = pLVar17;
        piVar1 = (int *)((longlong)&(pLVar16->_1).namespaze + 4);
        *piVar1 = *piVar1 + 1;
        if (DAT_1826c786a == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e160 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e164 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c786a = '\x01';
        }
        iVar7 = (text->fields).m_stringLength;
        iVar8 = *index;
        while (iVar8 < iVar7) {
          uVar6 = System_String__get_Chars(text,iVar8,0);
          if ((((char_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((char_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar3 = System_Char__IsWhiteSpace(uVar6,0);
          if (cVar3 == '\0') break;
          iVar8 = *index + 1;
          *index = iVar8;
        }
        sVar4 = System_String__get_Chars(text,*index,0);
        if (sVar4 != 0x2c) {
          if (sVar4 != 0x7d) {
            uVar9 = thunk_FUN_18011e230(System_Exception_TypeInfo);
            System_Exception___ctor(uVar9,STR_Missing_____26e1030,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,Method_LOLMini_LJson_ParseValue__);
          }
          *index = *index + 1;
          return pLVar13;
        }
        *index = *index + 1;
        if (DAT_1826c786a == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e160 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e164 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c786a = '\x01';
        }
        iVar7 = (text->fields).m_stringLength;
        iVar8 = *index;
        while (iVar8 < iVar7) {
          uVar6 = System_String__get_Chars(text,iVar8,0);
          if ((((char_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((char_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar3 = System_Char__IsWhiteSpace(uVar6,0);
          if (cVar3 == '\0') break;
          iVar8 = *index + 1;
          *index = iVar8;
        }
        iVar7 = *index;
      } while( true );
    }
    if (sVar4 == 0x5b) {
      *index = *index + 1;
      __this = (LOLMini_LJsonArray_o *)FUN_18011e230(LOLMini_LJsonArray_TypeInfo);
      if (DAT_1826c7879 == '\0') {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df90 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df94 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7879 = '\x01';
      }
      pSVar15 = (System_Collections_Generic_List_LJsonValue__o *)
                FUN_18011e230(System_Collections_Generic_List<LJsonValue>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar15,Method_System_Collections_Generic_List<LJsonValue>__ctor__);
      (__this->fields).value = pSVar15;
      LOLMini_LJson___________(text,index,(MethodInfo *)0x0);
      sVar4 = System_String__get_Chars(text,*index);
      if (sVar4 != 0x5d) {
        while( true ) {
          pLVar13 = LOLMini_LJson__ParseValue(text,index,(MethodInfo *)0x0);
          LOLMini_LJsonArray__AddValue(__this,pLVar13,(MethodInfo *)0x0);
          LOLMini_LJson___________(text,index,(MethodInfo *)0x0);
          sVar4 = System_String__get_Chars(text,*index);
          if (sVar4 != 0x2c) break;
          *index = *index + 1;
          LOLMini_LJson___________(text,index,(MethodInfo *)0x0);
        }
        if (sVar4 != 0x5d) {
          uVar9 = thunk_FUN_18011e230(System_Exception_TypeInfo);
          System_Exception___ctor(uVar9,STR_Missing_____26e1030,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,Method_LOLMini_LJson_ParseValue__);
        }
      }
      *index = *index + 1;
      return (LOLMini_LJsonValue_o *)__this;
    }
    if (sVar4 == 0x22) {
      pSVar14 = LOLMini_LJson__ParseString(text,index,(MethodInfo *)0x0);
      pLVar13 = (LOLMini_LJsonValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
      *(undefined4 *)&pLVar13[1].klass = 2;
      pLVar13[1].monitor = pSVar14;
      return pLVar13;
    }
    if (sVar4 != 0x27) {
      if (sVar4 == 0x74) {
        sVar4 = System_String__get_Chars(text,*index + 1);
        if (((sVar4 == 0x72) && (sVar4 = System_String__get_Chars(text,*index + 2), sVar4 == 0x75))
           && (sVar4 = System_String__get_Chars(text,*index + 3), sVar4 == 0x65)) {
          *index = *index + 4;
          pLVar11 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
          LOLMini_LJsonDataValue___ctor(pLVar11,true,(MethodInfo *)0x0);
          return (LOLMini_LJsonValue_o *)pLVar11;
        }
      }
      else if (sVar4 == 0x66) {
        sVar4 = System_String__get_Chars(text,*index + 1);
        if (((sVar4 == 0x61) && (sVar4 = System_String__get_Chars(text,*index + 2), sVar4 == 0x6c))
           && ((sVar4 = System_String__get_Chars(text,*index + 3), sVar4 == 0x73 &&
               (sVar4 = System_String__get_Chars(text), sVar4 == 0x65)))) {
          *index = *index + 5;
          pLVar11 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
          LOLMini_LJsonDataValue___ctor(pLVar11,false,(MethodInfo *)0x0);
          return (LOLMini_LJsonValue_o *)pLVar11;
        }
      }
      else if (sVar4 == 0x6e) {
        sVar4 = System_String__get_Chars(text,*index + 1,0);
        if (((sVar4 == 0x75) && (sVar4 = System_String__get_Chars(text,*index + 2,0), sVar4 == 0x6c)
            ) && (sVar4 = System_String__get_Chars(text,*index + 3,0), sVar4 == 0x6c)) {
          *index = *index + 4;
          return (LOLMini_LJsonValue_o *)0x0;
        }
      }
      else if (((ushort)(sVar4 - 0x2dU) < 2) || ((ushort)(sVar4 - 0x30U) < 10)) {
        iVar19 = *index;
        do {
          iVar19 = iVar19 + 1;
          sVar4 = System_String__get_Chars(text,iVar19,0);
          if (0x38 < (ushort)(sVar4 - 0x2dU)) break;
        } while ((0x100000001001ffbU >> ((ulonglong)(ushort)(sVar4 - 0x2dU) & 0x3f) & 1) != 0);
        uVar9 = System_String__Substring(text,*index,iVar19 - *index,0);
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        cVar3 = System_Number__TryParseInt32(uVar9,7,uVar10,local_res10,0);
        if (cVar3 != '\0') {
          *index = iVar19;
          pLVar11 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
          LOLMini_LJsonDataValue___ctor(pLVar11,local_res10[0],(MethodInfo *)0x0);
          return (LOLMini_LJsonValue_o *)pLVar11;
        }
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        cVar3 = System_Number__TryParseUInt32(uVar9,7,uVar10,local_res8,0);
        if (cVar3 != '\0') {
          *index = iVar19;
          pLVar11 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
          LOLMini_LJsonDataValue___ctor(pLVar11,local_res8[0],(MethodInfo *)0x0);
          return (LOLMini_LJsonValue_o *)pLVar11;
        }
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        cVar3 = System_Number__TryParseInt64(uVar9,7,uVar10,&local_60,0);
        if (cVar3 != '\0') {
          *index = iVar19;
          pLVar11 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
          LOLMini_LJsonDataValue___ctor(pLVar11,local_60,(MethodInfo *)0x0);
          return (LOLMini_LJsonValue_o *)pLVar11;
        }
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        cVar3 = System_Number__TryParseUInt64(uVar9,7,uVar10,&local_68,0);
        if (cVar3 != '\0') {
          *index = iVar19;
          pLVar11 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
          LOLMini_LJsonDataValue___ctor(pLVar11,local_68,(MethodInfo *)0x0);
          return (LOLMini_LJsonValue_o *)pLVar11;
        }
        if ((((double_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((double_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar3 = System_Double__TryParse(uVar9,&local_res20);
        if (cVar3 != '\0') {
          *index = iVar19;
          pLVar11 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
          LOLMini_LJsonDataValue___ctor(pLVar11,local_res20,(MethodInfo *)0x0);
          return (LOLMini_LJsonValue_o *)pLVar11;
        }
      }
      uVar9 = thunk_FUN_18011e230(System_Exception_TypeInfo);
      System_Exception___ctor(uVar9,STR_Invalid_value_data_26e0fd0,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,Method_LOLMini_LJson_ParseValue__);
    }
    *index = *index + 1;
    iVar7 = System_String__IndexOf(text,0x27,*index,(text->fields).m_stringLength - *index,0);
    if (iVar7 < 0) {
      uVar9 = thunk_FUN_18011e230(System_Exception_TypeInfo);
      System_Exception___ctor(uVar9,STR_Missing_____26e0920,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,Method_LOLMini_LJson_ParseValue__);
    }
    if ((iVar7 - *index & 1U) != 0) {
      uVar9 = thunk_FUN_18011e230(System_Exception_TypeInfo);
      System_Exception___ctor(uVar9,STR_Invalid_Binary_data_26e1278,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,Method_LOLMini_LJson_ParseValue__);
    }
    pvVar12 = (void *)FUN_18010dcc0(byte___TypeInfo,(iVar7 - *index) / 2);
    if (pvVar12 != (void *)0x0) {
      while( true ) {
        if (*(int *)((longlong)pvVar12 + 0x18) <= (int)uVar21) {
          *index = *index + 1;
          pLVar13 = (LOLMini_LJsonValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
          *(undefined4 *)&pLVar13[1].klass = 0xb;
          pLVar13[1].monitor = pvVar12;
          return pLVar13;
        }
        sVar4 = System_String__get_Chars(text,*index,0);
        if ((ushort)(sVar4 - 0x30U) < 10) {
          cVar20 = (char)sVar4 * '\x10';
          cVar3 = cVar20 + -0x30;
        }
        else {
          if ((5 < (ushort)(sVar4 - 0x41U)) && (5 < (ushort)(sVar4 - 0x61U))) {
            uVar9 = thunk_FUN_18011e230(System_Exception_TypeInfo);
            System_Exception___ctor(uVar9,STR_Invalid_Binary_data_26e1278,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,Method_LOLMini_LJson_ParseValue__);
          }
          cVar3 = (char)sVar4 * '\x10';
          cVar20 = cVar3 + -0x70;
          cVar3 = cVar3 + '`';
        }
        *index = *index + 1;
        sVar4 = System_String__get_Chars(text,*index);
        cVar18 = (char)sVar4;
        if ((ushort)(sVar4 - 0x30U) < 10) {
          cVar18 = cVar18 + cVar3;
        }
        else {
          if ((ushort)(sVar4 - 0x41U) < 6) {
            cVar18 = cVar18 + -0x37;
          }
          else {
            if (5 < (ushort)(sVar4 - 0x61U)) {
              uVar9 = thunk_FUN_18011e230(System_Exception_TypeInfo);
              System_Exception___ctor(uVar9,STR_Invalid_Binary_data_26e1278,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,Method_LOLMini_LJson_ParseValue__);
            }
            cVar18 = cVar18 + -0x57;
          }
          cVar18 = cVar18 + cVar20;
        }
        *index = *index + 1;
        if (*(uint *)((longlong)pvVar12 + 0x18) <= uVar21) break;
        *(char *)((longlong)pvVar12 + (longlong)(int)uVar21 + 0x20) = cVar18;
        uVar21 = uVar21 + 1;
      }
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
  }
LAB_180ec289d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJson$$HexCharToVal @ 180ec2a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t LOLMini_LJson__HexCharToVal(uint16_t ch,MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint16_t local_res8 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_res8[0] = ch;
  if (DAT_1826c7900 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e144 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7900 = '\x01';
  }
  cVar1 = (char)ch;
  if ((ushort)(ch - 0x30) < 10) {
    return cVar1 - 0x30;
  }
  if ((ushort)(ch - 0x41) < 6) {
    return cVar1 - 0x37;
  }
  if (5 < (ushort)(ch - 0x61)) {
    uVar2 = FUN_181402b30(local_res8);
    uVar2 = System_String__Concat(STR_Invalid_hex_char__26dff68,uVar2,0);
    uVar3 = thunk_FUN_18011e230(System_Exception_TypeInfo);
    System_Exception___ctor(uVar3,uVar2,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,Method_LOLMini_LJson_HexCharToVal__);
  }
  return cVar1 + 0xa9;
}


// ==== LOLMini.LJson$$ParseString @ 180ec2b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
LOLMini_LJson__ParseString(System_String_o *text,int32_t *index,MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  uint8_t uVar3;
  uint8_t uVar4;
  uint8_t uVar5;
  uint8_t uVar6;
  short sVar7;
  ushort uVar8;
  uint16_t uVar9;
  undefined2 uVar10;
  longlong *plVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  int32_t iVar14;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c78f8 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e14c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78f8 = '\x01';
  }
  plVar11 = (longlong *)FUN_18011e230(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(plVar11,0x10);
  *index = *index + 1;
  iVar14 = *index;
  if (text == (System_String_o *)0x0) {
LAB_180ec2fea:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
LAB_180ec2c40:
  while( true ) {
    uVar13 = 0x22;
    sVar7 = System_String__get_Chars(text,iVar14,0);
    if (sVar7 == 0x5c) break;
    *index = *index + 1;
    if (plVar11 == (longlong *)0x0) goto LAB_180ec2fea;
    if (sVar7 == 0x22) {
                    /* WARNING: Could not recover jumptable at 0x000180ec2fd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar12 = (System_String_o *)
                (**(code **)(*plVar11 + 0x160))(plVar11,*(undefined8 *)(*plVar11 + 0x168));
      return pSVar12;
    }
    lVar2 = plVar11[2];
    if (lVar2 == 0) goto LAB_180ec2fea;
    uVar1 = *(uint *)(plVar11 + 4);
    if ((int)uVar1 < *(int *)(lVar2 + 0x18)) {
      *(uint *)(plVar11 + 4) = uVar1 + 1;
      if (*(uint *)(lVar2 + 0x18) <= uVar1) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      *(short *)(lVar2 + 0x20 + (longlong)(int)uVar1 * 2) = sVar7;
      iVar14 = *index;
    }
    else {
      System_Text_StringBuilder__Append(plVar11);
      iVar14 = *index;
    }
  }
  uVar8 = System_String__get_Chars(text,*index + 1,0);
  if (uVar8 < 0x28) {
    if (uVar8 == 0x22) {
      if ((plVar11 == (longlong *)0x0) || (lVar2 = plVar11[2], lVar2 == 0)) goto LAB_180ec2fea;
      uVar1 = *(uint *)(plVar11 + 4);
      if ((int)uVar1 < *(int *)(lVar2 + 0x18)) {
        *(uint *)(plVar11 + 4) = uVar1 + 1;
        if (*(uint *)(lVar2 + 0x18) <= uVar1) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        *(undefined2 *)(lVar2 + 0x20 + (longlong)(int)uVar1 * 2) = 0x22;
        *index = *index + 2;
        iVar14 = *index;
        goto LAB_180ec2c40;
      }
    }
    else {
      if (uVar8 != 0x27) goto LAB_180ec2f7b;
      if ((plVar11 == (longlong *)0x0) || (lVar2 = plVar11[2], lVar2 == 0)) goto LAB_180ec2fea;
      uVar1 = *(uint *)(plVar11 + 4);
      if ((int)uVar1 < *(int *)(lVar2 + 0x18)) {
        *(uint *)(plVar11 + 4) = uVar1 + 1;
        if (*(uint *)(lVar2 + 0x18) <= uVar1) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        *(undefined2 *)(lVar2 + 0x20 + (longlong)(int)uVar1 * 2) = 0x27;
        *index = *index + 2;
        iVar14 = *index;
        goto LAB_180ec2c40;
      }
      uVar13 = 0x27;
    }
  }
  else {
    if (uVar8 == 0x5c) {
      if ((plVar11 == (longlong *)0x0) || (lVar2 = plVar11[2], lVar2 == 0)) goto LAB_180ec2fea;
      uVar1 = *(uint *)(plVar11 + 4);
      if (*(int *)(lVar2 + 0x18) <= (int)uVar1) {
        uVar13 = 0x5c;
        goto LAB_180ec2cf3;
      }
      *(uint *)(plVar11 + 4) = uVar1 + 1;
      if (*(uint *)(lVar2 + 0x18) <= uVar1) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      *(undefined2 *)(lVar2 + 0x20 + (longlong)(int)uVar1 * 2) = 0x5c;
      *index = *index + 2;
      iVar14 = *index;
      goto LAB_180ec2c40;
    }
    if (uVar8 != 0x6e) {
      if (uVar8 == 0x72) {
        if ((plVar11 == (longlong *)0x0) || (lVar2 = plVar11[2], lVar2 == 0)) goto LAB_180ec2fea;
        uVar1 = *(uint *)(plVar11 + 4);
        if (*(int *)(lVar2 + 0x18) <= (int)uVar1) {
          uVar13 = 0xd;
          goto LAB_180ec2cf3;
        }
        *(uint *)(plVar11 + 4) = uVar1 + 1;
        if (*(uint *)(lVar2 + 0x18) <= uVar1) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        *(undefined2 *)(lVar2 + 0x20 + (longlong)(int)uVar1 * 2) = 0xd;
        *index = *index + 2;
        iVar14 = *index;
        goto LAB_180ec2c40;
      }
      if (uVar8 != 0x73) {
        if (uVar8 == 0x74) {
          if ((plVar11 == (longlong *)0x0) || (lVar2 = plVar11[2], lVar2 == 0)) goto LAB_180ec2fea;
          uVar1 = *(uint *)(plVar11 + 4);
          if (*(int *)(lVar2 + 0x18) <= (int)uVar1) {
            uVar13 = 9;
            goto LAB_180ec2cf3;
          }
          *(uint *)(plVar11 + 4) = uVar1 + 1;
          if (*(uint *)(lVar2 + 0x18) <= uVar1) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          *(undefined2 *)(lVar2 + 0x20 + (longlong)(int)uVar1 * 2) = 9;
          *index = *index + 2;
          iVar14 = *index;
          goto LAB_180ec2c40;
        }
        if (uVar8 == 0x75) {
          uVar9 = System_String__get_Chars(text,*index + 2,0);
          uVar3 = LOLMini_LJson__HexCharToVal(uVar9,(MethodInfo *)0x0);
          uVar9 = System_String__get_Chars(text);
          uVar4 = LOLMini_LJson__HexCharToVal(uVar9,(MethodInfo *)0x0);
          uVar9 = System_String__get_Chars(text);
          uVar5 = LOLMini_LJson__HexCharToVal(uVar9,(MethodInfo *)0x0);
          uVar9 = System_String__get_Chars(text);
          uVar6 = LOLMini_LJson__HexCharToVal(uVar9,(MethodInfo *)0x0);
          if (plVar11 == (longlong *)0x0) goto LAB_180ec2fea;
          System_Text_StringBuilder__Append(plVar11,CONCAT11(uVar3 << 4 | uVar4,uVar6 | uVar5 << 4))
          ;
          *index = *index + 4;
          *index = *index + 2;
          iVar14 = *index;
          goto LAB_180ec2c40;
        }
      }
LAB_180ec2f7b:
      uVar10 = System_String__get_Chars(text,*index + 1,0);
      if (plVar11 == (longlong *)0x0) goto LAB_180ec2fea;
      System_Text_StringBuilder__Append(plVar11,uVar10);
      *index = *index + 2;
      iVar14 = *index;
      goto LAB_180ec2c40;
    }
    if ((plVar11 == (longlong *)0x0) || (lVar2 = plVar11[2], lVar2 == 0)) goto LAB_180ec2fea;
    uVar1 = *(uint *)(plVar11 + 4);
    if ((int)uVar1 < *(int *)(lVar2 + 0x18)) {
      *(uint *)(plVar11 + 4) = uVar1 + 1;
      if (*(uint *)(lVar2 + 0x18) <= uVar1) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      *(undefined2 *)(lVar2 + 0x20 + (longlong)(int)uVar1 * 2) = 10;
      *index = *index + 2;
      iVar14 = *index;
      goto LAB_180ec2c40;
    }
    uVar13 = 10;
  }
LAB_180ec2cf3:
  System_Text_StringBuilder__Append(plVar11,uVar13);
  *index = *index + 2;
  iVar14 = *index;
  goto LAB_180ec2c40;
}


// ==== LOLMini.LJson.SerializeContext$$.ctor @ 180ec3050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJson_SerializeContext___ctor
               (LOLMini_LJson_SerializeContext_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7849 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x42358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4235c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7849 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).names = pSVar1;
  return;
}


// ==== LOLMini.LJson.SerializeContext$$AddName @ 180ec30f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJson_SerializeContext__AddName
               (LOLMini_LJson_SerializeContext_o *__this,System_String_o *name,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7880 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x42340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x42344 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7880 = '\x01';
  }
  pSVar1 = (__this->fields).names;
  if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,name,Method_System_Collections_Generic_List<string>_Add__);
  return;
}


// ==== LOLMini.LJson.SerializeContext$$FindName @ 180ec3190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_LJson_SerializeContext__FindName
                  (LOLMini_LJson_SerializeContext_o *__this,System_String_o *name,MethodInfo *method
                  )

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 *puVar2;
  int32_t iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c791c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x42348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4234c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c791c = '\x01';
  }
  pSVar1 = (__this->fields).names;
  if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)(Method_System_Collections_Generic_List<string>_IndexOf__ + 0x18) + 0xc0
              ) + 0x108);
  iVar3 = (*(code *)*puVar2)((pSVar1->fields)._items,name,0,(pSVar1->fields)._size,puVar2);
  return iVar3;
}


// ==== LOLMini.LJson.SerializeContext$$GetName @ 180ec3250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
LOLMini_LJson_SerializeContext__GetName
          (LOLMini_LJson_SerializeContext_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78d8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x42350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x42354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78d8 = '\x01';
  }
  pSVar1 = (__this->fields).names;
  if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  return ((pSVar1->fields)._items)->m_Items[index];
}


