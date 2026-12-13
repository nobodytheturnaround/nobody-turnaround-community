// ==== LOLMini.LJsonValue$$ToObject @ 180ec7030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonObject_o *
LOLMini_LJsonValue__ToObject(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  LOLMini_LJsonObject_o *pLVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78fe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e108 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e10c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78fe = '\x01';
  }
  pLVar3 = (LOLMini_LJsonObject_o *)0x0;
  if (__this != (LOLMini_LJsonValue_o *)0x0) {
    bVar1 = (LOLMini_LJsonObject_TypeInfo->_2).typeHierarchyDepth;
    if (((__this->klass->_2).typeHierarchyDepth < bVar1) ||
       ((__this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)LOLMini_LJsonObject_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pLVar3 = (LOLMini_LJsonObject_o *)__this;
    }
  }
  return pLVar3;
}


// ==== LOLMini.LJsonValue$$ToArray @ 180ec70e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonArray_o * LOLMini_LJsonValue__ToArray(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  LOLMini_LJsonArray_o *pLVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c790a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c790a = '\x01';
  }
  pLVar3 = (LOLMini_LJsonArray_o *)0x0;
  if (__this != (LOLMini_LJsonValue_o *)0x0) {
    bVar1 = (LOLMini_LJsonArray_TypeInfo->_2).typeHierarchyDepth;
    if (((__this->klass->_2).typeHierarchyDepth < bVar1) ||
       ((__this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)LOLMini_LJsonArray_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pLVar3 = (LOLMini_LJsonArray_o *)__this;
    }
  }
  return pLVar3;
}


// ==== LOLMini.LJsonValue$$ToBinary @ 180ec7190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Byte_array * LOLMini_LJsonValue__ToBinary(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  System_Byte_array *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c786e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c786e = '\x01';
  }
  uVar1 = (*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
  pSVar2 = (System_Byte_array *)FUN_18011e180(uVar1,byte___TypeInfo);
  return pSVar2;
}


// ==== LOLMini.LJsonValue$$ToBool @ 180ec7220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_LJsonValue__ToBool(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  bool bVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78f4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78f4 = '\x01';
  }
  uVar2 = (*__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  switch(uVar2) {
  case 1:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,bool_TypeInfo);
      }
      return (bool)(char)plVar4[2];
    }
    break;
  case 2:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      plVar6 = (longlong *)0x0;
      if ((System_String_c *)*plVar4 == string_TypeInfo) {
        plVar6 = plVar4;
      }
      if (plVar6 != (longlong *)0x0) {
        lVar3 = System_String__ToLower(plVar6,0);
        if (lVar3 == STR_true_26ff3d8) {
          return true;
        }
        if (((lVar3 != 0) && (STR_true_26ff3d8 != 0)) &&
           (iVar5 = *(int *)(lVar3 + 0x10), iVar5 == *(int *)(STR_true_26ff3d8 + 0x10))) {
          plVar4 = (longlong *)(lVar3 + 0x14);
          plVar6 = (longlong *)(STR_true_26ff3d8 + 0x14);
          for (; 0xb < iVar5; iVar5 = iVar5 + -0xc) {
            if (((*plVar4 != *plVar6) || (plVar4[1] != plVar6[1])) || (plVar4[2] != plVar6[2])) {
              bVar1 = false;
              goto LAB_180ec73c0;
            }
            plVar4 = plVar4 + 3;
            plVar6 = plVar6 + 3;
          }
          if (0 < iVar5) {
            lVar7 = (longlong)plVar6 - (longlong)plVar4;
            do {
              if ((int)*plVar4 != *(int *)(lVar7 + (longlong)plVar4)) break;
              plVar4 = (longlong *)((longlong)plVar4 + 4);
              iVar5 = iVar5 + -2;
            } while (0 < iVar5);
          }
          bVar1 = iVar5 < 1;
LAB_180ec73c0:
          if (bVar1) {
            return true;
          }
        }
        if (lVar3 == STR_1_27046d0) {
          return true;
        }
        if (lVar3 == 0) {
          return false;
        }
        if (STR_1_27046d0 == 0) {
          return false;
        }
        iVar5 = *(int *)(lVar3 + 0x10);
        if (iVar5 != *(int *)(STR_1_27046d0 + 0x10)) {
          return false;
        }
        plVar4 = (longlong *)(lVar3 + 0x14);
        plVar6 = (longlong *)(STR_1_27046d0 + 0x14);
        for (; 0xb < iVar5; iVar5 = iVar5 + -0xc) {
          if (*plVar4 != *plVar6) {
            return false;
          }
          if (plVar4[1] != plVar6[1]) {
            return false;
          }
          if (plVar4[2] != plVar6[2]) {
            return false;
          }
          plVar4 = plVar4 + 3;
          plVar6 = plVar6 + 3;
        }
        if (0 < iVar5) {
          lVar3 = (longlong)plVar6 - (longlong)plVar4;
          do {
            if ((int)*plVar4 != *(int *)(lVar3 + (longlong)plVar4)) break;
            plVar4 = (longlong *)((longlong)plVar4 + 4);
            iVar5 = iVar5 + -2;
          } while (0 < iVar5);
        }
        return iVar5 < 1;
      }
    }
    break;
  case 3:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,int_TypeInfo);
      }
