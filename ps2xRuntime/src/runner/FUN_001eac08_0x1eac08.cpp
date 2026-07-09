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

// Function: FUN_001eac08
// Address: 0x1eac08 - 0x1eadc0
void FUN_001eac08_0x1eac08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001eac08_0x1eac08");
#endif

    switch (ctx->pc) {
        case 0x1eac4cu: goto label_1eac4c;
        case 0x1eac70u: goto label_1eac70;
        case 0x1eac78u: goto label_1eac78;
        case 0x1eac98u: goto label_1eac98;
        case 0x1eacb8u: goto label_1eacb8;
        case 0x1eacecu: goto label_1eacec;
        case 0x1ead1cu: goto label_1ead1c;
        case 0x1ead44u: goto label_1ead44;
        case 0x1ead70u: goto label_1ead70;
        default: break;
    }

    ctx->pc = 0x1eac08u;

    // 0x1eac08: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1eac08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1eac0c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1eac0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1eac10: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1eac10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1eac14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1eac14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eac18: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1eac18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1eac1c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1eac1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eac20: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1eac20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1eac24: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1eac24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1eac28: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1eac28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1eac2c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1eac2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1eac30: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x1eac30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x1eac34: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x1eac34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x1eac38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1eac38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1eac3c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1eac3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1eac40: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1eac40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1eac44: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1EAC44u;
    SET_GPR_U32(ctx, 31, 0x1EAC4Cu);
    ctx->pc = 0x1EAC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAC44u;
    // 0x1eac48: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1EAC44u, 0x1EAC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAC4Cu;
label_1eac4c:
    // 0x1eac4c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1eac4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eac50: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x1eac50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1eac54: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1EAC54u;
    {
        const bool branch_taken_0x1eac54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAC54u;
        // 0x1eac58: 0x3c1e0013  lui         $fp, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eac54) {
            ctx->pc = 0x1EAD8Cu;
            goto label_1ead8c;
        }
    }
    ctx->pc = 0x1EAC5Cu;
    // 0x1eac5c: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1eac5cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1eac60: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1eac60u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1eac64: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1eac64u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1eac68: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1eac68u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1eac6c: 0x0  nop
    ctx->pc = 0x1eac6cu;
    // NOP
label_1eac70:
    // 0x1eac70: 0xc194700  jal         func_651C00
    ctx->pc = 0x1EAC70u;
    SET_GPR_U32(ctx, 31, 0x1EAC78u);
    ctx->pc = 0x1EAC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAC70u;
    // 0x1eac74: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1EAC70u, 0x1EAC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAC78u;
label_1eac78:
    // 0x1eac78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eac78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eac7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eac7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eac80: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1eac80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1eac84: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1eac84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eac88: 0x2445d018  addiu       $a1, $v0, -0x2FE8
    ctx->pc = 0x1eac88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955032));
    // 0x1eac8c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1eac8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1eac90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EAC90u;
    SET_GPR_U32(ctx, 31, 0x1EAC98u);
    ctx->pc = 0x1EAC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAC90u;
    // 0x1eac94: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EAC90u, 0x1EAC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAC98u;
label_1eac98:
    // 0x1eac98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eac98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eac9c: 0x56000036  bnel        $s0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x1EAC9Cu;
    {
        const bool branch_taken_0x1eac9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eac9c) {
            ctx->pc = 0x1EACA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EAC9Cu;
            // 0x1eaca0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EAD78u;
            goto label_1ead78;
        }
    }
    ctx->pc = 0x1EACA4u;
    // 0x1eaca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eaca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaca8: 0x27c5d060  addiu       $a1, $fp, -0x2FA0
    ctx->pc = 0x1eaca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294955104));
    // 0x1eacac: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1eacacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1eacb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EACB0u;
    SET_GPR_U32(ctx, 31, 0x1EACB8u);
    ctx->pc = 0x1EACB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EACB0u;
    // 0x1eacb4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EACB0u, 0x1EACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EACB8u;
label_1eacb8:
    // 0x1eacb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eacb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eacbc: 0x5600002e  bnel        $s0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1EACBCu;
    {
        const bool branch_taken_0x1eacbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eacbc) {
            ctx->pc = 0x1EACC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EACBCu;
            // 0x1eacc0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EAD78u;
            goto label_1ead78;
        }
    }
    ctx->pc = 0x1EACC4u;
    // 0x1eacc4: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1eacc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x1eacc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eacc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaccc: 0x26e5d0d8  addiu       $a1, $s7, -0x2F28
    ctx->pc = 0x1eacccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294955224));
    // 0x1eacd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1eacd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eacd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1eacd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eacd8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1eacd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eacdc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1eacdcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eace0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1eace0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eace4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EACE4u;
    SET_GPR_U32(ctx, 31, 0x1EACECu);
    ctx->pc = 0x1EACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EACE4u;
    // 0x1eace8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EACE4u, 0x1EACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EACECu;
