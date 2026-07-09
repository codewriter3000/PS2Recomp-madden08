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

// Function: sub_001EAAF0
// Address: 0x1eaaf0 - 0x1eac08
void sub_001EAAF0_0x1eaaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAAF0_0x1eaaf0");
#endif

    switch (ctx->pc) {
        case 0x1eab20u: goto label_1eab20;
        case 0x1eab38u: goto label_1eab38;
        case 0x1eab40u: goto label_1eab40;
        case 0x1eab74u: goto label_1eab74;
        case 0x1eab90u: goto label_1eab90;
        case 0x1eaba8u: goto label_1eaba8;
        default: break;
    }

    ctx->pc = 0x1eaaf0u;

    // 0x1eaaf0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1eaaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1eaaf4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1eaaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1eaaf8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1eaaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1eaafc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1eaafcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab00: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1eab00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1eab04: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1eab04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1eab08: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1eab08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1eab0c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1eab0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1eab10: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1eab10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x1eab14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1eab14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1eab18: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1EAB18u;
    SET_GPR_U32(ctx, 31, 0x1EAB20u);
    ctx->pc = 0x1EAB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAB18u;
    // 0x1eab1c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1EAB18u, 0x1EAB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAB20u;
label_1eab20:
    // 0x1eab20: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1eab20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab24: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x1eab24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1eab28: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1EAB28u;
    {
        const bool branch_taken_0x1eab28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAB28u;
        // 0x1eab2c: 0x3c160013  lui         $s6, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eab28) {
            ctx->pc = 0x1EABD8u;
            goto label_1eabd8;
        }
    }
    ctx->pc = 0x1EAB30u;
    // 0x1eab30: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1eab30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1eab34: 0x0  nop
    ctx->pc = 0x1eab34u;
    // NOP
label_1eab38:
    // 0x1eab38: 0xc194700  jal         func_651C00
    ctx->pc = 0x1EAB38u;
    SET_GPR_U32(ctx, 31, 0x1EAB40u);
    ctx->pc = 0x1EAB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAB38u;
    // 0x1eab3c: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1EAB38u, 0x1EAB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAB40u;
label_1eab40:
    // 0x1eab40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1eab40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab44: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eab44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eab48: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1eab48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1eab4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eab4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab50: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1eab50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1eab54: 0x26c5cf30  addiu       $a1, $s6, -0x30D0
    ctx->pc = 0x1eab54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294954800));
    // 0x1eab58: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1eab58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab5c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1eab5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1eab60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab64: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1eab64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab68: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1eab68u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EAB6Cu;
    SET_GPR_U32(ctx, 31, 0x1EAB74u);
    ctx->pc = 0x1EAB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAB6Cu;
    // 0x1eab70: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EAB6Cu, 0x1EAB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAB74u;
label_1eab74:
    // 0x1eab74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eab74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab78: 0x56000012  bnel        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EAB78u;
    {
        const bool branch_taken_0x1eab78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eab78) {
            ctx->pc = 0x1EAB7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EAB78u;
            // 0x1eab7c: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EABC4u;
            goto label_1eabc4;
        }
    }
    ctx->pc = 0x1EAB80u;
    // 0x1eab80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1eab80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab84: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1eab84u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1eab88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1eab88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab8c: 0x0  nop
    ctx->pc = 0x1eab8cu;
    // NOP
label_1eab90:
    // 0x1eab90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eab90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab94: 0x2665cfd0  addiu       $a1, $s3, -0x3030
    ctx->pc = 0x1eab94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294954960));
    // 0x1eab98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1eab98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1eab9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaba0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EABA0u;
    SET_GPR_U32(ctx, 31, 0x1EABA8u);
    ctx->pc = 0x1EABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EABA0u;
    // 0x1eaba4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EABA0u, 0x1EABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EABA8u;
label_1eaba8:
    // 0x1eaba8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eaba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eabac: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x1eabacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1eabb0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EABB0u;
    {
        const bool branch_taken_0x1eabb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eabb0) {
            ctx->pc = 0x1EABB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EABB0u;
            // 0x1eabb4: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EABC4u;
            goto label_1eabc4;
        }
    }
    ctx->pc = 0x1EABB8u;
    // 0x1eabb8: 0x1200fff5  beqz        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1EABB8u;
    {
        const bool branch_taken_0x1eabb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EABB8u;
        // 0x1eabbc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eabb8) {
            ctx->pc = 0x1EAB90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1eab90;
        }
    }
    ctx->pc = 0x1EABC0u;
    // 0x1eabc0: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x1eabc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1eabc4:
    // 0x1eabc4: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x1eabc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1eabc8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EABC8u;
    {
        const bool branch_taken_0x1eabc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EABC8u;
        // 0x1eabcc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eabc8) {
            ctx->pc = 0x1EABDCu;
            goto label_1eabdc;
        }
    }
    ctx->pc = 0x1EABD0u;
    // 0x1eabd0: 0x1200ffd9  beqz        $s0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1EABD0u;
    {
        const bool branch_taken_0x1eabd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EABD0u;
        // 0x1eabd4: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eabd0) {
            ctx->pc = 0x1EAB38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1eab38;
        }
    }
    ctx->pc = 0x1EABD8u;
label_1eabd8:
    // 0x1eabd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eabd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eabdc:
    // 0x1eabdc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1eabdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1eabe0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1eabe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1eabe4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1eabe4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1eabe8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1eabe8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eabec: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1eabecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eabf0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1eabf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eabf4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x1eabf4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eabf8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1eabf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eabfc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EABFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EABFCu;
        // 0x1eac00: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EABFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAC04u;
    // 0x1eac04: 0x0  nop
    ctx->pc = 0x1eac04u;
    // NOP
}
