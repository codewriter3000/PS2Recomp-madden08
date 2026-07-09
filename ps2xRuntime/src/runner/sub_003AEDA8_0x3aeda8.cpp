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

// Function: sub_003AEDA8
// Address: 0x3aeda8 - 0x3af158
void sub_003AEDA8_0x3aeda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AEDA8_0x3aeda8");
#endif

    switch (ctx->pc) {
        case 0x3aeda8u: goto label_3aeda8;
        case 0x3aedacu: goto label_3aedac;
        case 0x3aedb0u: goto label_3aedb0;
        case 0x3aedb4u: goto label_3aedb4;
        case 0x3aedb8u: goto label_3aedb8;
        case 0x3aedbcu: goto label_3aedbc;
        case 0x3aedc0u: goto label_3aedc0;
        case 0x3aedc4u: goto label_3aedc4;
        case 0x3aedc8u: goto label_3aedc8;
        case 0x3aedccu: goto label_3aedcc;
        case 0x3aedd0u: goto label_3aedd0;
        case 0x3aedd4u: goto label_3aedd4;
        case 0x3aedd8u: goto label_3aedd8;
        case 0x3aeddcu: goto label_3aeddc;
        case 0x3aede0u: goto label_3aede0;
        case 0x3aede4u: goto label_3aede4;
        case 0x3aede8u: goto label_3aede8;
        case 0x3aedecu: goto label_3aedec;
        case 0x3aedf0u: goto label_3aedf0;
        case 0x3aedf4u: goto label_3aedf4;
        case 0x3aedf8u: goto label_3aedf8;
        case 0x3aedfcu: goto label_3aedfc;
        case 0x3aee00u: goto label_3aee00;
        case 0x3aee04u: goto label_3aee04;
        case 0x3aee08u: goto label_3aee08;
        case 0x3aee0cu: goto label_3aee0c;
        case 0x3aee10u: goto label_3aee10;
        case 0x3aee14u: goto label_3aee14;
        case 0x3aee18u: goto label_3aee18;
        case 0x3aee1cu: goto label_3aee1c;
        case 0x3aee20u: goto label_3aee20;
        case 0x3aee24u: goto label_3aee24;
        case 0x3aee28u: goto label_3aee28;
        case 0x3aee2cu: goto label_3aee2c;
        case 0x3aee30u: goto label_3aee30;
        case 0x3aee34u: goto label_3aee34;
        case 0x3aee38u: goto label_3aee38;
        case 0x3aee3cu: goto label_3aee3c;
        case 0x3aee40u: goto label_3aee40;
        case 0x3aee44u: goto label_3aee44;
        case 0x3aee48u: goto label_3aee48;
        case 0x3aee4cu: goto label_3aee4c;
        case 0x3aee50u: goto label_3aee50;
        case 0x3aee54u: goto label_3aee54;
        case 0x3aee58u: goto label_3aee58;
        case 0x3aee5cu: goto label_3aee5c;
        case 0x3aee60u: goto label_3aee60;
        case 0x3aee64u: goto label_3aee64;
        case 0x3aee68u: goto label_3aee68;
        case 0x3aee6cu: goto label_3aee6c;
        case 0x3aee70u: goto label_3aee70;
        case 0x3aee74u: goto label_3aee74;
        case 0x3aee78u: goto label_3aee78;
        case 0x3aee7cu: goto label_3aee7c;
        case 0x3aee80u: goto label_3aee80;
        case 0x3aee84u: goto label_3aee84;
        case 0x3aee88u: goto label_3aee88;
        case 0x3aee8cu: goto label_3aee8c;
        case 0x3aee90u: goto label_3aee90;
        case 0x3aee94u: goto label_3aee94;
        case 0x3aee98u: goto label_3aee98;
        case 0x3aee9cu: goto label_3aee9c;
        case 0x3aeea0u: goto label_3aeea0;
        case 0x3aeea4u: goto label_3aeea4;
        case 0x3aeea8u: goto label_3aeea8;
        case 0x3aeeacu: goto label_3aeeac;
        case 0x3aeeb0u: goto label_3aeeb0;
        case 0x3aeeb4u: goto label_3aeeb4;
        case 0x3aeeb8u: goto label_3aeeb8;
        case 0x3aeebcu: goto label_3aeebc;
        case 0x3aeec0u: goto label_3aeec0;
        case 0x3aeec4u: goto label_3aeec4;
        case 0x3aeec8u: goto label_3aeec8;
        case 0x3aeeccu: goto label_3aeecc;
        case 0x3aeed0u: goto label_3aeed0;
        case 0x3aeed4u: goto label_3aeed4;
        case 0x3aeed8u: goto label_3aeed8;
        case 0x3aeedcu: goto label_3aeedc;
        case 0x3aeee0u: goto label_3aeee0;
        case 0x3aeee4u: goto label_3aeee4;
        case 0x3aeee8u: goto label_3aeee8;
        case 0x3aeeecu: goto label_3aeeec;
        case 0x3aeef0u: goto label_3aeef0;
        case 0x3aeef4u: goto label_3aeef4;
        case 0x3aeef8u: goto label_3aeef8;
        case 0x3aeefcu: goto label_3aeefc;
        case 0x3aef00u: goto label_3aef00;
        case 0x3aef04u: goto label_3aef04;
        case 0x3aef08u: goto label_3aef08;
        case 0x3aef0cu: goto label_3aef0c;
        case 0x3aef10u: goto label_3aef10;
        case 0x3aef14u: goto label_3aef14;
        case 0x3aef18u: goto label_3aef18;
        case 0x3aef1cu: goto label_3aef1c;
        case 0x3aef20u: goto label_3aef20;
        case 0x3aef24u: goto label_3aef24;
        case 0x3aef28u: goto label_3aef28;
        case 0x3aef2cu: goto label_3aef2c;
        case 0x3aef30u: goto label_3aef30;
        case 0x3aef34u: goto label_3aef34;
        case 0x3aef38u: goto label_3aef38;
        case 0x3aef3cu: goto label_3aef3c;
        case 0x3aef40u: goto label_3aef40;
        case 0x3aef44u: goto label_3aef44;
        case 0x3aef48u: goto label_3aef48;
        case 0x3aef4cu: goto label_3aef4c;
        case 0x3aef50u: goto label_3aef50;
        case 0x3aef54u: goto label_3aef54;
        case 0x3aef58u: goto label_3aef58;
        case 0x3aef5cu: goto label_3aef5c;
        case 0x3aef60u: goto label_3aef60;
        case 0x3aef64u: goto label_3aef64;
        case 0x3aef68u: goto label_3aef68;
        case 0x3aef6cu: goto label_3aef6c;
        case 0x3aef70u: goto label_3aef70;
        case 0x3aef74u: goto label_3aef74;
        case 0x3aef78u: goto label_3aef78;
        case 0x3aef7cu: goto label_3aef7c;
        case 0x3aef80u: goto label_3aef80;
        case 0x3aef84u: goto label_3aef84;
        case 0x3aef88u: goto label_3aef88;
        case 0x3aef8cu: goto label_3aef8c;
        case 0x3aef90u: goto label_3aef90;
        case 0x3aef94u: goto label_3aef94;
        case 0x3aef98u: goto label_3aef98;
        case 0x3aef9cu: goto label_3aef9c;
        case 0x3aefa0u: goto label_3aefa0;
        case 0x3aefa4u: goto label_3aefa4;
        case 0x3aefa8u: goto label_3aefa8;
        case 0x3aefacu: goto label_3aefac;
        case 0x3aefb0u: goto label_3aefb0;
        case 0x3aefb4u: goto label_3aefb4;
        case 0x3aefb8u: goto label_3aefb8;
        case 0x3aefbcu: goto label_3aefbc;
        case 0x3aefc0u: goto label_3aefc0;
        case 0x3aefc4u: goto label_3aefc4;
        case 0x3aefc8u: goto label_3aefc8;
        case 0x3aefccu: goto label_3aefcc;
        case 0x3aefd0u: goto label_3aefd0;
        case 0x3aefd4u: goto label_3aefd4;
        case 0x3aefd8u: goto label_3aefd8;
        case 0x3aefdcu: goto label_3aefdc;
        case 0x3aefe0u: goto label_3aefe0;
        case 0x3aefe4u: goto label_3aefe4;
        case 0x3aefe8u: goto label_3aefe8;
        case 0x3aefecu: goto label_3aefec;
        case 0x3aeff0u: goto label_3aeff0;
        case 0x3aeff4u: goto label_3aeff4;
        case 0x3aeff8u: goto label_3aeff8;
        case 0x3aeffcu: goto label_3aeffc;
        case 0x3af000u: goto label_3af000;
        case 0x3af004u: goto label_3af004;
        case 0x3af008u: goto label_3af008;
        case 0x3af00cu: goto label_3af00c;
        case 0x3af010u: goto label_3af010;
        case 0x3af014u: goto label_3af014;
        case 0x3af018u: goto label_3af018;
        case 0x3af01cu: goto label_3af01c;
        case 0x3af020u: goto label_3af020;
        case 0x3af024u: goto label_3af024;
        case 0x3af028u: goto label_3af028;
        case 0x3af02cu: goto label_3af02c;
        case 0x3af030u: goto label_3af030;
        case 0x3af034u: goto label_3af034;
        case 0x3af038u: goto label_3af038;
        case 0x3af03cu: goto label_3af03c;
        case 0x3af040u: goto label_3af040;
        case 0x3af044u: goto label_3af044;
        case 0x3af048u: goto label_3af048;
        case 0x3af04cu: goto label_3af04c;
        case 0x3af050u: goto label_3af050;
        case 0x3af054u: goto label_3af054;
        case 0x3af058u: goto label_3af058;
        case 0x3af05cu: goto label_3af05c;
        case 0x3af060u: goto label_3af060;
        case 0x3af064u: goto label_3af064;
        case 0x3af068u: goto label_3af068;
        case 0x3af06cu: goto label_3af06c;
        case 0x3af070u: goto label_3af070;
        case 0x3af074u: goto label_3af074;
        case 0x3af078u: goto label_3af078;
        case 0x3af07cu: goto label_3af07c;
        case 0x3af080u: goto label_3af080;
        case 0x3af084u: goto label_3af084;
        case 0x3af088u: goto label_3af088;
        case 0x3af08cu: goto label_3af08c;
        case 0x3af090u: goto label_3af090;
        case 0x3af094u: goto label_3af094;
        case 0x3af098u: goto label_3af098;
        case 0x3af09cu: goto label_3af09c;
        case 0x3af0a0u: goto label_3af0a0;
        case 0x3af0a4u: goto label_3af0a4;
        case 0x3af0a8u: goto label_3af0a8;
        case 0x3af0acu: goto label_3af0ac;
        case 0x3af0b0u: goto label_3af0b0;
        case 0x3af0b4u: goto label_3af0b4;
        case 0x3af0b8u: goto label_3af0b8;
        case 0x3af0bcu: goto label_3af0bc;
        case 0x3af0c0u: goto label_3af0c0;
        case 0x3af0c4u: goto label_3af0c4;
        case 0x3af0c8u: goto label_3af0c8;
        case 0x3af0ccu: goto label_3af0cc;
        case 0x3af0d0u: goto label_3af0d0;
        case 0x3af0d4u: goto label_3af0d4;
        case 0x3af0d8u: goto label_3af0d8;
        case 0x3af0dcu: goto label_3af0dc;
        case 0x3af0e0u: goto label_3af0e0;
        case 0x3af0e4u: goto label_3af0e4;
        case 0x3af0e8u: goto label_3af0e8;
        case 0x3af0ecu: goto label_3af0ec;
        case 0x3af0f0u: goto label_3af0f0;
        case 0x3af0f4u: goto label_3af0f4;
        case 0x3af0f8u: goto label_3af0f8;
        case 0x3af0fcu: goto label_3af0fc;
        case 0x3af100u: goto label_3af100;
        case 0x3af104u: goto label_3af104;
        case 0x3af108u: goto label_3af108;
        case 0x3af10cu: goto label_3af10c;
        case 0x3af110u: goto label_3af110;
        case 0x3af114u: goto label_3af114;
        case 0x3af118u: goto label_3af118;
        case 0x3af11cu: goto label_3af11c;
        case 0x3af120u: goto label_3af120;
        case 0x3af124u: goto label_3af124;
        case 0x3af128u: goto label_3af128;
        case 0x3af12cu: goto label_3af12c;
        case 0x3af130u: goto label_3af130;
        case 0x3af134u: goto label_3af134;
        case 0x3af138u: goto label_3af138;
        case 0x3af13cu: goto label_3af13c;
        case 0x3af140u: goto label_3af140;
        case 0x3af144u: goto label_3af144;
        case 0x3af148u: goto label_3af148;
        case 0x3af14cu: goto label_3af14c;
        case 0x3af150u: goto label_3af150;
        case 0x3af154u: goto label_3af154;
        default: break;
    }

    ctx->pc = 0x3aeda8u;

