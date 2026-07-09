#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_005EFA30
// Address: 0x5efa30 - 0x5eff38
void sub_005EFA30_0x5efa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EFA30_0x5efa30");
#endif

    switch (ctx->pc) {
        case 0x5efa30u: goto label_5efa30;
        case 0x5efa34u: goto label_5efa34;
        case 0x5efa38u: goto label_5efa38;
        case 0x5efa3cu: goto label_5efa3c;
        case 0x5efa40u: goto label_5efa40;
        case 0x5efa44u: goto label_5efa44;
        case 0x5efa48u: goto label_5efa48;
        case 0x5efa4cu: goto label_5efa4c;
        case 0x5efa50u: goto label_5efa50;
        case 0x5efa54u: goto label_5efa54;
        case 0x5efa58u: goto label_5efa58;
        case 0x5efa5cu: goto label_5efa5c;
        case 0x5efa60u: goto label_5efa60;
        case 0x5efa64u: goto label_5efa64;
        case 0x5efa68u: goto label_5efa68;
        case 0x5efa6cu: goto label_5efa6c;
        case 0x5efa70u: goto label_5efa70;
        case 0x5efa74u: goto label_5efa74;
        case 0x5efa78u: goto label_5efa78;
        case 0x5efa7cu: goto label_5efa7c;
        case 0x5efa80u: goto label_5efa80;
        case 0x5efa84u: goto label_5efa84;
        case 0x5efa88u: goto label_5efa88;
        case 0x5efa8cu: goto label_5efa8c;
        case 0x5efa90u: goto label_5efa90;
        case 0x5efa94u: goto label_5efa94;
        case 0x5efa98u: goto label_5efa98;
        case 0x5efa9cu: goto label_5efa9c;
        case 0x5efaa0u: goto label_5efaa0;
        case 0x5efaa4u: goto label_5efaa4;
        case 0x5efaa8u: goto label_5efaa8;
        case 0x5efaacu: goto label_5efaac;
        case 0x5efab0u: goto label_5efab0;
        case 0x5efab4u: goto label_5efab4;
        case 0x5efab8u: goto label_5efab8;
        case 0x5efabcu: goto label_5efabc;
        case 0x5efac0u: goto label_5efac0;
        case 0x5efac4u: goto label_5efac4;
        case 0x5efac8u: goto label_5efac8;
        case 0x5efaccu: goto label_5efacc;
        case 0x5efad0u: goto label_5efad0;
        case 0x5efad4u: goto label_5efad4;
        case 0x5efad8u: goto label_5efad8;
        case 0x5efadcu: goto label_5efadc;
        case 0x5efae0u: goto label_5efae0;
        case 0x5efae4u: goto label_5efae4;
        case 0x5efae8u: goto label_5efae8;
        case 0x5efaecu: goto label_5efaec;
        case 0x5efaf0u: goto label_5efaf0;
        case 0x5efaf4u: goto label_5efaf4;
        case 0x5efaf8u: goto label_5efaf8;
        case 0x5efafcu: goto label_5efafc;
        case 0x5efb00u: goto label_5efb00;
        case 0x5efb04u: goto label_5efb04;
        case 0x5efb08u: goto label_5efb08;
        case 0x5efb0cu: goto label_5efb0c;
        case 0x5efb10u: goto label_5efb10;
        case 0x5efb14u: goto label_5efb14;
        case 0x5efb18u: goto label_5efb18;
        case 0x5efb1cu: goto label_5efb1c;
        case 0x5efb20u: goto label_5efb20;
        case 0x5efb24u: goto label_5efb24;
        case 0x5efb28u: goto label_5efb28;
        case 0x5efb2cu: goto label_5efb2c;
        case 0x5efb30u: goto label_5efb30;
        case 0x5efb34u: goto label_5efb34;
        case 0x5efb38u: goto label_5efb38;
        case 0x5efb3cu: goto label_5efb3c;
        case 0x5efb40u: goto label_5efb40;
        case 0x5efb44u: goto label_5efb44;
        case 0x5efb48u: goto label_5efb48;
        case 0x5efb4cu: goto label_5efb4c;
        case 0x5efb50u: goto label_5efb50;
        case 0x5efb54u: goto label_5efb54;
        case 0x5efb58u: goto label_5efb58;
        case 0x5efb5cu: goto label_5efb5c;
        case 0x5efb60u: goto label_5efb60;
        case 0x5efb64u: goto label_5efb64;
        case 0x5efb68u: goto label_5efb68;
        case 0x5efb6cu: goto label_5efb6c;
        case 0x5efb70u: goto label_5efb70;
        case 0x5efb74u: goto label_5efb74;
        case 0x5efb78u: goto label_5efb78;
        case 0x5efb7cu: goto label_5efb7c;
        case 0x5efb80u: goto label_5efb80;
        case 0x5efb84u: goto label_5efb84;
        case 0x5efb88u: goto label_5efb88;
        case 0x5efb8cu: goto label_5efb8c;
        case 0x5efb90u: goto label_5efb90;
        case 0x5efb94u: goto label_5efb94;
        case 0x5efb98u: goto label_5efb98;
        case 0x5efb9cu: goto label_5efb9c;
        case 0x5efba0u: goto label_5efba0;
        case 0x5efba4u: goto label_5efba4;
        case 0x5efba8u: goto label_5efba8;
        case 0x5efbacu: goto label_5efbac;
        case 0x5efbb0u: goto label_5efbb0;
        case 0x5efbb4u: goto label_5efbb4;
        case 0x5efbb8u: goto label_5efbb8;
        case 0x5efbbcu: goto label_5efbbc;
        case 0x5efbc0u: goto label_5efbc0;
        case 0x5efbc4u: goto label_5efbc4;
        case 0x5efbc8u: goto label_5efbc8;
        case 0x5efbccu: goto label_5efbcc;
        case 0x5efbd0u: goto label_5efbd0;
        case 0x5efbd4u: goto label_5efbd4;
        case 0x5efbd8u: goto label_5efbd8;
        case 0x5efbdcu: goto label_5efbdc;
        case 0x5efbe0u: goto label_5efbe0;
        case 0x5efbe4u: goto label_5efbe4;
        case 0x5efbe8u: goto label_5efbe8;
        case 0x5efbecu: goto label_5efbec;
        case 0x5efbf0u: goto label_5efbf0;
        case 0x5efbf4u: goto label_5efbf4;
        case 0x5efbf8u: goto label_5efbf8;
        case 0x5efbfcu: goto label_5efbfc;
        case 0x5efc00u: goto label_5efc00;
        case 0x5efc04u: goto label_5efc04;
        case 0x5efc08u: goto label_5efc08;
        case 0x5efc0cu: goto label_5efc0c;
        case 0x5efc10u: goto label_5efc10;
        case 0x5efc14u: goto label_5efc14;
        case 0x5efc18u: goto label_5efc18;
        case 0x5efc1cu: goto label_5efc1c;
        case 0x5efc20u: goto label_5efc20;
        case 0x5efc24u: goto label_5efc24;
        case 0x5efc28u: goto label_5efc28;
        case 0x5efc2cu: goto label_5efc2c;
        case 0x5efc30u: goto label_5efc30;
        case 0x5efc34u: goto label_5efc34;
        case 0x5efc38u: goto label_5efc38;
        case 0x5efc3cu: goto label_5efc3c;
        case 0x5efc40u: goto label_5efc40;
        case 0x5efc44u: goto label_5efc44;
        case 0x5efc48u: goto label_5efc48;
        case 0x5efc4cu: goto label_5efc4c;
        case 0x5efc50u: goto label_5efc50;
        case 0x5efc54u: goto label_5efc54;
        case 0x5efc58u: goto label_5efc58;
        case 0x5efc5cu: goto label_5efc5c;
        case 0x5efc60u: goto label_5efc60;
        case 0x5efc64u: goto label_5efc64;
        case 0x5efc68u: goto label_5efc68;
        case 0x5efc6cu: goto label_5efc6c;
        case 0x5efc70u: goto label_5efc70;
        case 0x5efc74u: goto label_5efc74;
        case 0x5efc78u: goto label_5efc78;
        case 0x5efc7cu: goto label_5efc7c;
        case 0x5efc80u: goto label_5efc80;
        case 0x5efc84u: goto label_5efc84;
        case 0x5efc88u: goto label_5efc88;
        case 0x5efc8cu: goto label_5efc8c;
        case 0x5efc90u: goto label_5efc90;
        case 0x5efc94u: goto label_5efc94;
        case 0x5efc98u: goto label_5efc98;
        case 0x5efc9cu: goto label_5efc9c;
        case 0x5efca0u: goto label_5efca0;
        case 0x5efca4u: goto label_5efca4;
        case 0x5efca8u: goto label_5efca8;
        case 0x5efcacu: goto label_5efcac;
        case 0x5efcb0u: goto label_5efcb0;
        case 0x5efcb4u: goto label_5efcb4;
        case 0x5efcb8u: goto label_5efcb8;
        case 0x5efcbcu: goto label_5efcbc;
        case 0x5efcc0u: goto label_5efcc0;
        case 0x5efcc4u: goto label_5efcc4;
        case 0x5efcc8u: goto label_5efcc8;
        case 0x5efcccu: goto label_5efccc;
        case 0x5efcd0u: goto label_5efcd0;
        case 0x5efcd4u: goto label_5efcd4;
        case 0x5efcd8u: goto label_5efcd8;
        case 0x5efcdcu: goto label_5efcdc;
        case 0x5efce0u: goto label_5efce0;
        case 0x5efce4u: goto label_5efce4;
        case 0x5efce8u: goto label_5efce8;
        case 0x5efcecu: goto label_5efcec;
        case 0x5efcf0u: goto label_5efcf0;
        case 0x5efcf4u: goto label_5efcf4;
        case 0x5efcf8u: goto label_5efcf8;
        case 0x5efcfcu: goto label_5efcfc;
        case 0x5efd00u: goto label_5efd00;
        case 0x5efd04u: goto label_5efd04;
        case 0x5efd08u: goto label_5efd08;
        case 0x5efd0cu: goto label_5efd0c;
        case 0x5efd10u: goto label_5efd10;
        case 0x5efd14u: goto label_5efd14;
        case 0x5efd18u: goto label_5efd18;
        case 0x5efd1cu: goto label_5efd1c;
        case 0x5efd20u: goto label_5efd20;
        case 0x5efd24u: goto label_5efd24;
        case 0x5efd28u: goto label_5efd28;
        case 0x5efd2cu: goto label_5efd2c;
        case 0x5efd30u: goto label_5efd30;
        case 0x5efd34u: goto label_5efd34;
        case 0x5efd38u: goto label_5efd38;
        case 0x5efd3cu: goto label_5efd3c;
        case 0x5efd40u: goto label_5efd40;
        case 0x5efd44u: goto label_5efd44;
        case 0x5efd48u: goto label_5efd48;
        case 0x5efd4cu: goto label_5efd4c;
        case 0x5efd50u: goto label_5efd50;
        case 0x5efd54u: goto label_5efd54;
        case 0x5efd58u: goto label_5efd58;
        case 0x5efd5cu: goto label_5efd5c;
        case 0x5efd60u: goto label_5efd60;
        case 0x5efd64u: goto label_5efd64;
        case 0x5efd68u: goto label_5efd68;
        case 0x5efd6cu: goto label_5efd6c;
        case 0x5efd70u: goto label_5efd70;
        case 0x5efd74u: goto label_5efd74;
        case 0x5efd78u: goto label_5efd78;
        case 0x5efd7cu: goto label_5efd7c;
        case 0x5efd80u: goto label_5efd80;
        case 0x5efd84u: goto label_5efd84;
        case 0x5efd88u: goto label_5efd88;
        case 0x5efd8cu: goto label_5efd8c;
        case 0x5efd90u: goto label_5efd90;
        case 0x5efd94u: goto label_5efd94;
        case 0x5efd98u: goto label_5efd98;
        case 0x5efd9cu: goto label_5efd9c;
        case 0x5efda0u: goto label_5efda0;
        case 0x5efda4u: goto label_5efda4;
        case 0x5efda8u: goto label_5efda8;
        case 0x5efdacu: goto label_5efdac;
        case 0x5efdb0u: goto label_5efdb0;
        case 0x5efdb4u: goto label_5efdb4;
        case 0x5efdb8u: goto label_5efdb8;
        case 0x5efdbcu: goto label_5efdbc;
        case 0x5efdc0u: goto label_5efdc0;
        case 0x5efdc4u: goto label_5efdc4;
        case 0x5efdc8u: goto label_5efdc8;
        case 0x5efdccu: goto label_5efdcc;
        case 0x5efdd0u: goto label_5efdd0;
        case 0x5efdd4u: goto label_5efdd4;
        case 0x5efdd8u: goto label_5efdd8;
        case 0x5efddcu: goto label_5efddc;
        case 0x5efde0u: goto label_5efde0;
        case 0x5efde4u: goto label_5efde4;
        case 0x5efde8u: goto label_5efde8;
        case 0x5efdecu: goto label_5efdec;
        case 0x5efdf0u: goto label_5efdf0;
        case 0x5efdf4u: goto label_5efdf4;
        case 0x5efdf8u: goto label_5efdf8;
        case 0x5efdfcu: goto label_5efdfc;
        case 0x5efe00u: goto label_5efe00;
        case 0x5efe04u: goto label_5efe04;
        case 0x5efe08u: goto label_5efe08;
        case 0x5efe0cu: goto label_5efe0c;
        case 0x5efe10u: goto label_5efe10;
        case 0x5efe14u: goto label_5efe14;
        case 0x5efe18u: goto label_5efe18;
        case 0x5efe1cu: goto label_5efe1c;
        case 0x5efe20u: goto label_5efe20;
        case 0x5efe24u: goto label_5efe24;
        case 0x5efe28u: goto label_5efe28;
        case 0x5efe2cu: goto label_5efe2c;
        case 0x5efe30u: goto label_5efe30;
        case 0x5efe34u: goto label_5efe34;
        case 0x5efe38u: goto label_5efe38;
        case 0x5efe3cu: goto label_5efe3c;
        case 0x5efe40u: goto label_5efe40;
        case 0x5efe44u: goto label_5efe44;
        case 0x5efe48u: goto label_5efe48;
        case 0x5efe4cu: goto label_5efe4c;
        case 0x5efe50u: goto label_5efe50;
        case 0x5efe54u: goto label_5efe54;
        case 0x5efe58u: goto label_5efe58;
        case 0x5efe5cu: goto label_5efe5c;
        case 0x5efe60u: goto label_5efe60;
        case 0x5efe64u: goto label_5efe64;
        case 0x5efe68u: goto label_5efe68;
        case 0x5efe6cu: goto label_5efe6c;
        case 0x5efe70u: goto label_5efe70;
        case 0x5efe74u: goto label_5efe74;
        case 0x5efe78u: goto label_5efe78;
        case 0x5efe7cu: goto label_5efe7c;
        case 0x5efe80u: goto label_5efe80;
        case 0x5efe84u: goto label_5efe84;
        case 0x5efe88u: goto label_5efe88;
        case 0x5efe8cu: goto label_5efe8c;
        case 0x5efe90u: goto label_5efe90;
        case 0x5efe94u: goto label_5efe94;
        case 0x5efe98u: goto label_5efe98;
        case 0x5efe9cu: goto label_5efe9c;
        case 0x5efea0u: goto label_5efea0;
        case 0x5efea4u: goto label_5efea4;
        case 0x5efea8u: goto label_5efea8;
        case 0x5efeacu: goto label_5efeac;
        case 0x5efeb0u: goto label_5efeb0;
        case 0x5efeb4u: goto label_5efeb4;
        case 0x5efeb8u: goto label_5efeb8;
        case 0x5efebcu: goto label_5efebc;
        case 0x5efec0u: goto label_5efec0;
        case 0x5efec4u: goto label_5efec4;
        case 0x5efec8u: goto label_5efec8;
        case 0x5efeccu: goto label_5efecc;
        case 0x5efed0u: goto label_5efed0;
        case 0x5efed4u: goto label_5efed4;
        case 0x5efed8u: goto label_5efed8;
        case 0x5efedcu: goto label_5efedc;
        case 0x5efee0u: goto label_5efee0;
        case 0x5efee4u: goto label_5efee4;
        case 0x5efee8u: goto label_5efee8;
        case 0x5efeecu: goto label_5efeec;
        case 0x5efef0u: goto label_5efef0;
        case 0x5efef4u: goto label_5efef4;
        case 0x5efef8u: goto label_5efef8;
        case 0x5efefcu: goto label_5efefc;
        case 0x5eff00u: goto label_5eff00;
        case 0x5eff04u: goto label_5eff04;
        case 0x5eff08u: goto label_5eff08;
        case 0x5eff0cu: goto label_5eff0c;
        case 0x5eff10u: goto label_5eff10;
        case 0x5eff14u: goto label_5eff14;
        case 0x5eff18u: goto label_5eff18;
        case 0x5eff1cu: goto label_5eff1c;
        case 0x5eff20u: goto label_5eff20;
        case 0x5eff24u: goto label_5eff24;
        case 0x5eff28u: goto label_5eff28;
        case 0x5eff2cu: goto label_5eff2c;
        case 0x5eff30u: goto label_5eff30;
        case 0x5eff34u: goto label_5eff34;
        default: break;
    }

    ctx->pc = 0x5efa30u;