LAB_180ec74b7:
      return (int)plVar4[2] != 0;
    }
    break;
  case 4:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (uint_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,uint_TypeInfo);
      }
      goto LAB_180ec74b7;
    }
    break;
  case 5:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (long_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,long_TypeInfo);
      }
LAB_180ec7533:
      return plVar4[2] != 0;
    }
    break;
  case 6:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (ulong_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,ulong_TypeInfo);
      }
      goto LAB_180ec7533;
    }
    break;
  case 7:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,float_TypeInfo);
      }
      if (*(float *)(plVar4 + 2) == 0.0) {
        return false;
      }
      return true;
    }
    break;
  case 8:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (double_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,double_TypeInfo);
      }
      if ((double)plVar4[2] == 0.0) {
        return false;
      }
      return true;
    }
    break;
  case 9:
  case 10:
  case 0xb:
    return true;
  default:
    return false;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonValue$$ToShort @ 180ec76b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int16_t LOLMini_LJsonValue__ToShort(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = LOLMini_LJsonValue__ToInt(__this,(MethodInfo *)0x0);
  return (int16_t)iVar1;
}


// ==== LOLMini.LJsonValue$$ToUShort @ 180ec76c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t LOLMini_LJsonValue__ToUShort(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  
  uVar1 = LOLMini_LJsonValue__ToUInt(__this,(MethodInfo *)0x0);
  return (uint16_t)uVar1;
}


// ==== LOLMini.LJsonValue$$ToString @ 180ec76d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * LOLMini_LJsonValue__ToString(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  System_String_o *pSVar2;
  longlong *plVar3;
  System_String_o *pSVar4;
  
  if (DAT_1826c792d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e110 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e114 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c792d = '\x01';
  }
  uVar1 = (*__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  switch(uVar1) {
  case 1:
    plVar3 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar3 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar3 + 0x40) != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar3,bool_TypeInfo);
      }
      pSVar4 = STR_false_26fe5f8;
      if ((char)plVar3[2] != '\0') {
        pSVar4 = STR_true_26ff3d8;
      }
      return pSVar4;
    }
    break;
  case 2:
    pSVar2 = (System_String_o *)
             (*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    pSVar4 = (System_String_o *)0x0;
    if ((pSVar2 != (System_String_o *)0x0) && (pSVar2->klass == string_TypeInfo)) {
      pSVar4 = pSVar2;
    }
    return pSVar4;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    plVar3 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar3 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180ec7821. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar4 = (System_String_o *)
               (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
      return pSVar4;
    }
    break;
  case 9:
  case 10:
  case 0xb:
    pSVar4 = LOLMini_LJson__ToString(__this,false,(MethodInfo *)0x0);
    return pSVar4;
  default:
    return STR_null_27068a0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonValue$$ToInt @ 180ec7890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_LJsonValue__ToInt(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7894 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7894 = '\x01';
  }
  local_res8[0] = 0;
  uVar1 = (*__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  switch(uVar1) {
  case 1:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,bool_TypeInfo);
      }
      if ((char)plVar4[2] == '\0') {
        return 0;
      }
      return 1;
    }
    break;
  case 2:
    plVar2 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    plVar4 = (longlong *)0x0;
    if ((plVar2 != (longlong *)0x0) && ((System_String_c *)*plVar2 == string_TypeInfo)) {
      plVar4 = plVar2;
    }
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    System_Number__TryParseInt32(plVar4,7,uVar3,local_res8,0);
    return local_res8[0];
  case 3:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,int_TypeInfo);
      }
LAB_180ec7a0a:
      return (int32_t)plVar4[2];
    }
    break;
  case 4:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (uint_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,uint_TypeInfo);
      }
      goto LAB_180ec7a0a;
    }
    break;
  case 5:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (long_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,long_TypeInfo);
      }
      goto LAB_180ec7a0a;
    }
    break;
  case 6:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (ulong_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,ulong_TypeInfo);
      }
      goto LAB_180ec7a0a;
    }
    break;
  case 7:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,float_TypeInfo);
      }
      return (int)*(float *)(plVar4 + 2);
    }
    break;
  case 8:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (double_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,double_TypeInfo);
      }
      return (int)(double)plVar4[2];
    }
    break;
  default:
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonValue$$ToUInt @ 180ec7bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t LOLMini_LJsonValue__ToUInt(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  uint32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78c4 = '\x01';
  }
  local_res8[0] = 0;
  uVar1 = (*__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  switch(uVar1) {
  case 1:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,bool_TypeInfo);
      }
      if ((char)plVar4[2] == '\0') {
        return 0;
      }
      return 1;
    }
    break;
  case 2:
    plVar2 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    plVar4 = (longlong *)0x0;
    if ((plVar2 != (longlong *)0x0) && ((System_String_c *)*plVar2 == string_TypeInfo)) {
      plVar4 = plVar2;
    }
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    System_Number__TryParseUInt32(plVar4,7,uVar3,local_res8,0);
    return local_res8[0];
  case 3:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,int_TypeInfo);
      }