label_3aeda8:
    // 0x3aeda8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3aeda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3aedac:
    // 0x3aedac: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3aedacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3aedb0:
    // 0x3aedb0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3aedb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aedb4:
    // 0x3aedb4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3aedb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3aedb8:
    // 0x3aedb8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3aedb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3aedbc:
    // 0x3aedbc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3aedbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3aedc0:
    // 0x3aedc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3aedc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3aedc4:
    // 0x3aedc4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3aedc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3aedc8:
    // 0x3aedc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aedc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3aedcc:
    // 0x3aedcc: 0xc115cd0  jal         func_457340
label_3aedd0:
    if (ctx->pc == 0x3AEDD0u) {
        ctx->pc = 0x3AEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEDCCu;
        // 0x3aedd0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEDD4u;
        goto label_3aedd4;
    }
    ctx->pc = 0x3AEDCCu;
    SET_GPR_U32(ctx, 31, 0x3AEDD4u);
    ctx->pc = 0x3AEDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEDCCu;
    // 0x3aedd0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3AEDCCu, 0x3AEDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEDD4u;
label_3aedd4:
    // 0x3aedd4: 0xc1197a4  jal         func_465E90
label_3aedd8:
    if (ctx->pc == 0x3AEDD8u) {
        ctx->pc = 0x3AEDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEDD4u;
        // 0x3aedd8: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEDDCu;
        goto label_3aeddc;
    }
    ctx->pc = 0x3AEDD4u;
    SET_GPR_U32(ctx, 31, 0x3AEDDCu);
    ctx->pc = 0x3AEDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEDD4u;
    // 0x3aedd8: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3AEDD4u, 0x3AEDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEDDCu;