label_5efa30:
    // 0x5efa30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5efa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_5efa34:
    // 0x5efa34: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5efa34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5efa38:
    // 0x5efa38: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5efa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_5efa3c:
    // 0x5efa3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5efa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5efa40:
    // 0x5efa40: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5efa40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_5efa44:
    // 0x5efa44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5efa44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5efa48:
    // 0x5efa48: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5efa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_5efa4c:
    // 0x5efa4c: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5efa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
label_5efa50:
    // 0x5efa50: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5efa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_5efa54:
    // 0x5efa54: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5efa54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_5efa58:
    // 0x5efa58: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5efa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_5efa5c:
    // 0x5efa5c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5efa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_5efa60:
    // 0x5efa60: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5efa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_5efa64:
    // 0x5efa64: 0x26160024  addiu       $s6, $s0, 0x24
    ctx->pc = 0x5efa64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_5efa68:
    // 0x5efa68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5efa68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5efa6c:
    // 0x5efa6c: 0x2617001c  addiu       $s7, $s0, 0x1C
    ctx->pc = 0x5efa6cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_5efa70:
    // 0x5efa70: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x5efa70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_5efa74:
    // 0x5efa74: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x5efa74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_5efa78:
    // 0x5efa78: 0xa2000029  sb          $zero, 0x29($s0)
    ctx->pc = 0x5efa78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 0));