LAB_180ec7d3a:
      return *(uint32_t *)(plVar4 + 2);
    }
    break;
  case 4:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (uint_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,uint_TypeInfo);
      }
      goto LAB_180ec7d3a;
    }
    break;
  case 5:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (long_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,long_TypeInfo);
      }
      goto LAB_180ec7d3a;
    }
    break;
  case 6:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (ulong_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,ulong_TypeInfo);
      }
      goto LAB_180ec7d3a;
    }
    break;
  case 7:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,float_TypeInfo);
      }
      return (uint32_t)(longlong)*(float *)(plVar4 + 2);
    }
    break;
  case 8:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (double_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,double_TypeInfo);
      }
      return (uint32_t)(longlong)(double)plVar4[2];
    }
    break;
  default:
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonValue$$ToLong @ 180ec7f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int64_t LOLMini_LJsonValue__ToLong(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  int64_t local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7885 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e104 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7885 = '\x01';
  }
  local_res8 = 0;
  uVar1 = (*__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  switch(uVar1) {
  case 1:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,bool_TypeInfo);
      }
      if ((char)plVar4[2] == '\0') {
        return 0;
      }
      return 1;
    }
    break;
  case 2:
    plVar2 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    plVar4 = (longlong *)0x0;
    if ((plVar2 != (longlong *)0x0) && ((System_String_c *)*plVar2 == string_TypeInfo)) {
      plVar4 = plVar2;
    }
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    System_Number__TryParseInt64(plVar4,7,uVar3,&local_res8,0);
    return local_res8;
  case 3:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,int_TypeInfo);
      }
      return (longlong)(int)plVar4[2];
    }
    break;
  case 4:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (uint_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,uint_TypeInfo);
      }
      return (ulonglong)*(uint *)(plVar4 + 2);
    }
    break;
  case 5:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (long_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,long_TypeInfo);
      }
LAB_180ec8101:
      return plVar4[2];
    }
    break;
  case 6:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (ulong_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,ulong_TypeInfo);
      }
      goto LAB_180ec8101;
    }
    break;
  case 7:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,float_TypeInfo);
      }
      return (longlong)*(float *)(plVar4 + 2);
    }
    break;
  case 8:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (double_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,double_TypeInfo);
      }
      return (longlong)(double)plVar4[2];
    }
    break;
  default:
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonValue$$ToULong @ 180ec8250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint64_t LOLMini_LJsonValue__ToULong(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  float fVar6;
  double dVar7;
  uint64_t local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7901 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e120 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e124 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7901 = '\x01';
  }
  local_res8 = 0;
  uVar1 = (*__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  switch(uVar1) {
  case 1:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,bool_TypeInfo);
      }
      if ((char)plVar4[2] == '\0') {
        return 0;
      }
      return 1;
    }
    break;
  case 2:
    plVar2 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    plVar4 = (longlong *)0x0;
    if ((plVar2 != (longlong *)0x0) && ((System_String_c *)*plVar2 == string_TypeInfo)) {
      plVar4 = plVar2;
    }
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    System_Number__TryParseUInt64(plVar4,7,uVar3,&local_res8,0);
    return local_res8;
  case 3:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,int_TypeInfo);
      }
      return (longlong)(int)plVar4[2];
    }
    break;
  case 4:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (uint_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,uint_TypeInfo);
      }
      return (ulonglong)*(uint *)(plVar4 + 2);
    }
    break;
  case 5:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (long_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,long_TypeInfo);
      }