label_3aeddc:
    // 0x3aeddc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3aeddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3aede0:
    // 0x3aede0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aede0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3aede4:
    // 0x3aede4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3aede4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3aede8:
    // 0x3aede8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3aede8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3aedec:
    // 0x3aedec: 0x24a51768  addiu       $a1, $a1, 0x1768
    ctx->pc = 0x3aedecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5992));
label_3aedf0:
    // 0x3aedf0: 0x24631738  addiu       $v1, $v1, 0x1738
    ctx->pc = 0x3aedf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5944));
label_3aedf4:
    // 0x3aedf4: 0x24421710  addiu       $v0, $v0, 0x1710
    ctx->pc = 0x3aedf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5904));
label_3aedf8:
    // 0x3aedf8: 0xae700010  sw          $s0, 0x10($s3)
    ctx->pc = 0x3aedf8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 16));
label_3aedfc:
    // 0x3aedfc: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x3aedfcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
label_3aee00:
    // 0x3aee00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3aee00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3aee04:
    // 0x3aee04: 0xae60001c  sw          $zero, 0x1C($s3)
    ctx->pc = 0x3aee04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 0));
label_3aee08:
    // 0x3aee08: 0xae600020  sw          $zero, 0x20($s3)
    ctx->pc = 0x3aee08u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0));
label_3aee0c:
    // 0x3aee0c: 0xae650004  sw          $a1, 0x4($s3)
    ctx->pc = 0x3aee0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 5));
label_3aee10:
    // 0x3aee10: 0xae660018  sw          $a2, 0x18($s3)
    ctx->pc = 0x3aee10u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 6));
label_3aee14:
    // 0x3aee14: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x3aee14u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_3aee18:
    // 0x3aee18: 0xc115d28  jal         func_4574A0
label_3aee1c:
    if (ctx->pc == 0x3AEE1Cu) {
        ctx->pc = 0x3AEE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE18u;
        // 0x3aee1c: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEE20u;
        goto label_3aee20;
    }
    ctx->pc = 0x3AEE18u;
    SET_GPR_U32(ctx, 31, 0x3AEE20u);
    ctx->pc = 0x3AEE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEE18u;
    // 0x3aee1c: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3AEE18u, 0x3AEE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEE20u;
label_3aee20:
    // 0x3aee20: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3aee20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3aee24:
    // 0x3aee24: 0xc0ec210  jal         func_3B0840
label_3aee28:
    if (ctx->pc == 0x3AEE28u) {
        ctx->pc = 0x3AEE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE24u;
        // 0x3aee28: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEE2Cu;
        goto label_3aee2c;
    }
    ctx->pc = 0x3AEE24u;
    SET_GPR_U32(ctx, 31, 0x3AEE2Cu);
    ctx->pc = 0x3AEE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEE24u;
    // 0x3aee28: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3AEE24u, 0x3AEE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEE2Cu;
