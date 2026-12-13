// ==== BearTime$$.ctor @ 1806e3460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearTime___ctor(BearTime_o *__this,int32_t _i1,int32_t _i2,int32_t _i3,int32_t _i4,int32_t _i5,
                    int32_t _i6,MethodInfo *method)

{
  BearJudgeTime_o *pBVar1;
  
  pBVar1 = (__this->fields).judge;
  (__this->fields).create = (float)_i1;
  (__this->fields).display = (float)_i2;
  (__this->fields).perfect = (float)_i3;
  if (pBVar1 != (BearJudgeTime_o *)0x0) {
    (pBVar1->fields).Normal = (float)_i4;
    pBVar1 = (__this->fields).judge;
    if (pBVar1 != (BearJudgeTime_o *)0x0) {
      (pBVar1->fields).Fine = (float)_i5;
      pBVar1 = (__this->fields).judge;
      if (pBVar1 != (BearJudgeTime_o *)0x0) {
        (pBVar1->fields).Great = (float)_i6;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearTime$$GetTime @ 1806e34e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BearTime__GetTime(BearTime_o *__this,System_String_o *classword,MethodInfo *method)

{
  BearJudgeTime_o *pBVar1;
  bool bVar2;
  uint uVar3;
  uint16_t *puVar4;
  int iVar5;
  uint16_t *puVar6;
  longlong lVar7;
  float fVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4201 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbf08 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbf0c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4201 = '\x01';
  }
  uVar3 = <PrivateImplementationDetails>__ComputeStringHash(classword,0);
  if (uVar3 < 0x7c342716) {
    if (uVar3 == 0xfbe1610) {
      if (classword != STR_____26d8d78) {
        if (classword == (System_String_o *)0x0) {
          return 0.0;
        }
        if (STR_____26d8d78 == (System_String_o *)0x0) {
          return 0.0;
        }
        iVar5 = (classword->fields).m_stringLength;
        if (iVar5 != (STR_____26d8d78->fields).m_stringLength) {
          return 0.0;
        }
        puVar4 = &(classword->fields).m_firstChar;
        puVar6 = &(STR_____26d8d78->fields).m_firstChar;
        for (; 0xb < iVar5; iVar5 = iVar5 + -0xc) {
          if (((*(longlong *)puVar4 != *(longlong *)puVar6) ||
              (*(longlong *)(puVar4 + 4) != *(longlong *)(puVar6 + 4))) ||
             (*(longlong *)(puVar4 + 8) != *(longlong *)(puVar6 + 8))) {
            bVar2 = false;
            goto LAB_1806e3900;
          }
          puVar4 = puVar4 + 0xc;
          puVar6 = puVar6 + 0xc;
        }
        if (0 < iVar5) {
          lVar7 = (longlong)puVar6 - (longlong)puVar4;
          do {
            if (*(int *)puVar4 != *(int *)((longlong)puVar4 + lVar7)) break;
            puVar4 = puVar4 + 2;
            iVar5 = iVar5 + -2;
          } while (0 < iVar5);
        }
        bVar2 = iVar5 < 1;
LAB_1806e3900:
        if (!bVar2) {
          return 0.0;
        }
      }
      return (__this->fields).display + (__this->fields).create;
    }
    if (uVar3 == 0x133735f4) {
      if (classword != STR________26d91e8) {
        if (classword == (System_String_o *)0x0) {
          return 0.0;
        }
        if (STR________26d91e8 == (System_String_o *)0x0) {
          return 0.0;
        }
        iVar5 = (classword->fields).m_stringLength;
        if (iVar5 != (STR________26d91e8->fields).m_stringLength) {
          return 0.0;
        }
        puVar4 = &(classword->fields).m_firstChar;
        puVar6 = &(STR________26d91e8->fields).m_firstChar;
        for (; 0xb < iVar5; iVar5 = iVar5 + -0xc) {
          if (((*(longlong *)puVar4 != *(longlong *)puVar6) ||
              (*(longlong *)(puVar4 + 4) != *(longlong *)(puVar6 + 4))) ||
             (*(longlong *)(puVar4 + 8) != *(longlong *)(puVar6 + 8))) {
            bVar2 = false;
            goto LAB_1806e39c0;
          }
          puVar4 = puVar4 + 0xc;
          puVar6 = puVar6 + 0xc;
        }
        if (0 < iVar5) {
          lVar7 = (longlong)puVar6 - (longlong)puVar4;
          do {
            if (*(int *)puVar4 != *(int *)(lVar7 + (longlong)puVar4)) break;
            puVar4 = puVar4 + 2;
            iVar5 = iVar5 + -2;
          } while (0 < iVar5);
        }
        bVar2 = iVar5 < 1;
LAB_1806e39c0:
        if (!bVar2) {
          return 0.0;
        }
      }
      pBVar1 = (__this->fields).judge;
      if (pBVar1 != (BearJudgeTime_o *)0x0) {
        return (__this->fields).perfect - (pBVar1->fields).Great;
      }
    }
    else {
      if (uVar3 != 0x7c342715) {
        return 0.0;
      }
      if (classword != STR________26d95e0) {
        if (classword == (System_String_o *)0x0) {
          return 0.0;
        }
        if (STR________26d95e0 == (System_String_o *)0x0) {
          return 0.0;
        }
        iVar5 = (classword->fields).m_stringLength;
        if (iVar5 != (STR________26d95e0->fields).m_stringLength) {
          return 0.0;
        }
        puVar4 = &(classword->fields).m_firstChar;
        puVar6 = &(STR________26d95e0->fields).m_firstChar;
        for (; 0xb < iVar5; iVar5 = iVar5 + -0xc) {
          if (((*(longlong *)puVar4 != *(longlong *)puVar6) ||
              (*(longlong *)(puVar4 + 4) != *(longlong *)(puVar6 + 4))) ||
             (*(longlong *)(puVar4 + 8) != *(longlong *)(puVar6 + 8))) {
            bVar2 = false;
            goto LAB_1806e3a8b;
          }
          puVar4 = puVar4 + 0xc;
          puVar6 = puVar6 + 0xc;
        }
        if (0 < iVar5) {
          lVar7 = (longlong)puVar6 - (longlong)puVar4;
          do {
            if (*(int *)puVar4 != *(int *)(lVar7 + (longlong)puVar4)) break;
            puVar4 = puVar4 + 2;
            iVar5 = iVar5 + -2;
          } while (0 < iVar5);
        }
        bVar2 = iVar5 < 1;
LAB_1806e3a8b:
        if (!bVar2) {
          return 0.0;
        }
      }
      pBVar1 = (__this->fields).judge;
      if (pBVar1 != (BearJudgeTime_o *)0x0) {
        fVar8 = (pBVar1->fields).Fine;
        goto LAB_1806e3611;
      }
    }
  }
  else if (uVar3 < 0xbb860e8f) {
    if (uVar3 == 0xad93d096) {
      if (classword != STR________26d9b00) {
        if (classword == (System_String_o *)0x0) {
          return 0.0;
        }
        if (STR________26d9b00 == (System_String_o *)0x0) {
          return 0.0;
        }
        iVar5 = (classword->fields).m_stringLength;
        if (iVar5 != (STR________26d9b00->fields).m_stringLength) {
          return 0.0;
        }
        puVar4 = &(classword->fields).m_firstChar;
        puVar6 = &(STR________26d9b00->fields).m_firstChar;
        for (; 0xb < iVar5; iVar5 = iVar5 + -0xc) {
          if (((*(longlong *)puVar4 != *(longlong *)puVar6) ||
              (*(longlong *)(puVar4 + 4) != *(longlong *)(puVar6 + 4))) ||
             (*(longlong *)(puVar4 + 8) != *(longlong *)(puVar6 + 8))) {
            bVar2 = false;
            goto LAB_1806e376b;
          }
          puVar4 = puVar4 + 0xc;
          puVar6 = puVar6 + 0xc;
        }
        if (0 < iVar5) {
          lVar7 = (longlong)puVar6 - (longlong)puVar4;
          do {
            if (*(int *)puVar4 != *(int *)((longlong)puVar4 + lVar7)) break;
            puVar4 = puVar4 + 2;
            iVar5 = iVar5 + -2;
          } while (0 < iVar5);
        }
        bVar2 = iVar5 < 1;
LAB_1806e376b:
        if (!bVar2) {
          return 0.0;
        }
      }
      pBVar1 = (__this->fields).judge;
      if (pBVar1 != (BearJudgeTime_o *)0x0) {
        return (__this->fields).perfect - (pBVar1->fields).Normal;
      }
    }
    else {
      if (uVar3 != 0xbb860e8e) {
        return 0.0;
      }
      if (classword != STR________26d9078) {
        if (classword == (System_String_o *)0x0) {
          return 0.0;
        }
        if (STR________26d9078 == (System_String_o *)0x0) {
          return 0.0;
        }
        iVar5 = (classword->fields).m_stringLength;
        if (iVar5 != (STR________26d9078->fields).m_stringLength) {
          return 0.0;
        }
        puVar4 = &(classword->fields).m_firstChar;
        puVar6 = &(STR________26d9078->fields).m_firstChar;
        for (; 0xb < iVar5; iVar5 = iVar5 + -0xc) {
          if (((*(longlong *)puVar4 != *(longlong *)puVar6) ||
              (*(longlong *)(puVar4 + 4) != *(longlong *)(puVar6 + 4))) ||
             (*(longlong *)(puVar4 + 8) != *(longlong *)(puVar6 + 8))) {
            bVar2 = false;
            goto LAB_1806e3838;
          }
          puVar4 = puVar4 + 0xc;
          puVar6 = puVar6 + 0xc;
        }
        if (0 < iVar5) {
          lVar7 = (longlong)puVar6 - (longlong)puVar4;
          do {
            if (*(int *)puVar4 != *(int *)((longlong)puVar4 + lVar7)) break;
            puVar4 = puVar4 + 2;
            iVar5 = iVar5 + -2;
          } while (0 < iVar5);
        }
        bVar2 = iVar5 < 1;
LAB_1806e3838:
        if (!bVar2) {
          return 0.0;
        }
      }
      pBVar1 = (__this->fields).judge;
      if (pBVar1 != (BearJudgeTime_o *)0x0) {
        return (__this->fields).perfect - (pBVar1->fields).Fine;
      }
    }
  }
  else if (uVar3 == 0xcdc0343f) {
    if (classword != STR________26d9388) {
      if (classword == (System_String_o *)0x0) {
        return 0.0;
      }
      if (STR________26d9388 == (System_String_o *)0x0) {
        return 0.0;
      }
      iVar5 = (classword->fields).m_stringLength;
      if (iVar5 != (STR________26d9388->fields).m_stringLength) {
        return 0.0;
      }
      puVar4 = &(classword->fields).m_firstChar;
      puVar6 = &(STR________26d9388->fields).m_firstChar;
      for (; 0xb < iVar5; iVar5 = iVar5 + -0xc) {
        if (((*(longlong *)puVar4 != *(longlong *)puVar6) ||
            (*(longlong *)(puVar4 + 4) != *(longlong *)(puVar6 + 4))) ||
           (*(longlong *)(puVar4 + 8) != *(longlong *)(puVar6 + 8))) {
          bVar2 = false;
          goto LAB_1806e35fb;
        }
        puVar4 = puVar4 + 0xc;
        puVar6 = puVar6 + 0xc;
      }
      if (0 < iVar5) {
        lVar7 = (longlong)puVar6 - (longlong)puVar4;
        do {
          if (*(int *)puVar4 != *(int *)((longlong)puVar4 + lVar7)) break;
          puVar4 = puVar4 + 2;
          iVar5 = iVar5 + -2;
        } while (0 < iVar5);
      }
      bVar2 = iVar5 < 1;
LAB_1806e35fb:
      if (!bVar2) {
        return 0.0;
      }
    }
    pBVar1 = (__this->fields).judge;
    if (pBVar1 != (BearJudgeTime_o *)0x0) {
      fVar8 = (pBVar1->fields).Great;
      goto LAB_1806e3611;
    }
  }
  else {
    if (uVar3 != 0xd6bb961d) {
      return 0.0;
    }
    if (classword != STR________26d99e8) {
      if (classword == (System_String_o *)0x0) {
        return 0.0;
      }
      if (STR________26d99e8 == (System_String_o *)0x0) {
        return 0.0;
      }
      iVar5 = (classword->fields).m_stringLength;
      if (iVar5 != (STR________26d99e8->fields).m_stringLength) {
        return 0.0;
      }
      puVar4 = &(classword->fields).m_firstChar;
      puVar6 = &(STR________26d99e8->fields).m_firstChar;
      for (; 0xb < iVar5; iVar5 = iVar5 + -0xc) {
        if (((*(longlong *)puVar4 != *(longlong *)puVar6) ||
            (*(longlong *)(puVar4 + 4) != *(longlong *)(puVar6 + 4))) ||
           (*(longlong *)(puVar4 + 8) != *(longlong *)(puVar6 + 8))) {
          bVar2 = false;
          goto LAB_1806e36b0;
        }
        puVar4 = puVar4 + 0xc;
        puVar6 = puVar6 + 0xc;
      }
      if (0 < iVar5) {
        lVar7 = (longlong)puVar6 - (longlong)puVar4;
        do {
          if (*(int *)puVar4 != *(int *)((longlong)puVar4 + lVar7)) break;
          puVar4 = puVar4 + 2;
          iVar5 = iVar5 + -2;
        } while (0 < iVar5);
      }
      bVar2 = iVar5 < 1;
LAB_1806e36b0:
      if (!bVar2) {
        return 0.0;
      }
    }
    pBVar1 = (__this->fields).judge;
    if (pBVar1 != (BearJudgeTime_o *)0x0) {
      fVar8 = (pBVar1->fields).Normal;
LAB_1806e3611:
      return fVar8 + (__this->fields).perfect;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearTime$$ToString @ 1806e3ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * BearTime__ToString(BearTime_o *__this,MethodInfo *method)

{
  BearJudgeTime_o *pBVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  float local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c4222 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbf10 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbf14 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4222 = '\x01';
  }
  local_res8[0] = (__this->fields).create;
  uVar2 = FUN_18011de60(float_TypeInfo,local_res8);
  local_res8[0] = (__this->fields).display;
  uVar3 = FUN_18011de60(float_TypeInfo,local_res8);
  local_res8[0] = (__this->fields).perfect;
  uVar4 = FUN_18011de60(float_TypeInfo,local_res8);
  uVar5 = STR_____0________1________2_____26d9780;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181695030(&local_58,uVar2,uVar3,uVar4);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar5 = System_String__FormatHelper(0,uVar5,&local_38,0);
  plVar6 = (longlong *)FUN_18010dcc0(object___TypeInfo,6);
  pBVar1 = (__this->fields).judge;
  if (pBVar1 != (BearJudgeTime_o *)0x0) {
    local_res8[0] = (__this->fields).perfect - (pBVar1->fields).Great;
    lVar7 = FUN_18011de60(float_TypeInfo,local_res8);
    if (plVar6 != (longlong *)0x0) {
      if (lVar7 != 0) {
        lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar6 + 0x40));
        if (lVar8 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)plVar6[3] == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      plVar6[4] = lVar7;
      pBVar1 = (__this->fields).judge;
      if (pBVar1 != (BearJudgeTime_o *)0x0) {
        local_res8[0] = (pBVar1->fields).Great + (__this->fields).perfect;
        lVar7 = FUN_18011de60(float_TypeInfo,local_res8);
        if (lVar7 != 0) {
          lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar6 + 0x40));
          if (lVar8 == 0) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        if (*(uint *)(plVar6 + 3) < 2) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        plVar6[5] = lVar7;
        pBVar1 = (__this->fields).judge;
        if (pBVar1 != (BearJudgeTime_o *)0x0) {
          local_res8[0] = (__this->fields).perfect - (pBVar1->fields).Fine;
          lVar7 = FUN_18011de60(float_TypeInfo,local_res8);
          if (lVar7 != 0) {
            lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar6 + 0x40));
            if (lVar8 == 0) {
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
          }
          if (*(uint *)(plVar6 + 3) < 3) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          plVar6[6] = lVar7;
          pBVar1 = (__this->fields).judge;
          if (pBVar1 != (BearJudgeTime_o *)0x0) {
            local_res8[0] = (pBVar1->fields).Fine + (__this->fields).perfect;
            lVar7 = FUN_18011de60(float_TypeInfo,local_res8);
            if (lVar7 != 0) {
              lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar6 + 0x40));
              if (lVar8 == 0) {
                uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
            }
            if (*(uint *)(plVar6 + 3) < 4) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            plVar6[7] = lVar7;
            pBVar1 = (__this->fields).judge;
            if (pBVar1 != (BearJudgeTime_o *)0x0) {
              local_res8[0] = (__this->fields).perfect - (pBVar1->fields).Normal;
              lVar7 = FUN_18011de60(float_TypeInfo,local_res8);
              if (lVar7 != 0) {
                lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar6 + 0x40));
                if (lVar8 == 0) {
                  uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
              }
              if (*(uint *)(plVar6 + 3) < 5) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              plVar6[8] = lVar7;
              pBVar1 = (__this->fields).judge;
              if (pBVar1 != (BearJudgeTime_o *)0x0) {
                local_res8[0] = (pBVar1->fields).Normal + (__this->fields).perfect;
                lVar7 = FUN_18011de60(float_TypeInfo,local_res8);
                if (lVar7 != 0) {
                  lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar6 + 0x40));
                  if (lVar8 == 0) {
                    uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar5,0);
                  }
                }
                if (*(uint *)(plVar6 + 3) < 6) {
                  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
                plVar6[9] = lVar7;
                uVar2 = System_String__Format
                                  (STR_______0______1__________2______3_____26d9898,plVar6,0);
                pSVar9 = (System_String_o *)System_String__Concat(uVar5,uVar2,0);
                return pSVar9;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