label_5efa7c:
    // 0x5efa7c: 0xa200002a  sb          $zero, 0x2A($s0)
    ctx->pc = 0x5efa7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 0));
label_5efa80:
    // 0x5efa80: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x5efa80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_5efa84:
    // 0x5efa84: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x5efa84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_5efa88:
    // 0x5efa88: 0xa2060028  sb          $a2, 0x28($s0)
    ctx->pc = 0x5efa88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 6));
label_5efa8c:
    // 0x5efa8c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x5efa8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_5efa90:
    // 0x5efa90: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x5efa90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
label_5efa94:
    // 0x5efa94: 0xc17e69a  jal         func_5F9A68
label_5efa98:
    if (ctx->pc == 0x5EFA98u) {
        ctx->pc = 0x5EFA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFA94u;
        // 0x5efa98: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFA9Cu;
        goto label_5efa9c;
    }
    ctx->pc = 0x5EFA94u;
    SET_GPR_U32(ctx, 31, 0x5EFA9Cu);
    ctx->pc = 0x5EFA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFA94u;
    // 0x5efa98: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9A68u, 0x5EFA94u, 0x5EFA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFA9Cu;
label_5efa9c:
    // 0x5efa9c: 0xc17e68e  jal         func_5F9A38
label_5efaa0:
    if (ctx->pc == 0x5EFAA0u) {
        ctx->pc = 0x5EFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFA9Cu;
        // 0x5efaa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFAA4u;
        goto label_5efaa4;
    }
    ctx->pc = 0x5EFA9Cu;
    SET_GPR_U32(ctx, 31, 0x5EFAA4u);
    ctx->pc = 0x5EFAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFA9Cu;
    // 0x5efaa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9A38u, 0x5EFA9Cu, 0x5EFAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFAA4u;
label_5efaa4:
    // 0x5efaa4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5efaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5efaa8:
    // 0x5efaa8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5efaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5efaac:
    // 0x5efaac: 0x2442f5a0  addiu       $v0, $v0, -0xA60
    ctx->pc = 0x5efaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964640));
label_5efab0:
    // 0x5efab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5efab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5efab4:
    // 0x5efab4: 0xc1f2012  jal         func_7C8048
label_5efab8:
    if (ctx->pc == 0x5EFAB8u) {
        ctx->pc = 0x5EFAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFAB4u;
        // 0x5efab8: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFABCu;
        goto label_5efabc;
    }
    ctx->pc = 0x5EFAB4u;
    SET_GPR_U32(ctx, 31, 0x5EFABCu);
    ctx->pc = 0x5EFAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFAB4u;
    // 0x5efab8: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5EFAB4u, 0x5EFABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFABCu;
label_5efabc:
    // 0x5efabc: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5efabcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5efac0:
    // 0x5efac0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5efac0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5efac4:
    // 0x5efac4: 0x2463f448  addiu       $v1, $v1, -0xBB8
    ctx->pc = 0x5efac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964296));
label_5efac8:
    // 0x5efac8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x5efac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_5efacc:
    // 0x5efacc: 0xaea30004  sw          $v1, 0x4($s5)
    ctx->pc = 0x5efaccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 3));
label_5efad0:
    // 0x5efad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5efad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5efad4:
    // 0x5efad4: 0xc1f2012  jal         func_7C8048
label_5efad8:
    if (ctx->pc == 0x5EFAD8u) {
        ctx->pc = 0x5EFAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFAD4u;
        // 0x5efad8: 0xa2a00000  sb          $zero, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFADCu;
        goto label_5efadc;
    }
    ctx->pc = 0x5EFAD4u;
    SET_GPR_U32(ctx, 31, 0x5EFADCu);
    ctx->pc = 0x5EFAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFAD4u;
    // 0x5efad8: 0xa2a00000  sb          $zero, 0x0($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5EFAD4u, 0x5EFADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFADCu;
label_5efadc:
    // 0x5efadc: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5efadcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5efae0:
    // 0x5efae0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5efae0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5efae4:
    // 0x5efae4: 0x2463f408  addiu       $v1, $v1, -0xBF8
    ctx->pc = 0x5efae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964232));
label_5efae8:
    // 0x5efae8: 0x24040094  addiu       $a0, $zero, 0x94
    ctx->pc = 0x5efae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
label_5efaec:
    // 0x5efaec: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x5efaecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
label_5efaf0:
    // 0x5efaf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5efaf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5efaf4:
    // 0x5efaf4: 0xc1f2012  jal         func_7C8048
label_5efaf8:
    if (ctx->pc == 0x5EFAF8u) {
        ctx->pc = 0x5EFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFAF4u;
        // 0x5efaf8: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFAFCu;
        goto label_5efafc;
    }
    ctx->pc = 0x5EFAF4u;
    SET_GPR_U32(ctx, 31, 0x5EFAFCu);
    ctx->pc = 0x5EFAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFAF4u;
    // 0x5efaf8: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5EFAF4u, 0x5EFAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFAFCu;
label_5efafc:
    // 0x5efafc: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5efafcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5efb00:
    // 0x5efb00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5efb00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5efb04:
    // 0x5efb04: 0x2463f3c8  addiu       $v1, $v1, -0xC38
    ctx->pc = 0x5efb04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964168));
label_5efb08:
    // 0x5efb08: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x5efb08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_5efb0c:
    // 0x5efb0c: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x5efb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_5efb10:
    // 0x5efb10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5efb10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5efb14:
    // 0x5efb14: 0xc1f2012  jal         func_7C8048
label_5efb18:
    if (ctx->pc == 0x5EFB18u) {
        ctx->pc = 0x5EFB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFB14u;
        // 0x5efb18: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFB1Cu;
        goto label_5efb1c;
    }
    ctx->pc = 0x5EFB14u;
    SET_GPR_U32(ctx, 31, 0x5EFB1Cu);
    ctx->pc = 0x5EFB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFB14u;
    // 0x5efb18: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5EFB14u, 0x5EFB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFB1Cu;
label_5efb1c:
    // 0x5efb1c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5efb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5efb20:
    // 0x5efb20: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5efb20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5efb24:
    // 0x5efb24: 0x2463f388  addiu       $v1, $v1, -0xC78
    ctx->pc = 0x5efb24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964104));
label_5efb28:
    // 0x5efb28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5efb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5efb2c:
    // 0x5efb2c: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x5efb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
label_5efb30:
    // 0x5efb30: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5efb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5efb34:
    // 0x5efb34: 0xc17b344  jal         func_5ECD10