label_3aee2c:
    // 0x3aee2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3aee2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aee30:
    // 0x3aee30: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3aee30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3aee34:
    // 0x3aee34: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3aee34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3aee38:
    // 0x3aee38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3aee38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aee3c:
    // 0x3aee3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3aee3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aee40:
    // 0x3aee40: 0xc0fdaac  jal         func_3F6AB0
label_3aee44:
    if (ctx->pc == 0x3AEE44u) {
        ctx->pc = 0x3AEE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE40u;
        // 0x3aee44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEE48u;
        goto label_3aee48;
    }
    ctx->pc = 0x3AEE40u;
    SET_GPR_U32(ctx, 31, 0x3AEE48u);
    ctx->pc = 0x3AEE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEE40u;
    // 0x3aee44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6AB0u, 0x3AEE40u, 0x3AEE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEE48u;
label_3aee48:
    // 0x3aee48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3aee4c:
    if (ctx->pc == 0x3AEE4Cu) {
        ctx->pc = 0x3AEE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE48u;
        // 0x3aee4c: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEE50u;
        goto label_3aee50;
    }
    ctx->pc = 0x3AEE48u;
    {
        const bool branch_taken_0x3aee48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE48u;
        // 0x3aee4c: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aee48) {
            ctx->pc = 0x3AEE58u;
            goto label_3aee58;
        }
    }
    ctx->pc = 0x3AEE50u;
label_3aee50:
    // 0x3aee50: 0x1000000a  b           . + 4 + (0xA << 2)
label_3aee54:
    if (ctx->pc == 0x3AEE54u) {
        ctx->pc = 0x3AEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE50u;
        // 0x3aee54: 0xae600018  sw          $zero, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEE58u;
        goto label_3aee58;
    }
    ctx->pc = 0x3AEE50u;
    {
        const bool branch_taken_0x3aee50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE50u;
        // 0x3aee54: 0xae600018  sw          $zero, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aee50) {
            ctx->pc = 0x3AEE7Cu;
            goto label_3aee7c;
        }
    }
    ctx->pc = 0x3AEE58u;
label_3aee58:
    // 0x3aee58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3aee58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aee5c:
    // 0x3aee5c: 0x24a5f050  addiu       $a1, $a1, -0xFB0
    ctx->pc = 0x3aee5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963280));
label_3aee60:
    // 0x3aee60: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3aee60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3aee64:
    // 0x3aee64: 0xc0fdcee  jal         func_3F73B8
label_3aee68:
    if (ctx->pc == 0x3AEE68u) {
        ctx->pc = 0x3AEE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE64u;
        // 0x3aee68: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEE6Cu;
        goto label_3aee6c;
    }
    ctx->pc = 0x3AEE64u;
    SET_GPR_U32(ctx, 31, 0x3AEE6Cu);
    ctx->pc = 0x3AEE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEE64u;
    // 0x3aee68: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F73B8u, 0x3AEE64u, 0x3AEE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEE6Cu;
label_3aee6c:
    // 0x3aee6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3aee70:
    if (ctx->pc == 0x3AEE70u) {
        ctx->pc = 0x3AEE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE6Cu;
        // 0x3aee70: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEE74u;
        goto label_3aee74;
    }
    ctx->pc = 0x3AEE6Cu;
    {
        const bool branch_taken_0x3aee6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE6Cu;
        // 0x3aee70: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aee6c) {
            ctx->pc = 0x3AEE80u;
            goto label_3aee80;
        }
    }
    ctx->pc = 0x3AEE74u;
label_3aee74:
    // 0x3aee74: 0xc0fdd78  jal         func_3F75E0
label_3aee78:
    if (ctx->pc == 0x3AEE78u) {
        ctx->pc = 0x3AEE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE74u;
        // 0x3aee78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEE7Cu;
        goto label_3aee7c;
    }
    ctx->pc = 0x3AEE74u;
    SET_GPR_U32(ctx, 31, 0x3AEE7Cu);
    ctx->pc = 0x3AEE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEE74u;
    // 0x3aee78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3AEE74u, 0x3AEE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEE7Cu;
label_3aee7c:
    // 0x3aee7c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3aee7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3aee80:
    // 0x3aee80: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3aee80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3aee84:
    // 0x3aee84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3aee84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3aee88:
    // 0x3aee88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3aee88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3aee8c:
    // 0x3aee8c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3aee8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3aee90:
    // 0x3aee90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aee90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aee94:
    // 0x3aee94: 0x3e00008  jr          $ra
label_3aee98:
    if (ctx->pc == 0x3AEE98u) {
        ctx->pc = 0x3AEE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE94u;
        // 0x3aee98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEE9Cu;
        goto label_3aee9c;
    }
    ctx->pc = 0x3AEE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AEE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEE94u;
        // 0x3aee98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AEE9Cu;
label_3aee9c:
    // 0x3aee9c: 0x0  nop
    ctx->pc = 0x3aee9cu;
    // NOP
label_3aeea0:
    // 0x3aeea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aeea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3aeea4:
    // 0x3aeea4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aeea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3aeea8:
    // 0x3aeea8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aeea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3aeeac:
    // 0x3aeeac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3aeeacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3aeeb0:
    // 0x3aeeb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aeeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3aeeb4:
    // 0x3aeeb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3aeeb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aeeb8:
    // 0x3aeeb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aeeb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3aeebc:
    // 0x3aeebc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3aeebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3aeec0:
    // 0x3aeec0: 0x24421738  addiu       $v0, $v0, 0x1738
    ctx->pc = 0x3aeec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5944));