LAB_180ec8451:
      return plVar4[2];
    }
    break;
  case 6:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (ulong_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,ulong_TypeInfo);
      }
      goto LAB_180ec8451;
    }
    break;
  case 7:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,float_TypeInfo);
      }
      lVar5 = 0;
      fVar6 = *(float *)(plVar4 + 2);
      if ((DAT_1823668b4 <= fVar6) && (fVar6 = fVar6 - DAT_1823668b4, fVar6 < DAT_1823668b4)) {
        lVar5 = -0x8000000000000000;
      }
      return (longlong)fVar6 + lVar5;
    }
    break;
  case 8:
    plVar4 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) != (double_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar4,double_TypeInfo);
      }
      lVar5 = 0;
      dVar7 = (double)plVar4[2];
      if ((DAT_1823667b8 <= dVar7) && (dVar7 = dVar7 - DAT_1823667b8, dVar7 < DAT_1823667b8)) {
        lVar5 = -0x8000000000000000;
      }
      return (longlong)dVar7 + lVar5;
    }
    break;
  default:
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonValue$$ToFloat @ 180ec8600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float LOLMini_LJsonValue__ToFloat(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  ulonglong uVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong *plVar5;
  float local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7913 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7913 = '\x01';
  }
  local_res8[0] = 0.0;
  uVar2 = (*__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  switch(uVar2) {
  case 1:
    plVar5 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar5 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar5 + 0x40) != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar5,bool_TypeInfo);
      }
      if ((char)plVar5[2] == '\0') {
        return 0.0;
      }
      return DAT_182365f50;
    }
    break;
  case 2:
    plVar3 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    plVar5 = (longlong *)0x0;
    if ((plVar3 != (longlong *)0x0) && ((System_String_c *)*plVar3 == string_TypeInfo)) {
      plVar5 = plVar3;
    }
    uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    System_Single__TryParse(plVar5,0xe7,uVar4,local_res8,0);
    return local_res8[0];
  case 3:
    plVar5 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar5 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar5 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar5,int_TypeInfo);
      }
      return (float)(int)plVar5[2];
    }
    break;
  case 4:
    plVar5 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar5 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar5 + 0x40) != (uint_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar5,uint_TypeInfo);
      }
      return (float)*(uint *)(plVar5 + 2);
    }
    break;
  case 5:
    plVar5 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar5 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar5 + 0x40) != (long_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar5,long_TypeInfo);
      }
      return (float)plVar5[2];
    }
    break;
  case 6:
    plVar5 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar5 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar5 + 0x40) != (ulong_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar5,ulong_TypeInfo);
      }
      uVar1 = plVar5[2];
      if ((longlong)uVar1 < 0) {
        return (float)uVar1;
      }
      return (float)(longlong)uVar1;
    }
    break;
  case 7:
    plVar5 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar5 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar5 + 0x40) != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar5,float_TypeInfo);
      }
      return *(float *)(plVar5 + 2);
    }
    break;
  case 8:
    plVar5 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar5 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar5 + 0x40) != (double_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar5,double_TypeInfo);
      }
      return (float)(double)plVar5[2];
    }
    break;
  default:
    return 0.0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonValue$$ToDouble @ 180ec89b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double LOLMini_LJsonValue__ToDouble(LOLMini_LJsonValue_o *__this,MethodInfo *method)

{
  ulonglong uVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  double local_res8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c78be == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0ec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78be = '\x01';
  }
  local_res8 = 0.0;
  uVar2 = (*__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  switch(uVar2) {
  case 1:
    plVar3 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar3 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar3 + 0x40) != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar3,bool_TypeInfo);
      }
      if ((char)plVar3[2] == '\0') {
        return 0.0;
      }
      return DAT_182366070;
    }
    break;
  case 2:
    plVar3 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if ((((double_TypeInfo->_2).bitflags2 & 2) != 0) && ((double_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    plVar4 = (longlong *)0x0;
    if ((plVar3 != (longlong *)0x0) && ((System_String_c *)*plVar3 == string_TypeInfo)) {
      plVar4 = plVar3;
    }
    System_Double__TryParse(plVar4,&local_res8,0);
    return local_res8;
  case 3:
    plVar3 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar3 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar3 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar3,int_TypeInfo);
      }
      return (double)(int)plVar3[2];
    }
    break;
  case 4:
    plVar3 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar3 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar3 + 0x40) != (uint_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar3,uint_TypeInfo);
      }
      return (double)*(uint *)(plVar3 + 2);
    }
    break;
  case 5:
    plVar3 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar3 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar3 + 0x40) != (long_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar3,long_TypeInfo);
      }
      return (double)plVar3[2];
    }
    break;
  case 6:
    plVar3 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar3 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar3 + 0x40) != (ulong_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar3,ulong_TypeInfo);
      }
      uVar1 = plVar3[2];
      if ((longlong)uVar1 < 0) {
        return (double)uVar1;
      }
      return (double)(longlong)uVar1;
    }
    break;
  case 7:
    plVar3 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar3 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar3 + 0x40) != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar3,float_TypeInfo);
      }
      return (double)*(float *)(plVar3 + 2);
    }
    break;
  case 8:
    plVar3 = (longlong *)(*(code *)__this->klass[1]._1.name)(__this,__this->klass[1]._1.namespaze);
    if (plVar3 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar3 + 0x40) != (double_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar3,double_TypeInfo);
      }
      return (double)plVar3[2];
    }
    break;
  default:
    return 0.0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


