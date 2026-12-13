// ==== Rules$$IsValidMove @ 18092cee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rules__IsValidMove(Rules_o *__this,System_Int32_array *position,int32_t FromX,int32_t FromY,
                       int32_t ToX,int32_t ToY,MethodInfo *method)

{
  uint uVar1;
  int moveChessID;
  longlong lVar2;
  bool bVar3;
  undefined8 uVar4;
  
  if (position == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)position->bounds->length;
  if (uVar1 <= (uint)FromX) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  lVar2 = position->bounds[1].length;
  if ((uint)lVar2 <= (uint)FromY) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  moveChessID = position->m_Items[FromX * lVar2 + (longlong)FromY];
  if (uVar1 <= (uint)ToX) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)lVar2 <= (uint)ToY) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if (moveChessID < 1) {
    if (moveChessID < 8) goto LAB_18092cf6a;
  }
  else if (moveChessID < 8) {
    if (position->m_Items[ToX * lVar2 + (longlong)ToY] - 1U < 7) {
      return false;
    }
    goto LAB_18092cf6a;
  }
  if ((moveChessID < 0xf) && (position->m_Items[ToX * lVar2 + (longlong)ToY] - 8U < 7)) {
    return false;
  }
LAB_18092cf6a:
  bVar3 = Rules__IsVaild(__this,moveChessID,position,FromX,FromY,ToX,ToY,(MethodInfo *)0x0);
  return bVar3;
}


// ==== Rules$$IsSameSide @ 18092d010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rules__IsSameSide(Rules_o *__this,int32_t x,int32_t y,MethodInfo *method)

{
  if (x < 1) {
    if (x < 8) {
      return false;
    }
  }
  else if (x < 8) {
    if (y - 1U < 7) {
      return true;
    }
    return false;
  }
  if ((x < 0xf) && (y - 8U < 7)) {
    return true;
  }
  return false;
}


// ==== Rules$$IsBlack @ 18092d040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rules__IsBlack(Rules_o *__this,int32_t x,MethodInfo *method)

{
  if (x < 1) {
    return false;
  }
  return x < 8;
}


// ==== Rules$$IsRed @ 18092d050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rules__IsRed(Rules_o *__this,int32_t x,MethodInfo *method)

{
  if (x < 8) {
    return false;
  }
  return x < 0xf;
}


