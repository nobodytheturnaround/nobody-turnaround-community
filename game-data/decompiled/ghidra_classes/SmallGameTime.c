// ==== SmallGameTime$$op_Equality @ 18045d070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameTime__op_Equality(SmallGameTime_o *obj1,SmallGameTime_o *obj2,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((obj1->fields).Year == (obj2->fields).Year) {
    uVar1 = (obj1->fields).Month;
    uVar2 = (obj2->fields).Month;
    if (uVar1 == uVar2) {
      return (obj1->fields).Day == (obj2->fields).Day;
    }
  }
  return false;
}


// ==== SmallGameTime$$op_Inequality @ 18045d0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameTime__op_Inequality(SmallGameTime_o *obj1,SmallGameTime_o *obj2,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((obj1->fields).Year == (obj2->fields).Year) {
    uVar1 = (obj1->fields).Month;
    uVar2 = (obj2->fields).Month;
    if (uVar1 == uVar2) {
      return (obj1->fields).Day != (obj2->fields).Day;
    }
  }
  return true;
}


