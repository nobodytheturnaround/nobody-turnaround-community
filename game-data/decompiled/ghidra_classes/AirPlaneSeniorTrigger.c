// ==== AirPlaneSeniorTrigger$$OnTriggerEnter2D @ 18055a4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneSeniorTrigger__OnTriggerEnter2D
               (AirPlaneSeniorTrigger_o *__this,UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  AirPlaneGameManager_o *pAVar1;
  AirPlaneHero_o *pAVar2;
  bool bVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c382c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c382c = '\x01';
  }
  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar1 == (AirPlaneGameManager_o *)0x0) goto LAB_18055a741;
  if ((pAVar1->fields).gameState != 0) {
    return;
  }
  pAVar2 = (__this->fields).hero;
  if (pAVar2 == (AirPlaneHero_o *)0x0) goto LAB_18055a741;
  if ((pAVar2->fields).hp < 1) goto LAB_18055a679;
  if (other == (UnityEngine_Collider2D_o *)0x0) goto LAB_18055a741;
  lVar4 = UnityEngine_Component__get_tag(other,0);
  if (lVar4 == STR_Enemy_2708940) {
LAB_18055a63c:
    pAVar2 = (__this->fields).hero;
    if (pAVar2 == (AirPlaneHero_o *)0x0) goto LAB_18055a741;
    if ((pAVar2->fields).wuDiTime <= 0.0) {
      AirPlaneHero__set_Hp(pAVar2,(pAVar2->fields).hp + -1,(MethodInfo *)0x0);
      pAVar2 = (__this->fields).hero;
      if (pAVar2 == (AirPlaneHero_o *)0x0) goto LAB_18055a741;
      AirPlaneHero__BeginWuDi(pAVar2,(MethodInfo *)0x0);
    }
  }
  else if (((lVar4 != 0) && (STR_Enemy_2708940 != 0)) &&
          (iVar6 = *(int *)(lVar4 + 0x10), iVar6 == *(int *)(STR_Enemy_2708940 + 0x10))) {
    plVar5 = (longlong *)(lVar4 + 0x14);
    plVar7 = (longlong *)(STR_Enemy_2708940 + 0x14);
    for (; 0xb < iVar6; iVar6 = iVar6 + -0xc) {
      if (((*plVar5 != *plVar7) || (plVar5[1] != plVar7[1])) || (plVar5[2] != plVar7[2])) {
        bVar3 = false;
        goto LAB_18055a638;
      }
      plVar5 = plVar5 + 3;
      plVar7 = plVar7 + 3;
    }
    if (0 < iVar6) {
      lVar4 = (longlong)plVar7 - (longlong)plVar5;
      do {
        if ((int)*plVar5 != *(int *)(lVar4 + (longlong)plVar5)) break;
        plVar5 = (longlong *)((longlong)plVar5 + 4);
        iVar6 = iVar6 + -2;
      } while (0 < iVar6);
    }
    bVar3 = iVar6 < 1;
LAB_18055a638:
    if (bVar3) goto LAB_18055a63c;
  }
LAB_18055a679:
  pAVar2 = (__this->fields).hero;
  if (pAVar2 != (AirPlaneHero_o *)0x0) {
    if (0 < (pAVar2->fields).hp) {
      return;
    }
    if (other != (UnityEngine_Collider2D_o *)0x0) {
      lVar4 = UnityEngine_Component__get_tag(other,0);
      if (lVar4 != STR_Enemy_2708940) {
        if (lVar4 == 0) {
          return;
        }
        if (STR_Enemy_2708940 == 0) {
          return;
        }
        iVar6 = *(int *)(lVar4 + 0x10);
        if (iVar6 != *(int *)(STR_Enemy_2708940 + 0x10)) {
          return;
        }
        plVar5 = (longlong *)(lVar4 + 0x14);
        plVar7 = (longlong *)(STR_Enemy_2708940 + 0x14);
        for (; 0xb < iVar6; iVar6 = iVar6 + -0xc) {
          if (((*plVar5 != *plVar7) || (plVar5[1] != plVar7[1])) || (plVar5[2] != plVar7[2])) {
            bVar3 = false;
            goto LAB_18055a720;
          }
          plVar5 = plVar5 + 3;
          plVar7 = plVar7 + 3;
        }
        if (0 < iVar6) {
          lVar4 = (longlong)plVar7 - (longlong)plVar5;
          do {
            if ((int)*plVar5 != *(int *)((longlong)plVar5 + lVar4)) break;
            plVar5 = (longlong *)((longlong)plVar5 + 4);
            iVar6 = iVar6 + -2;
          } while (0 < iVar6);
        }
        bVar3 = iVar6 < 1;
LAB_18055a720:
        if (!bVar3) {
          return;
        }
      }
      if ((__this->fields).hero != (AirPlaneHero_o *)0x0) {
        return;
      }
    }
  }
LAB_18055a741:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