label_3aeec4:
    // 0x3aeec4: 0x24631710  addiu       $v1, $v1, 0x1710
    ctx->pc = 0x3aeec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5904));
label_3aeec8:
    // 0x3aeec8: 0x24841768  addiu       $a0, $a0, 0x1768
    ctx->pc = 0x3aeec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5992));
label_3aeecc:
    // 0x3aeecc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x3aeeccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3aeed0:
    // 0x3aeed0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3aeed0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3aeed4:
    // 0x3aeed4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3aeed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3aeed8:
    // 0x3aeed8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3aeed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_3aeedc:
    // 0x3aeedc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3aeee0:
    if (ctx->pc == 0x3AEEE0u) {
        ctx->pc = 0x3AEEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEEDCu;
        // 0x3aeee0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEEE4u;
        goto label_3aeee4;
    }
    ctx->pc = 0x3AEEDCu;
    {
        const bool branch_taken_0x3aeedc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEEDCu;
        // 0x3aeee0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aeedc) {
            ctx->pc = 0x3AEEF8u;
            goto label_3aeef8;
        }
    }
    ctx->pc = 0x3AEEE4u;
label_3aeee4:
    // 0x3aeee4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3aeee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3aeee8:
    // 0x3aeee8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3aeee8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3aeeec:
    // 0x3aeeec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3aeeecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3aeef0:
    // 0x3aeef0: 0x60f809  jalr        $v1
label_3aeef4:
    if (ctx->pc == 0x3AEEF4u) {
        ctx->pc = 0x3AEEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEEF0u;
        // 0x3aeef4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEEF8u;
        goto label_3aeef8;
    }
    ctx->pc = 0x3AEEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AEEF8u);
        ctx->pc = 0x3AEEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEEF0u;
        // 0x3aeef4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEEF0u, 0x3AEEF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AEEF8u;
label_3aeef8:
    // 0x3aeef8: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3aeef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3aeefc:
    // 0x3aeefc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3aef00:
    if (ctx->pc == 0x3AEF00u) {
        ctx->pc = 0x3AEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEEFCu;
        // 0x3aef00: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF04u;
        goto label_3aef04;
    }
    ctx->pc = 0x3AEEFCu;
    {
        const bool branch_taken_0x3aeefc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEEFCu;
        // 0x3aef00: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aeefc) {
            ctx->pc = 0x3AEF10u;
            goto label_3aef10;
        }
    }
    ctx->pc = 0x3AEF04u;
label_3aef04:
    // 0x3aef04: 0xc115d3c  jal         func_4574F0
label_3aef08:
    if (ctx->pc == 0x3AEF08u) {
        ctx->pc = 0x3AEF0Cu;
        goto label_3aef0c;
    }
    ctx->pc = 0x3AEF04u;
    SET_GPR_U32(ctx, 31, 0x3AEF0Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AEF04u, 0x3AEF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEF0Cu;
label_3aef0c:
    // 0x3aef0c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aef0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3aef10:
    // 0x3aef10: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3aef10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3aef14:
    // 0x3aef14: 0x24421780  addiu       $v0, $v0, 0x1780
    ctx->pc = 0x3aef14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6016));
label_3aef18:
    // 0x3aef18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3aef18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aef1c:
    // 0x3aef1c: 0xc1197b6  jal         func_465ED8
label_3aef20:
    if (ctx->pc == 0x3AEF20u) {
        ctx->pc = 0x3AEF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF1Cu;
        // 0x3aef20: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF24u;
        goto label_3aef24;
    }
    ctx->pc = 0x3AEF1Cu;
    SET_GPR_U32(ctx, 31, 0x3AEF24u);
    ctx->pc = 0x3AEF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEF1Cu;
    // 0x3aef20: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3AEF1Cu, 0x3AEF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEF24u;
label_3aef24:
    // 0x3aef24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3aef24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aef28:
    // 0x3aef28: 0xc115cda  jal         func_457368
label_3aef2c:
    if (ctx->pc == 0x3AEF2Cu) {
        ctx->pc = 0x3AEF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF28u;
        // 0x3aef2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF30u;
        goto label_3aef30;
    }
    ctx->pc = 0x3AEF28u;
    SET_GPR_U32(ctx, 31, 0x3AEF30u);
    ctx->pc = 0x3AEF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEF28u;
    // 0x3aef2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AEF28u, 0x3AEF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEF30u;
label_3aef30:
    // 0x3aef30: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3aef30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3aef34:
    // 0x3aef34: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3aef38:
    if (ctx->pc == 0x3AEF38u) {
        ctx->pc = 0x3AEF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF34u;
        // 0x3aef38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF3Cu;
        goto label_3aef3c;
    }
    ctx->pc = 0x3AEF34u;
    {
        const bool branch_taken_0x3aef34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aef34) {
            ctx->pc = 0x3AEF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AEF34u;
            // 0x3aef38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AEF48u;
            goto label_3aef48;
        }
    }
    ctx->pc = 0x3AEF3Cu;
label_3aef3c:
    // 0x3aef3c: 0xc115cfa  jal         func_4573E8
label_3aef40:
    if (ctx->pc == 0x3AEF40u) {
        ctx->pc = 0x3AEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF3Cu;
        // 0x3aef40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF44u;
        goto label_3aef44;
    }
    ctx->pc = 0x3AEF3Cu;
    SET_GPR_U32(ctx, 31, 0x3AEF44u);
    ctx->pc = 0x3AEF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEF3Cu;
    // 0x3aef40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AEF3Cu, 0x3AEF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEF44u;
label_3aef44:
    // 0x3aef44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aef44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3aef48:
    // 0x3aef48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aef48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3aef4c:
    // 0x3aef4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aef4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aef50:
    // 0x3aef50: 0x3e00008  jr          $ra