label_5efb38:
    if (ctx->pc == 0x5EFB38u) {
        ctx->pc = 0x5EFB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFB34u;
        // 0x5efb38: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFB3Cu;
        goto label_5efb3c;
    }
    ctx->pc = 0x5EFB34u;
    SET_GPR_U32(ctx, 31, 0x5EFB3Cu);
    ctx->pc = 0x5EFB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFB34u;
    // 0x5efb38: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ECD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ECD10u, 0x5EFB34u, 0x5EFB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFB3Cu;
label_5efb3c:
    // 0x5efb3c: 0x3c11008c  lui         $s1, 0x8C
    ctx->pc = 0x5efb3cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)140 << 16));
label_5efb40:
    // 0x5efb40: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x5efb40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5efb44:
    // 0x5efb44: 0x2631e2a0  addiu       $s1, $s1, -0x1D60
    ctx->pc = 0x5efb44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959776));
label_5efb48:
    // 0x5efb48: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x5efb48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5efb4c:
    // 0x5efb4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5efb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5efb50:
    // 0x5efb50: 0xc17b346  jal         func_5ECD18
label_5efb54:
    if (ctx->pc == 0x5EFB54u) {
        ctx->pc = 0x5EFB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFB50u;
        // 0x5efb54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFB58u;
        goto label_5efb58;
    }
    ctx->pc = 0x5EFB50u;
    SET_GPR_U32(ctx, 31, 0x5EFB58u);
    ctx->pc = 0x5EFB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFB50u;
    // 0x5efb54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ECD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ECD18u, 0x5EFB50u, 0x5EFB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFB58u;
label_5efb58:
    // 0x5efb58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5efb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5efb5c:
    // 0x5efb5c: 0xc17b34a  jal         func_5ECD28
label_5efb60:
    if (ctx->pc == 0x5EFB60u) {
        ctx->pc = 0x5EFB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFB5Cu;
        // 0x5efb60: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFB64u;
        goto label_5efb64;
    }
    ctx->pc = 0x5EFB5Cu;
    SET_GPR_U32(ctx, 31, 0x5EFB64u);
    ctx->pc = 0x5EFB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFB5Cu;
    // 0x5efb60: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ECD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ECD28u, 0x5EFB5Cu, 0x5EFB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFB64u;
label_5efb64:
    // 0x5efb64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5efb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5efb68:
    // 0x5efb68: 0xc17bc70  jal         func_5EF1C0
label_5efb6c:
    if (ctx->pc == 0x5EFB6Cu) {
        ctx->pc = 0x5EFB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFB68u;
        // 0x5efb6c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFB70u;
        goto label_5efb70;
    }
    ctx->pc = 0x5EFB68u;
    SET_GPR_U32(ctx, 31, 0x5EFB70u);
    ctx->pc = 0x5EFB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFB68u;
    // 0x5efb6c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EF1C0u, 0x5EFB68u, 0x5EFB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFB70u;
label_5efb70:
    // 0x5efb70: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x5efb70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5efb74:
    // 0x5efb74: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x5efb74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5efb78:
    // 0x5efb78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5efb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5efb7c:
    // 0x5efb7c: 0xc17bc72  jal         func_5EF1C8
label_5efb80:
    if (ctx->pc == 0x5EFB80u) {
        ctx->pc = 0x5EFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFB7Cu;
        // 0x5efb80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFB84u;
        goto label_5efb84;
    }
    ctx->pc = 0x5EFB7Cu;
    SET_GPR_U32(ctx, 31, 0x5EFB84u);
    ctx->pc = 0x5EFB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFB7Cu;
    // 0x5efb80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EF1C8u, 0x5EFB7Cu, 0x5EFB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFB84u;
label_5efb84:
    // 0x5efb84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5efb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5efb88:
    // 0x5efb88: 0xc17bc76  jal         func_5EF1D8
label_5efb8c:
    if (ctx->pc == 0x5EFB8Cu) {
        ctx->pc = 0x5EFB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFB88u;
        // 0x5efb8c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFB90u;
        goto label_5efb90;
    }
    ctx->pc = 0x5EFB88u;
    SET_GPR_U32(ctx, 31, 0x5EFB90u);
    ctx->pc = 0x5EFB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFB88u;
    // 0x5efb8c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EF1D8u, 0x5EFB88u, 0x5EFB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFB90u;
label_5efb90:
    // 0x5efb90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5efb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5efb94:
    // 0x5efb94: 0xc17bc78  jal         func_5EF1E0
label_5efb98:
    if (ctx->pc == 0x5EFB98u) {
        ctx->pc = 0x5EFB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFB94u;
        // 0x5efb98: 0x2605002a  addiu       $a1, $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 42));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFB9Cu;
        goto label_5efb9c;
    }
    ctx->pc = 0x5EFB94u;
    SET_GPR_U32(ctx, 31, 0x5EFB9Cu);
    ctx->pc = 0x5EFB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFB94u;
    // 0x5efb98: 0x2605002a  addiu       $a1, $s0, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EF1E0u, 0x5EFB94u, 0x5EFB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFB9Cu;
label_5efb9c:
    // 0x5efb9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5efb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5efba0:
    // 0x5efba0: 0xc17bc7a  jal         func_5EF1E8
label_5efba4:
    if (ctx->pc == 0x5EFBA4u) {
        ctx->pc = 0x5EFBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFBA0u;
        // 0x5efba4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFBA8u;
        goto label_5efba8;
    }
    ctx->pc = 0x5EFBA0u;
    SET_GPR_U32(ctx, 31, 0x5EFBA8u);
    ctx->pc = 0x5EFBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFBA0u;
    // 0x5efba4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EF1E8u, 0x5EFBA0u, 0x5EFBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFBA8u;
label_5efba8:
    // 0x5efba8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5efba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5efbac:
    // 0x5efbac: 0xc17bc7c  jal         func_5EF1F0
label_5efbb0:
    if (ctx->pc == 0x5EFBB0u) {
        ctx->pc = 0x5EFBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFBACu;
        // 0x5efbb0: 0x2605002c  addiu       $a1, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFBB4u;
        goto label_5efbb4;
    }
    ctx->pc = 0x5EFBACu;
    SET_GPR_U32(ctx, 31, 0x5EFBB4u);
    ctx->pc = 0x5EFBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFBACu;
    // 0x5efbb0: 0x2605002c  addiu       $a1, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EF1F0u, 0x5EFBACu, 0x5EFBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFBB4u;
label_5efbb4:
    // 0x5efbb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5efbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5efbb8:
    // 0x5efbb8: 0xc17bc7e  jal         func_5EF1F8
label_5efbbc:
    if (ctx->pc == 0x5EFBBCu) {
        ctx->pc = 0x5EFBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFBB8u;
        // 0x5efbbc: 0x26050030  addiu       $a1, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFBC0u;
        goto label_5efbc0;
    }
    ctx->pc = 0x5EFBB8u;
    SET_GPR_U32(ctx, 31, 0x5EFBC0u);
    ctx->pc = 0x5EFBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFBB8u;
    // 0x5efbbc: 0x26050030  addiu       $a1, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EF1F8u, 0x5EFBB8u, 0x5EFBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFBC0u;
label_5efbc0:
    // 0x5efbc0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5efbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_5efbc4:
    // 0x5efbc4: 0xc17be84  jal         func_5EFA10
label_5efbc8:
    if (ctx->pc == 0x5EFBC8u) {
        ctx->pc = 0x5EFBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFBC4u;
        // 0x5efbc8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFBCCu;
        goto label_5efbcc;
    }
    ctx->pc = 0x5EFBC4u;
    SET_GPR_U32(ctx, 31, 0x5EFBCCu);
    ctx->pc = 0x5EFBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFBC4u;
    // 0x5efbc8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EFA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EFA10u, 0x5EFBC4u, 0x5EFBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFBCCu;
label_5efbcc:
    // 0x5efbcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5efbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5efbd0:
    // 0x5efbd0: 0xc17be86  jal         func_5EFA18
label_5efbd4:
    if (ctx->pc == 0x5EFBD4u) {
        ctx->pc = 0x5EFBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFBD0u;
        // 0x5efbd4: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFBD8u;
        goto label_5efbd8;
    }
    ctx->pc = 0x5EFBD0u;
    SET_GPR_U32(ctx, 31, 0x5EFBD8u);
    ctx->pc = 0x5EFBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFBD0u;
    // 0x5efbd4: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EFA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EFA18u, 0x5EFBD0u, 0x5EFBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFBD8u;
