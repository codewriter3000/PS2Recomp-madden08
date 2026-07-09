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

// Function: FUN_006dde68
// Address: 0x6dde68 - 0x6ddf68
void FUN_006dde68_0x6dde68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dde68_0x6dde68");
#endif

    switch (ctx->pc) {
        case 0x6ddeb4u: goto label_6ddeb4;
        case 0x6ddef0u: goto label_6ddef0;
        case 0x6ddf14u: goto label_6ddf14;
        case 0x6ddf28u: goto label_6ddf28;
        case 0x6ddf38u: goto label_6ddf38;
        case 0x6ddf50u: goto label_6ddf50;
        default: break;
    }

    ctx->pc = 0x6dde68u;

    // 0x6dde68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6dde68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6dde6c: 0x2c840002  sltiu       $a0, $a0, 0x2
    ctx->pc = 0x6dde6cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6dde70: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6dde70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6dde74: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6dde74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6dde78: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6dde78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dde7c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6dde7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6dde80: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6dde80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dde84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6dde84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6dde88: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x6DDE88u;
    {
        const bool branch_taken_0x6dde88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDE88u;
        // 0x6dde8c: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dde88) {
            ctx->pc = 0x6DDF40u;
            goto label_6ddf40;
        }
    }
    ctx->pc = 0x6DDE90u;
    // 0x6dde90: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6DDE90u;
    {
        const bool branch_taken_0x6dde90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DDE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDE90u;
        // 0x6dde94: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dde90) {
            ctx->pc = 0x6DDEBCu;
            goto label_6ddebc;
        }
    }
    ctx->pc = 0x6DDE98u;
    // 0x6dde98: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x6dde98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6dde9c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dde9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ddea0: 0x24a59a68  addiu       $a1, $a1, -0x6598
    ctx->pc = 0x6ddea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941288));
    // 0x6ddea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ddea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddea8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x6ddea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6ddeac: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6DDEACu;
    SET_GPR_U32(ctx, 31, 0x6DDEB4u);
    ctx->pc = 0x6DDEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDEACu;
    // 0x6ddeb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6DDEACu, 0x6DDEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDEB4u;
label_6ddeb4:
    // 0x6ddeb4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6DDEB4u;
    {
        const bool branch_taken_0x6ddeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDEB4u;
        // 0x6ddeb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddeb4) {
            ctx->pc = 0x6DDF2Cu;
            goto label_6ddf2c;
        }
    }
    ctx->pc = 0x6DDEBCu;
label_6ddebc:
    // 0x6ddebc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6ddebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6ddec0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6ddec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6ddec4: 0x24a5bba8  addiu       $a1, $a1, -0x4458
    ctx->pc = 0x6ddec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949800));
    // 0x6ddec8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6ddec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddecc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6ddeccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6dded0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6dded0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6dded4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6dded4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dded8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6dded8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6ddedc: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x6ddedcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x6ddee0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6ddee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6ddee4: 0x240803f2  addiu       $t0, $zero, 0x3F2
    ctx->pc = 0x6ddee4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x6ddee8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DDEE8u;
    SET_GPR_U32(ctx, 31, 0x6DDEF0u);
    ctx->pc = 0x6DDEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDEE8u;
    // 0x6ddeec: 0x240903f3  addiu       $t1, $zero, 0x3F3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DDEE8u, 0x6DDEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDEF0u;
label_6ddef0:
    // 0x6ddef0: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x6ddef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6ddef4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ddef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ddef8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x6ddef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6ddefc: 0xa7a30004  sh          $v1, 0x4($sp)
    ctx->pc = 0x6ddefcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x6ddf00: 0x24a5bc20  addiu       $a1, $a1, -0x43E0
    ctx->pc = 0x6ddf00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949920));
    // 0x6ddf04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ddf04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddf08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6ddf08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddf0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DDF0Cu;
    SET_GPR_U32(ctx, 31, 0x6DDF14u);
    ctx->pc = 0x6DDF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDF0Cu;
    // 0x6ddf10: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DDF0Cu, 0x6DDF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDF14u;
label_6ddf14:
    // 0x6ddf14: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ddf14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ddf18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DDF18u;
    {
        const bool branch_taken_0x6ddf18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDF18u;
        // 0x6ddf1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddf18) {
            ctx->pc = 0x6DDF2Cu;
            goto label_6ddf2c;
        }
    }
    ctx->pc = 0x6DDF20u;
    // 0x6ddf20: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6DDF20u;
    SET_GPR_U32(ctx, 31, 0x6DDF28u);
    ctx->pc = 0x6DDF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDF20u;
    // 0x6ddf24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6DDF20u, 0x6DDF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDF28u;
label_6ddf28:
    // 0x6ddf28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ddf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6ddf2c:
    // 0x6ddf2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ddf2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddf30: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6DDF30u;
    SET_GPR_U32(ctx, 31, 0x6DDF38u);
    ctx->pc = 0x6DDF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDF30u;
    // 0x6ddf34: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6DDF30u, 0x6DDF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDF38u;
label_6ddf38:
    // 0x6ddf38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DDF38u;
    {
        const bool branch_taken_0x6ddf38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDF38u;
        // 0x6ddf3c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddf38) {
            ctx->pc = 0x6DDF54u;
            goto label_6ddf54;
        }
    }
    ctx->pc = 0x6DDF40u;
label_6ddf40:
    // 0x6ddf40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ddf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddf44: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ddf44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddf48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6DDF48u;
    SET_GPR_U32(ctx, 31, 0x6DDF50u);
    ctx->pc = 0x6DDF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDF48u;
    // 0x6ddf4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6DDF48u, 0x6DDF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDF50u;
label_6ddf50:
    // 0x6ddf50: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ddf50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6ddf54:
    // 0x6ddf54: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ddf54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ddf58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ddf58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ddf5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6ddf5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ddf60: 0x3e00008  jr          $ra
    ctx->pc = 0x6DDF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DDF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDF60u;
        // 0x6ddf64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DDF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DDF68u;
}