label_3aef54:
    if (ctx->pc == 0x3AEF54u) {
        ctx->pc = 0x3AEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF50u;
        // 0x3aef54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF58u;
        goto label_3aef58;
    }
    ctx->pc = 0x3AEF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF50u;
        // 0x3aef54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AEF58u;
label_3aef58:
    // 0x3aef58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3aef58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3aef5c:
    // 0x3aef5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3aef5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3aef60:
    // 0x3aef60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3aef60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3aef64:
    // 0x3aef64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aef64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aef68:
    // 0x3aef68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3aef68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3aef6c:
    // 0x3aef6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aef6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3aef70:
    // 0x3aef70: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x3aef70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3aef74:
    // 0x3aef74: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_3aef78:
    if (ctx->pc == 0x3AEF78u) {
        ctx->pc = 0x3AEF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF74u;
        // 0x3aef78: 0x8e320018  lw          $s2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF7Cu;
        goto label_3aef7c;
    }
    ctx->pc = 0x3AEF74u;
    {
        const bool branch_taken_0x3aef74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF74u;
        // 0x3aef78: 0x8e320018  lw          $s2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aef74) {
            ctx->pc = 0x3AF004u;
            goto label_3af004;
        }
    }
    ctx->pc = 0x3AEF7Cu;
label_3aef7c:
    // 0x3aef7c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x3aef7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_3aef80:
    // 0x3aef80: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_3aef84:
    if (ctx->pc == 0x3AEF84u) {
        ctx->pc = 0x3AEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF80u;
        // 0x3aef84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF88u;
        goto label_3aef88;
    }
    ctx->pc = 0x3AEF80u;
    {
        const bool branch_taken_0x3aef80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF80u;
        // 0x3aef84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aef80) {
            ctx->pc = 0x3AF004u;
            goto label_3af004;
        }
    }
    ctx->pc = 0x3AEF88u;
label_3aef88:
    // 0x3aef88: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x3aef88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_3aef8c:
    // 0x3aef8c: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3aef8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3aef90:
    // 0x3aef90: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3aef90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3aef94:
    // 0x3aef94: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3aef94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3aef98:
    // 0x3aef98: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3aef98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3aef9c:
    // 0x3aef9c: 0x40f809  jalr        $v0
label_3aefa0:
    if (ctx->pc == 0x3AEFA0u) {
        ctx->pc = 0x3AEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF9Cu;
        // 0x3aefa0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEFA4u;
        goto label_3aefa4;
    }
    ctx->pc = 0x3AEF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AEFA4u);
        ctx->pc = 0x3AEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF9Cu;
        // 0x3aefa0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEF9Cu, 0x3AEFA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AEFA4u;
label_3aefa4:
    // 0x3aefa4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3aefa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3aefa8:
    // 0x3aefa8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3aefa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3aefac:
    // 0x3aefac: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3aefacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3aefb0:
    // 0x3aefb0: 0xa0f809  jalr        $a1
label_3aefb4:
    if (ctx->pc == 0x3AEFB4u) {
        ctx->pc = 0x3AEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFB0u;
        // 0x3aefb4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEFB8u;
        goto label_3aefb8;
    }
    ctx->pc = 0x3AEFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AEFB8u);
        ctx->pc = 0x3AEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFB0u;
        // 0x3aefb4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEFB0u, 0x3AEFB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AEFB8u;
label_3aefb8:
    // 0x3aefb8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3aefb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aefbc:
    // 0x3aefbc: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_3aefc0:
    if (ctx->pc == 0x3AEFC0u) {
        ctx->pc = 0x3AEFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFBCu;
        // 0x3aefc0: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEFC4u;
        goto label_3aefc4;
    }
    ctx->pc = 0x3AEFBCu;
    {
        const bool branch_taken_0x3aefbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFBCu;
        // 0x3aefc0: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aefbc) {
            ctx->pc = 0x3AEFE8u;
            goto label_3aefe8;
        }
    }
    ctx->pc = 0x3AEFC4u;
label_3aefc4:
    // 0x3aefc4: 0x2626000c  addiu       $a2, $s1, 0xC
    ctx->pc = 0x3aefc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3aefc8:
    // 0x3aefc8: 0xc0ec0de  jal         func_3B0378
label_3aefcc:
    if (ctx->pc == 0x3AEFCCu) {
        ctx->pc = 0x3AEFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFC8u;
        // 0x3aefcc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEFD0u;
        goto label_3aefd0;
    }
    ctx->pc = 0x3AEFC8u;
    SET_GPR_U32(ctx, 31, 0x3AEFD0u);
    ctx->pc = 0x3AEFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEFC8u;
    // 0x3aefcc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0378u, 0x3AEFC8u, 0x3AEFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEFD0u;
label_3aefd0:
    // 0x3aefd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3aefd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aefd4:
    // 0x3aefd4: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x3aefd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3aefd8:
    // 0x3aefd8: 0xc115d5a  jal         func_457568
label_3aefdc:
    if (ctx->pc == 0x3AEFDCu) {
        ctx->pc = 0x3AEFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFD8u;
        // 0x3aefdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEFE0u;
        goto label_3aefe0;
    }
    ctx->pc = 0x3AEFD8u;
    SET_GPR_U32(ctx, 31, 0x3AEFE0u);
    ctx->pc = 0x3AEFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEFD8u;
    // 0x3aefdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AEFD8u, 0x3AEFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEFE0u;
label_3aefe0:
    // 0x3aefe0: 0x10000008  b           . + 4 + (0x8 << 2)
label_3aefe4:
    if (ctx->pc == 0x3AEFE4u) {
        ctx->pc = 0x3AEFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFE0u;
        // 0x3aefe4: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEFE8u;
        goto label_3aefe8;
    }
    ctx->pc = 0x3AEFE0u;
    {
        const bool branch_taken_0x3aefe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFE0u;
        // 0x3aefe4: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aefe0) {
            ctx->pc = 0x3AF004u;
            goto label_3af004;
        }
    }
    ctx->pc = 0x3AEFE8u;