label_5efbd8:
    // 0x5efbd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5efbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5efbdc:
    // 0x5efbdc: 0xc17be88  jal         func_5EFA20
label_5efbe0:
    if (ctx->pc == 0x5EFBE0u) {
        ctx->pc = 0x5EFBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFBDCu;
        // 0x5efbe0: 0x26050029  addiu       $a1, $s0, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 41));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFBE4u;
        goto label_5efbe4;
    }
    ctx->pc = 0x5EFBDCu;
    SET_GPR_U32(ctx, 31, 0x5EFBE4u);
    ctx->pc = 0x5EFBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFBDCu;
    // 0x5efbe0: 0x26050029  addiu       $a1, $s0, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EFA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EFA20u, 0x5EFBDCu, 0x5EFBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFBE4u;
label_5efbe4:
    // 0x5efbe4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5efbe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5efbe8:
    // 0x5efbe8: 0xc17be8a  jal         func_5EFA28
label_5efbec:
    if (ctx->pc == 0x5EFBECu) {
        ctx->pc = 0x5EFBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFBE8u;
        // 0x5efbec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFBF0u;
        goto label_5efbf0;
    }
    ctx->pc = 0x5EFBE8u;
    SET_GPR_U32(ctx, 31, 0x5EFBF0u);
    ctx->pc = 0x5EFBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFBE8u;
    // 0x5efbec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EFA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EFA28u, 0x5EFBE8u, 0x5EFBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFBF0u;
label_5efbf0:
    // 0x5efbf0: 0xae150000  sw          $s5, 0x0($s0)
    ctx->pc = 0x5efbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
label_5efbf4:
    // 0x5efbf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5efbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5efbf8:
    // 0x5efbf8: 0xae140004  sw          $s4, 0x4($s0)
    ctx->pc = 0x5efbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
label_5efbfc:
    // 0x5efbfc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5efbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_5efc00:
    // 0x5efc00: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x5efc00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_5efc04:
    // 0x5efc04: 0xc123e88  jal         func_48FA20
label_5efc08:
    if (ctx->pc == 0x5EFC08u) {
        ctx->pc = 0x5EFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC04u;
        // 0x5efc08: 0xae13000c  sw          $s3, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFC0Cu;
        goto label_5efc0c;
    }
    ctx->pc = 0x5EFC04u;
    SET_GPR_U32(ctx, 31, 0x5EFC0Cu);
    ctx->pc = 0x5EFC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFC04u;
    // 0x5efc08: 0xae13000c  sw          $s3, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5EFC04u, 0x5EFC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFC0Cu;
label_5efc0c:
    // 0x5efc0c: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x5efc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_5efc10:
    // 0x5efc10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5efc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5efc14:
    // 0x5efc14: 0xc123e88  jal         func_48FA20
label_5efc18:
    if (ctx->pc == 0x5EFC18u) {
        ctx->pc = 0x5EFC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC14u;
        // 0x5efc18: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFC1Cu;
        goto label_5efc1c;
    }
    ctx->pc = 0x5EFC14u;
    SET_GPR_U32(ctx, 31, 0x5EFC1Cu);
    ctx->pc = 0x5EFC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFC14u;
    // 0x5efc18: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5EFC14u, 0x5EFC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFC1Cu;
label_5efc1c:
    // 0x5efc1c: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x5efc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_5efc20:
    // 0x5efc20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5efc20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5efc24:
    // 0x5efc24: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5efc24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5efc28:
    // 0x5efc28: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5efc28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5efc2c:
    // 0x5efc2c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5efc2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5efc30:
    // 0x5efc30: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5efc30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5efc34:
    // 0x5efc34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5efc34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5efc38:
    // 0x5efc38: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5efc38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5efc3c:
    // 0x5efc3c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5efc3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5efc40:
    // 0x5efc40: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5efc40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5efc44:
    // 0x5efc44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5efc44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5efc48:
    // 0x5efc48: 0x3e00008  jr          $ra
label_5efc4c:
    if (ctx->pc == 0x5EFC4Cu) {
        ctx->pc = 0x5EFC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC48u;
        // 0x5efc4c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFC50u;
        goto label_5efc50;
    }
    ctx->pc = 0x5EFC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EFC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC48u;
        // 0x5efc4c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EFC50u;
label_5efc50:
    // 0x5efc50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5efc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5efc54:
    // 0x5efc54: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5efc54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5efc58:
    // 0x5efc58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5efc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5efc5c:
    // 0x5efc5c: 0x2442f5a0  addiu       $v0, $v0, -0xA60
    ctx->pc = 0x5efc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964640));
label_5efc60:
    // 0x5efc60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5efc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5efc64:
    // 0x5efc64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5efc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5efc68:
    // 0x5efc68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5efc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5efc6c:
    // 0x5efc6c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5efc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_5efc70:
    // 0x5efc70: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x5efc70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5efc74:
    // 0x5efc74: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_5efc78:
    if (ctx->pc == 0x5EFC78u) {
        ctx->pc = 0x5EFC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC74u;
        // 0x5efc78: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFC7Cu;
        goto label_5efc7c;
    }
    ctx->pc = 0x5EFC74u;
    {
        const bool branch_taken_0x5efc74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EFC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC74u;
        // 0x5efc78: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5efc74) {
            ctx->pc = 0x5EFC94u;
            goto label_5efc94;
        }
    }
    ctx->pc = 0x5EFC7Cu;
label_5efc7c:
    // 0x5efc7c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5efc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5efc80:
    // 0x5efc80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5efc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5efc84:
    // 0x5efc84: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5efc84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5efc88:
    // 0x5efc88: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5efc88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5efc8c:
    // 0x5efc8c: 0x60f809  jalr        $v1
label_5efc90:
    if (ctx->pc == 0x5EFC90u) {
        ctx->pc = 0x5EFC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC8Cu;
        // 0x5efc90: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFC94u;
        goto label_5efc94;
    }
    ctx->pc = 0x5EFC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EFC94u);
        ctx->pc = 0x5EFC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC8Cu;
        // 0x5efc90: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFC8Cu, 0x5EFC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EFC94u;
label_5efc94:
    // 0x5efc94: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x5efc94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5efc98:
    // 0x5efc98: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5efc9c:
    if (ctx->pc == 0x5EFC9Cu) {
        ctx->pc = 0x5EFC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC98u;
        // 0x5efc9c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFCA0u;
        goto label_5efca0;
    }
    ctx->pc = 0x5EFC98u;
    {
        const bool branch_taken_0x5efc98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EFC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFC98u;
        // 0x5efc9c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5efc98) {
            ctx->pc = 0x5EFCB4u;
            goto label_5efcb4;
        }
    }
    ctx->pc = 0x5EFCA0u;
label_5efca0:
    // 0x5efca0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5efca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5efca4:
    // 0x5efca4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5efca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5efca8:
    // 0x5efca8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5efca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5efcac:
    // 0x5efcac: 0x60f809  jalr        $v1
label_5efcb0:
    if (ctx->pc == 0x5EFCB0u) {
        ctx->pc = 0x5EFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCACu;
        // 0x5efcb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFCB4u;
        goto label_5efcb4;
    }
    ctx->pc = 0x5EFCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EFCB4u);
        ctx->pc = 0x5EFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCACu;
        // 0x5efcb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFCACu, 0x5EFCB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EFCB4u;
label_5efcb4:
    // 0x5efcb4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5efcb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5efcb8:
    // 0x5efcb8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5efcbc:
    if (ctx->pc == 0x5EFCBCu) {
        ctx->pc = 0x5EFCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCB8u;
        // 0x5efcbc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFCC0u;
        goto label_5efcc0;
    }
    ctx->pc = 0x5EFCB8u;
    {
        const bool branch_taken_0x5efcb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EFCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCB8u;
        // 0x5efcbc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5efcb8) {
            ctx->pc = 0x5EFCD4u;
            goto label_5efcd4;
        }
    }
    ctx->pc = 0x5EFCC0u;
label_5efcc0:
    // 0x5efcc0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5efcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5efcc4:
    // 0x5efcc4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5efcc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5efcc8:
    // 0x5efcc8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5efcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5efccc:
    // 0x5efccc: 0x60f809  jalr        $v1
label_5efcd0:
    if (ctx->pc == 0x5EFCD0u) {
        ctx->pc = 0x5EFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCCCu;
        // 0x5efcd0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFCD4u;
        goto label_5efcd4;
    }
    ctx->pc = 0x5EFCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EFCD4u);
        ctx->pc = 0x5EFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCCCu;
        // 0x5efcd0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFCCCu, 0x5EFCD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EFCD4u;
