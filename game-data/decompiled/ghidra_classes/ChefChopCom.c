// ==== ChefChopCom$$OnClickChop @ 181d3ef20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefChopCom__OnClickChop(ChefChopCom_o *__this,MethodInfo *method)

{
  ChefChopCom__LightToDark(__this,(MethodInfo *)0x0);
  ChefChopCom__LightToDark(__this,(MethodInfo *)0x0);
  return;
}


// ==== ChefChopCom$$LightToDark @ 181d3ef40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefChopCom__LightToDark(ChefChopCom_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pUVar1 = (__this->fields).ChopLight;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    if (iVar2 < 1) {
      (__this->fields).isNull = true;
      return;
    }
    pUVar1 = (__this->fields).ChopLight;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      uVar3 = (*DAT_1826ca918)(pUVar1);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cef00 = pcVar4;
      }
      uVar3 = (*DAT_1826cef00)(0,uVar3);
      pUVar1 = (__this->fields).ChopLight;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(pUVar1,uVar3);
        if (lVar5 != 0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(lVar5);
          if (lVar5 != 0) {
            UnityEngine_Transform__set_parent(lVar5,(__this->fields).ChopDark,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefChopCom$$ResetChop @ 181d3f130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefChopCom__ResetChop(ChefChopCom_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).ChopDark;
  (__this->fields).isNull = false;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca918 = pcVar3;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    while( true ) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 1) {
        return;
      }
      pUVar1 = (__this->fields).ChopDark;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(pUVar1,iVar2);
      if (lVar4 == 0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(lVar4);
      if (lVar4 == 0) break;
      UnityEngine_Transform__set_parent(lVar4,(__this->fields).ChopLight,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