label_3aefe8:
    // 0x3aefe8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x3aefe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3aefec:
    // 0x3aefec: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3aefecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3aeff0:
    // 0x3aeff0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3aeff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3aeff4:
    // 0x3aeff4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3aeff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3aeff8:
    // 0x3aeff8: 0x60f809  jalr        $v1
label_3aeffc:
    if (ctx->pc == 0x3AEFFCu) {
        ctx->pc = 0x3AEFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFF8u;
        // 0x3aeffc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF000u;
        goto label_3af000;
    }
    ctx->pc = 0x3AEFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF000u);
        ctx->pc = 0x3AEFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEFF8u;
        // 0x3aeffc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEFF8u, 0x3AF000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF000u;
label_3af000:
    // 0x3af000: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3af000u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_3af004:
    // 0x3af004: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
label_3af008:
    if (ctx->pc == 0x3AF008u) {
        ctx->pc = 0x3AF008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF004u;
        // 0x3af008: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF00Cu;
        goto label_3af00c;
    }
    ctx->pc = 0x3AF004u;
    {
        const bool branch_taken_0x3af004 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF004u;
        // 0x3af008: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af004) {
            ctx->pc = 0x3AF018u;
            goto label_3af018;
        }
    }
    ctx->pc = 0x3AF00Cu;
label_3af00c:
    // 0x3af00c: 0xc115d3c  jal         func_4574F0
label_3af010:
    if (ctx->pc == 0x3AF010u) {
        ctx->pc = 0x3AF010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF00Cu;
        // 0x3af010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF014u;
        goto label_3af014;
    }
    ctx->pc = 0x3AF00Cu;
    SET_GPR_U32(ctx, 31, 0x3AF014u);
    ctx->pc = 0x3AF010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF00Cu;
    // 0x3af010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF00Cu, 0x3AF014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF014u;
label_3af014:
    // 0x3af014: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3af014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3af018:
    // 0x3af018: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3af018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3af01c:
    // 0x3af01c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3af01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af020:
    // 0x3af020: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3af020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af024:
    // 0x3af024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af028:
    // 0x3af028: 0x3e00008  jr          $ra
label_3af02c:
    if (ctx->pc == 0x3AF02Cu) {
        ctx->pc = 0x3AF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF028u;
        // 0x3af02c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF030u;
        goto label_3af030;
    }
    ctx->pc = 0x3AF028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF028u;
        // 0x3af02c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF030u;
label_3af030:
    // 0x3af030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3af030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3af034:
    // 0x3af034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af038:
    // 0x3af038: 0xc115d3c  jal         func_4574F0
label_3af03c:
    if (ctx->pc == 0x3AF03Cu) {
        ctx->pc = 0x3AF040u;
        goto label_3af040;
    }
    ctx->pc = 0x3AF038u;
    SET_GPR_U32(ctx, 31, 0x3AF040u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF038u, 0x3AF040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF040u;
label_3af040:
    // 0x3af040: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af044:
    // 0x3af044: 0x3e00008  jr          $ra
label_3af048:
    if (ctx->pc == 0x3AF048u) {
        ctx->pc = 0x3AF048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF044u;
        // 0x3af048: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF04Cu;
        goto label_3af04c;
    }
    ctx->pc = 0x3AF044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF044u;
        // 0x3af048: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF04Cu;
label_3af04c:
    // 0x3af04c: 0x0  nop
    ctx->pc = 0x3af04cu;
    // NOP
label_3af050:
    // 0x3af050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3af050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3af054:
    // 0x3af054: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3af054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3af058:
    // 0x3af058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af05c:
    // 0x3af05c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3af060:
    if (ctx->pc == 0x3AF060u) {
        ctx->pc = 0x3AF060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF05Cu;
        // 0x3af060: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF064u;
        goto label_3af064;
    }
    ctx->pc = 0x3AF05Cu;
    {
        const bool branch_taken_0x3af05c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF05Cu;
        // 0x3af060: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af05c) {
            ctx->pc = 0x3AF07Cu;
            goto label_3af07c;
        }
    }
    ctx->pc = 0x3AF064u;
label_3af064:
    // 0x3af064: 0x3c027469  lui         $v0, 0x7469
    ctx->pc = 0x3af064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
label_3af068:
    // 0x3af068: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3af068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3af06c:
    // 0x3af06c: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
label_3af070:
    if (ctx->pc == 0x3AF070u) {
        ctx->pc = 0x3AF070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF06Cu;
        // 0x3af070: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF074u;
        goto label_3af074;
    }
    ctx->pc = 0x3AF06Cu;
    {
        const bool branch_taken_0x3af06c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AF070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF06Cu;
        // 0x3af070: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af06c) {
            ctx->pc = 0x3AF088u;
            goto label_3af088;
        }
    }
    ctx->pc = 0x3AF074u;
label_3af074:
    // 0x3af074: 0x10000005  b           . + 4 + (0x5 << 2)
label_3af078:
    if (ctx->pc == 0x3AF078u) {
        ctx->pc = 0x3AF078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF074u;
        // 0x3af078: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF07Cu;
        goto label_3af07c;
    }
    ctx->pc = 0x3AF074u;
    {
        const bool branch_taken_0x3af074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF074u;
        // 0x3af078: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af074) {
            ctx->pc = 0x3AF08Cu;
            goto label_3af08c;
        }
    }
    ctx->pc = 0x3AF07Cu;
label_3af07c:
    // 0x3af07c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3af07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3af080:
    // 0x3af080: 0x10000008  b           . + 4 + (0x8 << 2)