label_5efcd4:
    // 0x5efcd4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5efcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5efcd8:
    // 0x5efcd8: 0x50c00008  beql        $a2, $zero, . + 4 + (0x8 << 2)
label_5efcdc:
    if (ctx->pc == 0x5EFCDCu) {
        ctx->pc = 0x5EFCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCD8u;
        // 0x5efcdc: 0x96060038  lhu         $a2, 0x38($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFCE0u;
        goto label_5efce0;
    }
    ctx->pc = 0x5EFCD8u;
    {
        const bool branch_taken_0x5efcd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x5efcd8) {
            ctx->pc = 0x5EFCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EFCD8u;
            // 0x5efcdc: 0x96060038  lhu         $a2, 0x38($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EFCFCu;
            goto label_5efcfc;
        }
    }
    ctx->pc = 0x5EFCE0u;
label_5efce0:
    // 0x5efce0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5efce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5efce4:
    // 0x5efce4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5efce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5efce8:
    // 0x5efce8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5efce8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5efcec:
    // 0x5efcec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5efcecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5efcf0:
    // 0x5efcf0: 0x60f809  jalr        $v1
label_5efcf4:
    if (ctx->pc == 0x5EFCF4u) {
        ctx->pc = 0x5EFCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCF0u;
        // 0x5efcf4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFCF8u;
        goto label_5efcf8;
    }
    ctx->pc = 0x5EFCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EFCF8u);
        ctx->pc = 0x5EFCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFCF0u;
        // 0x5efcf4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFCF0u, 0x5EFCF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EFCF8u;
label_5efcf8:
    // 0x5efcf8: 0x96060038  lhu         $a2, 0x38($s0)
    ctx->pc = 0x5efcf8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_5efcfc:
    // 0x5efcfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5efcfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5efd00:
    // 0x5efd00: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5efd00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_5efd04:
    // 0x5efd04: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5efd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_5efd08:
    // 0x5efd08: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5efd08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_5efd0c:
    // 0x5efd0c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5efd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_5efd10:
    // 0x5efd10: 0xc123e92  jal         func_48FA48
label_5efd14:
    if (ctx->pc == 0x5EFD14u) {
        ctx->pc = 0x5EFD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD10u;
        // 0x5efd14: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD18u;
        goto label_5efd18;
    }
    ctx->pc = 0x5EFD10u;
    SET_GPR_U32(ctx, 31, 0x5EFD18u);
    ctx->pc = 0x5EFD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD10u;
    // 0x5efd14: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5EFD10u, 0x5EFD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD18u;
label_5efd18:
    // 0x5efd18: 0x9606003c  lhu         $a2, 0x3C($s0)
    ctx->pc = 0x5efd18u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 60)));
label_5efd1c:
    // 0x5efd1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5efd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5efd20:
    // 0x5efd20: 0xc123e92  jal         func_48FA48
label_5efd24:
    if (ctx->pc == 0x5EFD24u) {
        ctx->pc = 0x5EFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD20u;
        // 0x5efd24: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD28u;
        goto label_5efd28;
    }
    ctx->pc = 0x5EFD20u;
    SET_GPR_U32(ctx, 31, 0x5EFD28u);
    ctx->pc = 0x5EFD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD20u;
    // 0x5efd24: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5EFD20u, 0x5EFD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD28u;
label_5efd28:
    // 0x5efd28: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5efd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5efd2c:
    // 0x5efd2c: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x5efd2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_5efd30:
    // 0x5efd30: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5efd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
label_5efd34:
    // 0x5efd34: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_5efd38:
    if (ctx->pc == 0x5EFD38u) {
        ctx->pc = 0x5EFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD34u;
        // 0x5efd38: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD3Cu;
        goto label_5efd3c;
    }
    ctx->pc = 0x5EFD34u;
    {
        const bool branch_taken_0x5efd34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD34u;
        // 0x5efd38: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5efd34) {
            ctx->pc = 0x5EFD44u;
            goto label_5efd44;
        }
    }
    ctx->pc = 0x5EFD3Cu;
label_5efd3c:
    // 0x5efd3c: 0xc1f203e  jal         func_7C80F8
label_5efd40:
    if (ctx->pc == 0x5EFD40u) {
        ctx->pc = 0x5EFD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD3Cu;
        // 0x5efd40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD44u;
        goto label_5efd44;
    }
    ctx->pc = 0x5EFD3Cu;
    SET_GPR_U32(ctx, 31, 0x5EFD44u);
    ctx->pc = 0x5EFD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD3Cu;
    // 0x5efd40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5EFD3Cu, 0x5EFD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD44u;
label_5efd44:
    // 0x5efd44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5efd44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5efd48:
    // 0x5efd48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5efd48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5efd4c:
    // 0x5efd4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5efd4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5efd50:
    // 0x5efd50: 0x3e00008  jr          $ra
label_5efd54:
    if (ctx->pc == 0x5EFD54u) {
        ctx->pc = 0x5EFD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD50u;
        // 0x5efd54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD58u;
        goto label_5efd58;
    }
    ctx->pc = 0x5EFD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EFD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD50u;
        // 0x5efd54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EFD58u;
label_5efd58:
    // 0x5efd58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5efd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_5efd5c:
    // 0x5efd5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5efd5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_5efd60:
    // 0x5efd60: 0xc105b5a  jal         func_416D68
label_5efd64:
    if (ctx->pc == 0x5EFD64u) {
        ctx->pc = 0x5EFD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD60u;
        // 0x5efd64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD68u;
        goto label_5efd68;
    }
    ctx->pc = 0x5EFD60u;
    SET_GPR_U32(ctx, 31, 0x5EFD68u);
    ctx->pc = 0x5EFD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD60u;
    // 0x5efd64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EFD60u, 0x5EFD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD68u;
label_5efd68:
    // 0x5efd68: 0xc105b5a  jal         func_416D68
label_5efd6c:
    if (ctx->pc == 0x5EFD6Cu) {
        ctx->pc = 0x5EFD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD68u;
        // 0x5efd6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD70u;
        goto label_5efd70;
    }
    ctx->pc = 0x5EFD68u;
    SET_GPR_U32(ctx, 31, 0x5EFD70u);
    ctx->pc = 0x5EFD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD68u;
    // 0x5efd6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EFD68u, 0x5EFD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD70u;
label_5efd70:
    // 0x5efd70: 0xc1513e4  jal         func_544F90
label_5efd74:
    if (ctx->pc == 0x5EFD74u) {
        ctx->pc = 0x5EFD78u;
        goto label_5efd78;
    }
    ctx->pc = 0x5EFD70u;
    SET_GPR_U32(ctx, 31, 0x5EFD78u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5EFD70u, 0x5EFD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD78u;
label_5efd78:
    // 0x5efd78: 0xc1782be  jal         func_5E0AF8
label_5efd7c:
    if (ctx->pc == 0x5EFD7Cu) {
        ctx->pc = 0x5EFD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD78u;
        // 0x5efd7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD80u;
        goto label_5efd80;
    }
    ctx->pc = 0x5EFD78u;
    SET_GPR_U32(ctx, 31, 0x5EFD80u);
    ctx->pc = 0x5EFD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD78u;
    // 0x5efd7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x5EFD78u, 0x5EFD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD80u;
label_5efd80:
    // 0x5efd80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5efd80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5efd84:
    // 0x5efd84: 0xc16320a  jal         func_58C828
label_5efd88:
    if (ctx->pc == 0x5EFD88u) {
        ctx->pc = 0x5EFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD84u;
        // 0x5efd88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD8Cu;
        goto label_5efd8c;
    }
    ctx->pc = 0x5EFD84u;
    SET_GPR_U32(ctx, 31, 0x5EFD8Cu);
    ctx->pc = 0x5EFD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD84u;
    // 0x5efd88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EFD84u, 0x5EFD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD8Cu;
label_5efd8c:
    // 0x5efd8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5efd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5efd90:
    // 0x5efd90: 0xc16320a  jal         func_58C828
label_5efd94:
    if (ctx->pc == 0x5EFD94u) {
        ctx->pc = 0x5EFD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFD90u;
        // 0x5efd94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFD98u;
        goto label_5efd98;
    }
    ctx->pc = 0x5EFD90u;
    SET_GPR_U32(ctx, 31, 0x5EFD98u);
    ctx->pc = 0x5EFD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFD90u;
    // 0x5efd94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EFD90u, 0x5EFD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFD98u;
label_5efd98:
    // 0x5efd98: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5efd98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
label_5efd9c:
    // 0x5efd9c: 0xc42c72ec  lwc1        $f12, 0x72EC($at)
    ctx->pc = 0x5efd9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 29420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_5efda0:
    // 0x5efda0: 0xc105898  jal         func_416260
label_5efda4:
    if (ctx->pc == 0x5EFDA4u) {
        ctx->pc = 0x5EFDA8u;
        goto label_5efda8;
    }
    ctx->pc = 0x5EFDA0u;
    SET_GPR_U32(ctx, 31, 0x5EFDA8u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x5EFDA0u, 0x5EFDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFDA8u;
label_5efda8:
    // 0x5efda8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5efda8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
label_5efdac:
    // 0x5efdac: 0x682272ef  ldl         $v0, 0x72EF($at)
    ctx->pc = 0x5efdacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29423); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_5efdb0:
    // 0x5efdb0: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5efdb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
label_5efdb4:
    // 0x5efdb4: 0x6c2272e8  ldr         $v0, 0x72E8($at)
    ctx->pc = 0x5efdb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29416); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_5efdb8:
    // 0x5efdb8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5efdb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5efdbc:
    // 0x5efdbc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5efdbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5efdc0:
    // 0x5efdc0: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x5efdc0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5efdc4:
    // 0x5efdc4: 0xc1781ec  jal         func_5E07B0