label_1eacec:
    // 0x1eacec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eacecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eacf0: 0x56000021  bnel        $s0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1EACF0u;
    {
        const bool branch_taken_0x1eacf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eacf0) {
            ctx->pc = 0x1EACF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EACF0u;
            // 0x1eacf4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EAD78u;
            goto label_1ead78;
        }
    }
    ctx->pc = 0x1EACF8u;
    // 0x1eacf8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1eacf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1eacfc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EACFCu;
    {
        const bool branch_taken_0x1eacfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACFCu;
        // 0x1ead00: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eacfc) {
            ctx->pc = 0x1EAD08u;
            goto label_1ead08;
        }
    }
    ctx->pc = 0x1EAD04u;
    // 0x1ead04: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1ead04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_1ead08:
    // 0x1ead08: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1ead08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ead0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ead0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ead10: 0x26c5d158  addiu       $a1, $s6, -0x2EA8
    ctx->pc = 0x1ead10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294955352));
    // 0x1ead14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EAD14u;
    SET_GPR_U32(ctx, 31, 0x1EAD1Cu);
    ctx->pc = 0x1EAD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAD14u;
    // 0x1ead18: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EAD14u, 0x1EAD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAD1Cu;
label_1ead1c:
    // 0x1ead1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ead1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ead20: 0x56000015  bnel        $s0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EAD20u;
    {
        const bool branch_taken_0x1ead20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ead20) {
            ctx->pc = 0x1EAD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EAD20u;
            // 0x1ead24: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EAD78u;
            goto label_1ead78;
        }
    }
    ctx->pc = 0x1EAD28u;
    // 0x1ead28: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ead28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ead2c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EAD2Cu;
    {
        const bool branch_taken_0x1ead2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD2Cu;
        // 0x1ead30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ead2c) {
            ctx->pc = 0x1EAD48u;
            goto label_1ead48;
        }
    }
    ctx->pc = 0x1EAD34u;
    // 0x1ead34: 0x26a5d188  addiu       $a1, $s5, -0x2E78
    ctx->pc = 0x1ead34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294955400));
    // 0x1ead38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ead38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ead3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EAD3Cu;
    SET_GPR_U32(ctx, 31, 0x1EAD44u);
    ctx->pc = 0x1EAD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAD3Cu;
    // 0x1ead40: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EAD3Cu, 0x1EAD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAD44u;
label_1ead44:
    // 0x1ead44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ead44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ead48:
    // 0x1ead48: 0x5600000b  bnel        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1EAD48u;
    {
        const bool branch_taken_0x1ead48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ead48) {
            ctx->pc = 0x1EAD4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EAD48u;
            // 0x1ead4c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EAD78u;
            goto label_1ead78;
        }
    }
    ctx->pc = 0x1EAD50u;
    // 0x1ead50: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ead50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ead54: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EAD54u;
    {
        const bool branch_taken_0x1ead54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ead54) {
            ctx->pc = 0x1EAD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EAD54u;
            // 0x1ead58: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EAD78u;
            goto label_1ead78;
        }
    }
    ctx->pc = 0x1EAD5Cu;
    // 0x1ead5c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ead5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ead60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ead60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ead64: 0x2685d1b8  addiu       $a1, $s4, -0x2E48
    ctx->pc = 0x1ead64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294955448));
    // 0x1ead68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EAD68u;
    SET_GPR_U32(ctx, 31, 0x1EAD70u);
    ctx->pc = 0x1EAD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAD68u;
    // 0x1ead6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EAD68u, 0x1EAD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAD70u;
label_1ead70:
    // 0x1ead70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ead70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ead74: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ead74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1ead78:
    // 0x1ead78: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x1ead78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1ead7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EAD7Cu;
    {
        const bool branch_taken_0x1ead7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD7Cu;
        // 0x1ead80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ead7c) {
            ctx->pc = 0x1EAD90u;
            goto label_1ead90;
        }
    }
    ctx->pc = 0x1EAD84u;
    // 0x1ead84: 0x1200ffba  beqz        $s0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x1EAD84u;
    {
        const bool branch_taken_0x1ead84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ead84) {
            ctx->pc = 0x1EAC70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1eac70;
        }
    }
    ctx->pc = 0x1EAD8Cu;
label_1ead8c:
    // 0x1ead8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ead8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ead90:
    // 0x1ead90: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1ead90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ead94: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1ead94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ead98: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1ead98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ead9c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1ead9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1eada0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1eada0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1eada4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1eada4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eada8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1eada8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eadac: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x1eadacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eadb0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x1eadb0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eadb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1eadb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eadb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EADB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EADB8u;
        // 0x1eadbc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EADB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EADC0u;
}