// ==== Rules$$IsVaild @ 18092d060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rules__IsVaild(Rules_o *__this,int32_t moveChessID,System_Int32_array *position,int32_t FromX,
                   int32_t FromY,int32_t ToX,int32_t ToY,MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  lVar7 = (longlong)FromX;
  iVar6 = 0;
  if (DAT_1826c4eda == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb9c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eda = '\x01';
  }
  lVar9 = (longlong)FromY;
  if ((FromX == ToX) && (FromY == ToY)) {
    return false;
  }
  bVar1 = Rules__KingKill(__this,position,FromX,FromY,ToX,ToY,(MethodInfo *)0x0);
  if (!bVar1) {
    return false;
  }
  switch(moveChessID) {
  case 1:
    if (2 < ToX) {
      return false;
    }
    break;
  case 2:
  case 9:
    if (FromY == ToY) {
      if (FromX != ToX) {
        if (FromX < ToX) {
          uVar8 = FromX + 1;
          if (ToX <= (int)uVar8) {
            return true;
          }
          if (position != (System_Int32_array *)0x0) {
            do {
              if ((uint)position->bounds->length <= uVar8) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              lVar7 = position->bounds[1].length;
              if ((uint)lVar7 <= (uint)FromY) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              if (position->m_Items[(int)uVar8 * lVar7 + lVar9] != 0) {
                return false;
              }
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < ToX);
            return true;
          }
        }
        else {
          uVar8 = ToX + 1;
          if (FromX <= (int)uVar8) {
            return true;
          }
          if (position != (System_Int32_array *)0x0) {
            do {
              if ((uint)position->bounds->length <= uVar8) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              lVar7 = position->bounds[1].length;
              if ((uint)lVar7 <= (uint)FromY) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              if (position->m_Items[(int)uVar8 * lVar7 + lVar9] != 0) {
                return false;
              }
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < FromX);
            return true;
          }
        }
        goto LAB_18092d902;
      }
    }
    else {
      if (FromX != ToX) {
        return false;
      }
      if (FromY < ToY) {
        uVar8 = FromY + 1;
        if (ToY <= (int)uVar8) {
          return true;
        }
        if (position != (System_Int32_array *)0x0) {
          do {
            if ((uint)position->bounds->length <= (uint)FromX) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            lVar9 = position->bounds[1].length;
            if ((uint)lVar9 <= uVar8) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (position->m_Items[lVar7 * lVar9 + (longlong)(int)uVar8] != 0) {
              return false;
            }
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < ToY);
          return true;
        }
        goto LAB_18092d902;
      }
    }
    uVar8 = ToY + 1;
    if (FromY <= (int)uVar8) {
      return true;
    }
    if (position != (System_Int32_array *)0x0) {
      do {
        if ((uint)position->bounds->length <= (uint)FromX) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        lVar9 = position->bounds[1].length;
        if ((uint)lVar9 <= uVar8) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if (position->m_Items[lVar7 * lVar9 + (longlong)(int)uVar8] != 0) {
          return false;
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < FromY);
      return true;
    }
    goto LAB_18092d902;
  case 3:
  case 10:
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar4 = ToY - FromY;
    iVar2 = UnityEngine_Mathf__Abs(iVar4,0);
    if (iVar2 == 1) {
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar2 = ToX - FromX;
      iVar3 = UnityEngine_Mathf__Abs(iVar2,0);
      if (iVar3 != 2) goto LAB_18092d3ec;
    }
    else {
      iVar2 = ToX - FromX;
LAB_18092d3ec:
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar3 = UnityEngine_Mathf__Abs(iVar4,0);
      if (iVar3 != 2) {
        return false;
      }
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar3 = UnityEngine_Mathf__Abs(iVar2,0);
      if (iVar3 != 1) {
        return false;
      }
    }
    if (iVar4 == 2) {
      iVar6 = FromY + 1;
LAB_18092d490:
      iVar4 = FromX;
    }
    else {
      if (FromY - ToY == 2) {
        iVar6 = FromY + -1;
        goto LAB_18092d490;
      }
      if (iVar2 == 2) {
        iVar4 = FromX + 1;
        iVar6 = FromY;
      }
      else {
        iVar4 = 0;
        if (FromX - ToX == 2) {
          iVar4 = FromX + -1;
          iVar6 = FromY;
        }
      }
    }
    if (position == (System_Int32_array *)0x0) goto LAB_18092d902;
    goto LAB_18092d897;
  case 4:
  case 0xb:
    if ((FromY != ToY) && (FromX != ToX)) {
      return false;
    }
    if (position != (System_Int32_array *)0x0) {
      iVar4 = FUN_180015b40(position,(longlong)ToX,(longlong)ToY);
      if (iVar4 == 0) {
        if (FromX != ToX) {
          if (FromX < ToX) {
            uVar8 = FromX + 1;
            if (ToX <= (int)uVar8) {
              return true;
            }
            do {
              if ((uint)position->bounds->length <= uVar8) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              lVar7 = position->bounds[1].length;
              if ((uint)lVar7 <= (uint)FromY) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              if (position->m_Items[(int)uVar8 * lVar7 + lVar9] != 0) {
                return false;
              }
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < ToX);
            return true;
          }
          uVar8 = ToX + 1;
          if (FromX <= (int)uVar8) {
            return true;
          }
          do {
            if ((uint)position->bounds->length <= uVar8) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            lVar7 = position->bounds[1].length;
            if ((uint)lVar7 <= (uint)FromY) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (position->m_Items[(int)uVar8 * lVar7 + lVar9] != 0) {
              return false;
            }
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < FromX);
          return true;
        }
        if (FromY < ToY) {
          uVar8 = FromY + 1;
          if (ToY <= (int)uVar8) {
            return true;
          }
          if ((uint)position->bounds->length <= (uint)FromX) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          while( true ) {
            lVar9 = position->bounds[1].length;
            if ((uint)lVar9 <= uVar8) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (position->m_Items[lVar7 * lVar9 + (longlong)(int)uVar8] != 0) break;
            uVar8 = uVar8 + 1;
            if (ToY <= (int)uVar8) {
              return true;
            }
          }
          return false;
        }
        uVar8 = ToY + 1;
        if (FromY <= (int)uVar8) {
          return true;
        }
        if ((uint)position->bounds->length <= (uint)FromX) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        while( true ) {
          lVar9 = position->bounds[1].length;
          if ((uint)lVar9 <= uVar8) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if (position->m_Items[lVar7 * lVar9 + (longlong)(int)uVar8] != 0) break;
          uVar8 = uVar8 + 1;
          if (FromY <= (int)uVar8) {
            return true;
          }
        }
        return false;
      }
      if (FromX != ToX) {
        if (ToX <= FromX) {
          uVar8 = ToX + 1;
          if (FromX <= (int)uVar8) {
            return false;
          }
          while( true ) {
            if ((uint)position->bounds->length <= uVar8) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            lVar7 = position->bounds[1].length;
            if ((uint)lVar7 <= (uint)FromY) break;
            iVar4 = iVar6 + 1;
            if (position->m_Items[(int)uVar8 * lVar7 + lVar9] == 0) {
              iVar4 = iVar6;
            }
            iVar6 = iVar4;
            uVar8 = uVar8 + 1;
            if (FromX <= (int)uVar8) {
              if (iVar6 == 1) {
                return true;
              }
              return false;
            }
          }
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        uVar8 = FromX + 1;
        if (ToX <= (int)uVar8) {
          return false;
        }
        while( true ) {
          if ((uint)position->bounds->length <= uVar8) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          lVar7 = position->bounds[1].length;
          if ((uint)lVar7 <= (uint)FromY) break;
          iVar4 = iVar6 + 1;
          if (position->m_Items[(int)uVar8 * lVar7 + lVar9] == 0) {
            iVar4 = iVar6;
          }
          iVar6 = iVar4;
          uVar8 = uVar8 + 1;
          if (ToX <= (int)uVar8) {
            if (iVar6 == 1) {
              return true;
            }
            return false;
          }
        }
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (FromY < ToY) {
        uVar8 = FromY + 1;
        if (ToY <= (int)uVar8) {
          return false;
        }
        if ((uint)position->bounds->length <= (uint)FromX) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        do {
          lVar9 = position->bounds[1].length;
          if ((uint)lVar9 <= uVar8) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          iVar4 = iVar6 + 1;
          if (position->m_Items[lVar7 * lVar9 + (longlong)(int)uVar8] == 0) {
            iVar4 = iVar6;
          }
          iVar6 = iVar4;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < ToY);
        if (iVar6 == 1) {
          return true;
        }
        return false;
      }
      uVar8 = ToY + 1;
      if (FromY <= (int)uVar8) {
        return false;
      }
      if ((uint)position->bounds->length <= (uint)FromX) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      do {
        lVar9 = position->bounds[1].length;
        if ((uint)lVar9 <= uVar8) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        iVar4 = iVar6 + 1;
        if (position->m_Items[lVar7 * lVar9 + (longlong)(int)uVar8] == 0) {
          iVar4 = iVar6;
        }
        iVar6 = iVar4;
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < FromY);
      if (iVar6 == 1) {
        return true;
      }
      return false;
    }
    goto LAB_18092d902;
  case 5:
    if (2 < ToX) {
      return false;
    }
    goto LAB_18092d793;
  case 6:
    if (4 < ToX) {
      return false;
    }
    goto LAB_18092d813;
  case 7:
    if (ToX < FromX) {
      return false;
    }
    if ((FromX < 5) && (FromX == ToX)) {
      return false;
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar4 = UnityEngine_Mathf__Abs(ToY - FromY,0);
    iVar4 = iVar4 + (ToX - FromX);
    goto LAB_18092d8f2;
  case 8:
    if (ToX < 7) {
      return false;
    }
    break;
  case 0xc:
    if (ToX < 7) {
      return false;
    }
LAB_18092d793:
    if (2 < ToY - 3U) {
      return false;
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar6 = UnityEngine_Mathf__Abs(FromX - ToX,0);
    if (iVar6 != 1) {
      return false;
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar6 = UnityEngine_Mathf__Abs(FromY - ToY,0);
    if (iVar6 == 1) {
      return true;
    }
    return false;
  case 0xd:
    if (ToX < 5) {
      return false;
    }
LAB_18092d813:
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar6 = UnityEngine_Mathf__Abs(FromX - ToX,0);
    if (iVar6 != 2) {
      return false;
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar6 = UnityEngine_Mathf__Abs(FromY - ToY,0);
    if (iVar6 != 2) {
      return false;
    }
    if (position != (System_Int32_array *)0x0) {
      iVar6 = (FromY + ToY) / 2;
      iVar4 = (FromX + ToX) / 2;
LAB_18092d897:
      iVar6 = FUN_180015b40(position,(longlong)iVar4,(longlong)iVar6);
      if (iVar6 == 0) {
        return true;
      }
      return false;
    }
LAB_18092d902:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  case 0xe:
    if (FromX < ToX) {
      return false;
    }
    if ((4 < FromX) && (FromX == ToX)) {
      return false;
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar4 = UnityEngine_Mathf__Abs(ToY - FromY,0);
    iVar6 = FromX - ToX;
    goto LAB_18092d8f0;
  default:
    goto switchD_18092d14b_default;
  }
  if (ToY - 3U < 3) {
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar6 = UnityEngine_Mathf__Abs(ToX - FromX,0);
    iVar4 = UnityEngine_Mathf__Abs(ToY - FromY,0);
LAB_18092d8f0:
    iVar4 = iVar4 + iVar6;
LAB_18092d8f2:
    if (iVar4 < 2) {
switchD_18092d14b_default:
      return true;
    }
  }
  return false;
}


// ==== Rules$$KingKill @ 18092dac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rules__KingKill(Rules_o *__this,System_Int32_array *position,int32_t FromX,int32_t FromY,
                    int32_t ToX,int32_t ToY,MethodInfo *method)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  bool bVar12;
  int local_68;
  uint local_64;
  int local_60;
  ulonglong local_58 [4];
  
  uVar8 = 0;
  if (DAT_1826c4f0e == '\0') {
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fba4 + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f0e = '\x01';
  }
  uVar9 = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_58[0] = 10;
  local_58[1] = 9;
  lVar2 = FUN_18010dde0(int____TypeInfo,local_58,0);
  iVar10 = 0;
  while (iVar4 = 0, position != (System_Int32_array *)0x0) {
    do {
      uVar1 = FUN_180015b40(position,(longlong)iVar10,(longlong)iVar4);
      if (lVar2 == 0) goto LAB_18092dd93;
      FUN_180015b90(lVar2,(longlong)iVar10,(longlong)iVar4,uVar1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < 9);
    iVar10 = iVar10 + 1;
    if (9 < iVar10) {
      uVar6 = **(uint **)(lVar2 + 0x10);
      if (uVar6 <= (uint)FromX) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      lVar11 = *(longlong *)(*(uint **)(lVar2 + 0x10) + 4);
      if ((uint)lVar11 <= (uint)FromY) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if (uVar6 <= (uint)ToX) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((uint)lVar11 <= (uint)ToY) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      *(undefined4 *)(lVar2 + 0x20 + (ToX * lVar11 + (longlong)ToY) * 4) =
           *(undefined4 *)(lVar2 + 0x20 + (FromX * lVar11 + (longlong)FromY) * 4);
      if (**(uint **)(lVar2 + 0x10) <= (uint)FromX) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      lVar11 = *(longlong *)(*(uint **)(lVar2 + 0x10) + 4);
      if ((uint)lVar11 <= (uint)FromY) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      *(undefined4 *)(lVar2 + 0x20 + (FromX * lVar11 + (longlong)FromY) * 4) = 0;
      uVar6 = 0;
      lVar11 = 0;
      do {
        uVar5 = 3;
        lVar7 = 3;
        do {
          iVar10 = FUN_180015b40(lVar2,lVar11,lVar7);
          if (iVar10 == 1) {
            uVar8 = (ulonglong)uVar6;
            uVar9 = uVar5;
          }
          uVar5 = uVar5 + 1;
          lVar7 = lVar7 + 1;
        } while ((int)uVar5 < 6);
        uVar6 = uVar6 + 1;
        lVar11 = lVar11 + 1;
        local_58[0] = uVar8;
      } while ((int)uVar6 < 3);
      iVar10 = 7;
      lVar11 = 7;
      do {
        uVar6 = 3;
        lVar7 = 3;
        do {
          iVar4 = FUN_180015b40(lVar2,lVar11,lVar7);
          if (iVar4 == 8) {
            local_64 = uVar6;
            local_68 = iVar10;
          }
          uVar6 = uVar6 + 1;
          lVar7 = lVar7 + 1;
        } while ((int)uVar6 < 6);
        iVar10 = iVar10 + 1;
        lVar11 = lVar11 + 1;
      } while (iVar10 < 10);
      if (uVar9 == local_64) {
        uVar6 = (int)local_58[0] + 1;
        if ((int)uVar6 < local_68) {
          do {
            if (**(uint **)(lVar2 + 0x10) <= uVar6) {
              uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar3,0);
            }
            lVar11 = *(longlong *)(*(uint **)(lVar2 + 0x10) + 4);
            if ((uint)lVar11 <= uVar9) {
              uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar3,0);
            }
            iVar10 = local_60 + 1;
            if (*(int *)(lVar2 + 0x20 + ((int)uVar6 * lVar11 + (longlong)(int)uVar9) * 4) == 0) {
              iVar10 = local_60;
            }
            local_60 = iVar10;
            uVar6 = uVar6 + 1;
          } while ((int)uVar6 < local_68);
          bVar12 = local_60 != 0;
        }
        else {
          bVar12 = false;
        }
      }
      else {
        bVar12 = true;
      }
      return bVar12;
    }
  }
LAB_18092dd93:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