label_5efdc8:
    if (ctx->pc == 0x5EFDC8u) {
        ctx->pc = 0x5EFDCCu;
        goto label_5efdcc;
    }
    ctx->pc = 0x5EFDC4u;
    SET_GPR_U32(ctx, 31, 0x5EFDCCu);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x5EFDC4u, 0x5EFDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFDCCu;
label_5efdcc:
    // 0x5efdcc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5efdccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
label_5efdd0:
    // 0x5efdd0: 0x682272ef  ldl         $v0, 0x72EF($at)
    ctx->pc = 0x5efdd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29423); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_5efdd4:
    // 0x5efdd4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5efdd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
label_5efdd8:
    // 0x5efdd8: 0x6c2272e8  ldr         $v0, 0x72E8($at)
    ctx->pc = 0x5efdd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29416); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_5efddc:
    // 0x5efddc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5efddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5efde0:
    // 0x5efde0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5efde0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5efde4:
    // 0x5efde4: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x5efde4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5efde8:
    // 0x5efde8: 0xc17821a  jal         func_5E0868
label_5efdec:
    if (ctx->pc == 0x5EFDECu) {
        ctx->pc = 0x5EFDF0u;
        goto label_5efdf0;
    }
    ctx->pc = 0x5EFDE8u;
    SET_GPR_U32(ctx, 31, 0x5EFDF0u);
    ctx->pc = 0x5E0868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0868u, 0x5EFDE8u, 0x5EFDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFDF0u;
label_5efdf0:
    // 0x5efdf0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5efdf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_5efdf4:
    // 0x5efdf4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5efdf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5efdf8:
    // 0x5efdf8: 0xc1782a8  jal         func_5E0AA0
label_5efdfc:
    if (ctx->pc == 0x5EFDFCu) {
        ctx->pc = 0x5EFE00u;
        goto label_5efe00;
    }
    ctx->pc = 0x5EFDF8u;
    SET_GPR_U32(ctx, 31, 0x5EFE00u);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x5EFDF8u, 0x5EFE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE00u;
label_5efe00:
    // 0x5efe00: 0xc164b84  jal         func_592E10
label_5efe04:
    if (ctx->pc == 0x5EFE04u) {
        ctx->pc = 0x5EFE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFE00u;
        // 0x5efe04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFE08u;
        goto label_5efe08;
    }
    ctx->pc = 0x5EFE00u;
    SET_GPR_U32(ctx, 31, 0x5EFE08u);
    ctx->pc = 0x5EFE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFE00u;
    // 0x5efe04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5EFE00u, 0x5EFE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE08u;
label_5efe08:
    // 0x5efe08: 0xc164b84  jal         func_592E10
label_5efe0c:
    if (ctx->pc == 0x5EFE0Cu) {
        ctx->pc = 0x5EFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFE08u;
        // 0x5efe0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFE10u;
        goto label_5efe10;
    }
    ctx->pc = 0x5EFE08u;
    SET_GPR_U32(ctx, 31, 0x5EFE10u);
    ctx->pc = 0x5EFE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFE08u;
    // 0x5efe0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5EFE08u, 0x5EFE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE10u;
label_5efe10:
    // 0x5efe10: 0xc164c94  jal         func_593250
label_5efe14:
    if (ctx->pc == 0x5EFE14u) {
        ctx->pc = 0x5EFE18u;
        goto label_5efe18;
    }
    ctx->pc = 0x5EFE10u;
    SET_GPR_U32(ctx, 31, 0x5EFE18u);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x5EFE10u, 0x5EFE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE18u;
label_5efe18:
    // 0x5efe18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5efe18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_5efe1c:
    // 0x5efe1c: 0x3e00008  jr          $ra
label_5efe20:
    if (ctx->pc == 0x5EFE20u) {
        ctx->pc = 0x5EFE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFE1Cu;
        // 0x5efe20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFE24u;
        goto label_5efe24;
    }
    ctx->pc = 0x5EFE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EFE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFE1Cu;
        // 0x5efe20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EFE24u;
label_5efe24:
    // 0x5efe24: 0x0  nop
    ctx->pc = 0x5efe24u;
    // NOP
label_5efe28:
    // 0x5efe28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5efe28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_5efe2c:
    // 0x5efe2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5efe2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5efe30:
    // 0x5efe30: 0xc105f8a  jal         func_417E28
label_5efe34:
    if (ctx->pc == 0x5EFE34u) {
        ctx->pc = 0x5EFE38u;
        goto label_5efe38;
    }
    ctx->pc = 0x5EFE30u;
    SET_GPR_U32(ctx, 31, 0x5EFE38u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x5EFE30u, 0x5EFE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE38u;
label_5efe38:
    // 0x5efe38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5efe38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5efe3c:
    // 0x5efe3c: 0x3e00008  jr          $ra
label_5efe40:
    if (ctx->pc == 0x5EFE40u) {
        ctx->pc = 0x5EFE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFE3Cu;
        // 0x5efe40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFE44u;
        goto label_5efe44;
    }
    ctx->pc = 0x5EFE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EFE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFE3Cu;
        // 0x5efe40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EFE44u;
label_5efe44:
    // 0x5efe44: 0x0  nop
    ctx->pc = 0x5efe44u;
    // NOP
label_5efe48:
    // 0x5efe48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5efe48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_5efe4c:
    // 0x5efe4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5efe4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5efe50:
    // 0x5efe50: 0xc10f4c0  jal         func_43D300
label_5efe54:
    if (ctx->pc == 0x5EFE54u) {
        ctx->pc = 0x5EFE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFE50u;
        // 0x5efe54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFE58u;
        goto label_5efe58;
    }
    ctx->pc = 0x5EFE50u;
    SET_GPR_U32(ctx, 31, 0x5EFE58u);
    ctx->pc = 0x5EFE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFE50u;
    // 0x5efe54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D300u, 0x5EFE50u, 0x5EFE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE58u;
label_5efe58:
    // 0x5efe58: 0xc179cee  jal         func_5E73B8
label_5efe5c:
    if (ctx->pc == 0x5EFE5Cu) {
        ctx->pc = 0x5EFE60u;
        goto label_5efe60;
    }
    ctx->pc = 0x5EFE58u;
    SET_GPR_U32(ctx, 31, 0x5EFE60u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EFE58u, 0x5EFE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE60u;
label_5efe60:
    // 0x5efe60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5efe60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5efe64:
    // 0x5efe64: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_5efe68:
    if (ctx->pc == 0x5EFE68u) {
        ctx->pc = 0x5EFE6Cu;
        goto label_5efe6c;
    }
    ctx->pc = 0x5EFE64u;
    {
        const bool branch_taken_0x5efe64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5efe64) {
            ctx->pc = 0x5EFE7Cu;
            goto label_5efe7c;
        }
    }
    ctx->pc = 0x5EFE6Cu;
label_5efe6c:
    // 0x5efe6c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5efe6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
label_5efe70:
    // 0x5efe70: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5efe70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5efe74:
    // 0x5efe74: 0x1000000f  b           . + 4 + (0xF << 2)
label_5efe78:
    if (ctx->pc == 0x5EFE78u) {
        ctx->pc = 0x5EFE7Cu;
        goto label_5efe7c;
    }
    ctx->pc = 0x5EFE74u;
    {
        const bool branch_taken_0x5efe74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5efe74) {
            ctx->pc = 0x5EFEB4u;
            goto label_5efeb4;
        }
    }
    ctx->pc = 0x5EFE7Cu;