label_3af084:
    if (ctx->pc == 0x3AF084u) {
        ctx->pc = 0x3AF084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF080u;
        // 0x3af084: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF088u;
        goto label_3af088;
    }
    ctx->pc = 0x3AF080u;
    {
        const bool branch_taken_0x3af080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF080u;
        // 0x3af084: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af080) {
            ctx->pc = 0x3AF0A4u;
            goto label_3af0a4;
        }
    }
    ctx->pc = 0x3AF088u;
label_3af088:
    // 0x3af088: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3af088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3af08c:
    // 0x3af08c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af090:
    // 0x3af090: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af094:
    // 0x3af094: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af098:
    // 0x3af098: 0x60f809  jalr        $v1
label_3af09c:
    if (ctx->pc == 0x3AF09Cu) {
        ctx->pc = 0x3AF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF098u;
        // 0x3af09c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF0A0u;
        goto label_3af0a0;
    }
    ctx->pc = 0x3AF098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF0A0u);
        ctx->pc = 0x3AF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF098u;
        // 0x3af09c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF098u, 0x3AF0A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF0A0u;
label_3af0a0:
    // 0x3af0a0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3af0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3af0a4:
    // 0x3af0a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3af0a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af0a8:
    // 0x3af0a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af0ac:
    // 0x3af0ac: 0x3e00008  jr          $ra
label_3af0b0:
    if (ctx->pc == 0x3AF0B0u) {
        ctx->pc = 0x3AF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0ACu;
        // 0x3af0b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF0B4u;
        goto label_3af0b4;
    }
    ctx->pc = 0x3AF0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0ACu;
        // 0x3af0b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF0B4u;
label_3af0b4:
    // 0x3af0b4: 0x0  nop
    ctx->pc = 0x3af0b4u;
    // NOP
label_3af0b8:
    // 0x3af0b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3af0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3af0bc:
    // 0x3af0bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af0c0:
    // 0x3af0c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3af0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3af0c4:
    // 0x3af0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af0c8:
    // 0x3af0c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af0c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af0cc:
    // 0x3af0cc: 0xc115d5a  jal         func_457568
label_3af0d0:
    if (ctx->pc == 0x3AF0D0u) {
        ctx->pc = 0x3AF0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0CCu;
        // 0x3af0d0: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF0D4u;
        goto label_3af0d4;
    }
    ctx->pc = 0x3AF0CCu;
    SET_GPR_U32(ctx, 31, 0x3AF0D4u);
    ctx->pc = 0x3AF0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF0CCu;
    // 0x3af0d0: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AF0CCu, 0x3AF0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF0D4u;
label_3af0d4:
    // 0x3af0d4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3af0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3af0d8:
    // 0x3af0d8: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x3af0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3af0dc:
    // 0x3af0dc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3af0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3af0e0:
    // 0x3af0e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3af0e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3af0e4:
    // 0x3af0e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3af0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3af0e8:
    // 0x3af0e8: 0x60f809  jalr        $v1
label_3af0ec:
    if (ctx->pc == 0x3AF0ECu) {
        ctx->pc = 0x3AF0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0E8u;
        // 0x3af0ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF0F0u;
        goto label_3af0f0;
    }
    ctx->pc = 0x3AF0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF0F0u);
        ctx->pc = 0x3AF0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0E8u;
        // 0x3af0ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF0E8u, 0x3AF0F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF0F0u;
label_3af0f0:
    // 0x3af0f0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3af0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3af0f4:
    // 0x3af0f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3af0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af0f8:
    // 0x3af0f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af0fc:
    // 0x3af0fc: 0x3e00008  jr          $ra
label_3af100:
    if (ctx->pc == 0x3AF100u) {
        ctx->pc = 0x3AF100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0FCu;
        // 0x3af100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF104u;
        goto label_3af104;
    }
    ctx->pc = 0x3AF0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0FCu;
        // 0x3af100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF104u;
label_3af104:
    // 0x3af104: 0x0  nop
    ctx->pc = 0x3af104u;
    // NOP
label_3af108:
    // 0x3af108: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3af108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3af10c:
    // 0x3af10c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af10cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af110:
    // 0x3af110: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3af110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3af114:
    // 0x3af114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af118:
    // 0x3af118: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af11c:
    // 0x3af11c: 0xc115d5a  jal         func_457568
label_3af120:
    if (ctx->pc == 0x3AF120u) {
        ctx->pc = 0x3AF120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF11Cu;
        // 0x3af120: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF124u;
        goto label_3af124;
    }
    ctx->pc = 0x3AF11Cu;
    SET_GPR_U32(ctx, 31, 0x3AF124u);
    ctx->pc = 0x3AF120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF11Cu;
    // 0x3af120: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AF11Cu, 0x3AF124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF124u;
label_3af124:
    // 0x3af124: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3af124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3af128:
    // 0x3af128: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af12c:
    // 0x3af12c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3af12cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3af130:
    // 0x3af130: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af134:
    // 0x3af134: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af138:
    // 0x3af138: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af13c:
    // 0x3af13c: 0x60f809  jalr        $v1
label_3af140:
    if (ctx->pc == 0x3AF140u) {
        ctx->pc = 0x3AF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF13Cu;
        // 0x3af140: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF144u;
        goto label_3af144;
    }
    ctx->pc = 0x3AF13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF144u);
        ctx->pc = 0x3AF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF13Cu;
        // 0x3af140: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF13Cu, 0x3AF144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF144u;
label_3af144:
    // 0x3af144: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3af144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3af148:
    // 0x3af148: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3af148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af14c:
    // 0x3af14c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af150:
    // 0x3af150: 0x3e00008  jr          $ra
label_3af154:
    if (ctx->pc == 0x3AF154u) {
        ctx->pc = 0x3AF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF150u;
        // 0x3af154: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF158u;
        goto label_fallthrough_0x3af150;
    }
    ctx->pc = 0x3AF150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF150u;
        // 0x3af154: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3af150:
    ctx->pc = 0x3AF158u;
}