label_5efe7c:
    // 0x5efe7c: 0xc179cee  jal         func_5E73B8
label_5efe80:
    if (ctx->pc == 0x5EFE80u) {
        ctx->pc = 0x5EFE84u;
        goto label_5efe84;
    }
    ctx->pc = 0x5EFE7Cu;
    SET_GPR_U32(ctx, 31, 0x5EFE84u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EFE7Cu, 0x5EFE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE84u;
label_5efe84:
    // 0x5efe84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5efe84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5efe88:
    // 0x5efe88: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_5efe8c:
    if (ctx->pc == 0x5EFE8Cu) {
        ctx->pc = 0x5EFE90u;
        goto label_5efe90;
    }
    ctx->pc = 0x5EFE88u;
    {
        const bool branch_taken_0x5efe88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5efe88) {
            ctx->pc = 0x5EFECCu;
            goto label_5efecc;
        }
    }
    ctx->pc = 0x5EFE90u;
label_5efe90:
    // 0x5efe90: 0xc179cf6  jal         func_5E73D8
label_5efe94:
    if (ctx->pc == 0x5EFE94u) {
        ctx->pc = 0x5EFE98u;
        goto label_5efe98;
    }
    ctx->pc = 0x5EFE90u;
    SET_GPR_U32(ctx, 31, 0x5EFE98u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EFE90u, 0x5EFE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE98u;
label_5efe98:
    // 0x5efe98: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5efe98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_5efe9c:
    // 0x5efe9c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5efe9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
label_5efea0:
    // 0x5efea0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5efea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5efea4:
    // 0x5efea4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_5efea8:
    if (ctx->pc == 0x5EFEA8u) {
        ctx->pc = 0x5EFEACu;
        goto label_5efeac;
    }
    ctx->pc = 0x5EFEA4u;
    {
        const bool branch_taken_0x5efea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5efea4) {
            ctx->pc = 0x5EFEB4u;
            goto label_5efeb4;
        }
    }
    ctx->pc = 0x5EFEACu;
label_5efeac:
    // 0x5efeac: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5efeacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_5efeb0:
    // 0x5efeb0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5efeb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5efeb4:
    // 0x5efeb4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5efeb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_5efeb8:
    // 0x5efeb8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5efeb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_5efebc:
    // 0x5efebc: 0xc10f5e8  jal         func_43D7A0
label_5efec0:
    if (ctx->pc == 0x5EFEC0u) {
        ctx->pc = 0x5EFEC4u;
        goto label_5efec4;
    }
    ctx->pc = 0x5EFEBCu;
    SET_GPR_U32(ctx, 31, 0x5EFEC4u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5EFEBCu, 0x5EFEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFEC4u;
label_5efec4:
    // 0x5efec4: 0x1000000c  b           . + 4 + (0xC << 2)
label_5efec8:
    if (ctx->pc == 0x5EFEC8u) {
        ctx->pc = 0x5EFEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFEC4u;
        // 0x5efec8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFECCu;
        goto label_5efecc;
    }
    ctx->pc = 0x5EFEC4u;
    {
        const bool branch_taken_0x5efec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EFEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFEC4u;
        // 0x5efec8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5efec4) {
            ctx->pc = 0x5EFEF8u;
            goto label_5efef8;
        }
    }
    ctx->pc = 0x5EFECCu;
label_5efecc:
    // 0x5efecc: 0xc179cee  jal         func_5E73B8
label_5efed0:
    if (ctx->pc == 0x5EFED0u) {
        ctx->pc = 0x5EFED4u;
        goto label_5efed4;
    }
    ctx->pc = 0x5EFECCu;
    SET_GPR_U32(ctx, 31, 0x5EFED4u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EFECCu, 0x5EFED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFED4u;
label_5efed4:
    // 0x5efed4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_5efed8:
    if (ctx->pc == 0x5EFED8u) {
        ctx->pc = 0x5EFED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFED4u;
        // 0x5efed8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFEDCu;
        goto label_5efedc;
    }
    ctx->pc = 0x5EFED4u;
    {
        const bool branch_taken_0x5efed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5efed4) {
            ctx->pc = 0x5EFED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EFED4u;
            // 0x5efed8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EFEF8u;
            goto label_5efef8;
        }
    }
    ctx->pc = 0x5EFEDCu;
label_5efedc:
    // 0x5efedc: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5efedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
label_5efee0:
    // 0x5efee0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5efee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5efee4:
    // 0x5efee4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5efee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_5efee8:
    // 0x5efee8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5efee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_5efeec:
    // 0x5efeec: 0xc10f5e8  jal         func_43D7A0
label_5efef0:
    if (ctx->pc == 0x5EFEF0u) {
        ctx->pc = 0x5EFEF4u;
        goto label_5efef4;
    }
    ctx->pc = 0x5EFEECu;
    SET_GPR_U32(ctx, 31, 0x5EFEF4u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5EFEECu, 0x5EFEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFEF4u;
label_5efef4:
    // 0x5efef4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5efef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5efef8:
    // 0x5efef8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5efef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5efefc:
    // 0x5efefc: 0xc10f5f8  jal         func_43D7E0
label_5eff00:
    if (ctx->pc == 0x5EFF00u) {
        ctx->pc = 0x5EFF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFEFCu;
        // 0x5eff00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFF04u;
        goto label_5eff04;
    }
    ctx->pc = 0x5EFEFCu;
    SET_GPR_U32(ctx, 31, 0x5EFF04u);
    ctx->pc = 0x5EFF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFEFCu;
    // 0x5eff00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5EFEFCu, 0x5EFF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFF04u;
label_5eff04:
    // 0x5eff04: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5eff04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5eff08:
    // 0x5eff08: 0xc10f61c  jal         func_43D870
label_5eff0c:
    if (ctx->pc == 0x5EFF0Cu) {
        ctx->pc = 0x5EFF10u;
        goto label_5eff10;
    }
    ctx->pc = 0x5EFF08u;
    SET_GPR_U32(ctx, 31, 0x5EFF10u);
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x5EFF08u, 0x5EFF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFF10u;
label_5eff10:
    // 0x5eff10: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5eff10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_5eff14:
    // 0x5eff14: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5eff14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5eff18:
    // 0x5eff18: 0xc10f59c  jal         func_43D670
label_5eff1c:
    if (ctx->pc == 0x5EFF1Cu) {
        ctx->pc = 0x5EFF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFF18u;
        // 0x5eff1c: 0x24a571b8  addiu       $a1, $a1, 0x71B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFF20u;
        goto label_5eff20;
    }
    ctx->pc = 0x5EFF18u;
    SET_GPR_U32(ctx, 31, 0x5EFF20u);
    ctx->pc = 0x5EFF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFF18u;
    // 0x5eff1c: 0x24a571b8  addiu       $a1, $a1, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x5EFF18u, 0x5EFF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFF20u;
label_5eff20:
    // 0x5eff20: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x5eff20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
label_5eff24:
    // 0x5eff24: 0xc10f5a6  jal         func_43D698
label_5eff28:
    if (ctx->pc == 0x5EFF28u) {
        ctx->pc = 0x5EFF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFF24u;
        // 0x5eff28: 0x2484da30  addiu       $a0, $a0, -0x25D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFF2Cu;
        goto label_5eff2c;
    }
    ctx->pc = 0x5EFF24u;
    SET_GPR_U32(ctx, 31, 0x5EFF2Cu);
    ctx->pc = 0x5EFF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFF24u;
    // 0x5eff28: 0x2484da30  addiu       $a0, $a0, -0x25D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x5EFF24u, 0x5EFF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFF2Cu;
label_5eff2c:
    // 0x5eff2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eff2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5eff30:
    // 0x5eff30: 0x3e00008  jr          $ra
label_5eff34:
    if (ctx->pc == 0x5EFF34u) {
        ctx->pc = 0x5EFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFF30u;
        // 0x5eff34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EFF38u;
        goto label_fallthrough_0x5eff30;
    }
    ctx->pc = 0x5EFF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFF30u;
        // 0x5eff34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5eff30:
    ctx->pc = 0x5EFF38u;
}
