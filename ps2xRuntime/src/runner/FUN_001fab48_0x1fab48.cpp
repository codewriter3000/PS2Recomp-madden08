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

// Function: FUN_001fab48
// Address: 0x1fab48 - 0x1facd0
void FUN_001fab48_0x1fab48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fab48_0x1fab48");
#endif

    switch (ctx->pc) {
        case 0x1fab6cu: goto label_1fab6c;
        case 0x1faba4u: goto label_1faba4;
        case 0x1fabb8u: goto label_1fabb8;
        case 0x1fabd4u: goto label_1fabd4;
        case 0x1fac4cu: goto label_1fac4c;
        case 0x1fac9cu: goto label_1fac9c;
        case 0x1facb4u: goto label_1facb4;
        default: break;
    }

    ctx->pc = 0x1fab48u;

    // 0x1fab48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fab48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1fab4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fab4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fab50: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1fab50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1fab54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fab54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fab58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1fab58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1fab5c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1fab5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1fab60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1fab60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1fab64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FAB64u;
    SET_GPR_U32(ctx, 31, 0x1FAB6Cu);
    ctx->pc = 0x1FAB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAB64u;
    // 0x1fab68: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FAB64u, 0x1FAB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAB6Cu;
label_1fab6c:
    // 0x1fab6c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1fab6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1fab70: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fab70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fab74: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1fab74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1fab78: 0x24a52960  addiu       $a1, $a1, 0x2960
    ctx->pc = 0x1fab78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10592));
    // 0x1fab7c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1fab7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1fab80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fab80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fab84: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1fab84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1fab88: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fab88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fab8c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1fab8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1fab90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1fab90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fab94: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1fab94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1fab98: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1fab98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1fab9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FAB9Cu;
    SET_GPR_U32(ctx, 31, 0x1FABA4u);
    ctx->pc = 0x1FABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAB9Cu;
    // 0x1faba0: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FAB9Cu, 0x1FABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FABA4u;
label_1faba4:
    // 0x1faba4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1faba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faba8: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1FABA8u;
    {
        const bool branch_taken_0x1faba8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FABA8u;
        // 0x1fabac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faba8) {
            ctx->pc = 0x1FAC58u;
            goto label_1fac58;
        }
    }
    ctx->pc = 0x1FABB0u;
    // 0x1fabb0: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1fabb0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1fabb4: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1fabb4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
label_1fabb8:
    // 0x1fabb8: 0x26452a68  addiu       $a1, $s2, 0x2A68
    ctx->pc = 0x1fabb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 10856));
    // 0x1fabbc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fabbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fabc0: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1fabc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1fabc4: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1fabc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1fabc8: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x1fabc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1fabcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FABCCu;
    SET_GPR_U32(ctx, 31, 0x1FABD4u);
    ctx->pc = 0x1FABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FABCCu;
    // 0x1fabd0: 0x27aa0010  addiu       $t2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FABCCu, 0x1FABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FABD4u;
label_1fabd4:
    // 0x1fabd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fabd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fabd8: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FABD8u;
    {
        const bool branch_taken_0x1fabd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FABD8u;
        // 0x1fabdc: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fabd8) {
            ctx->pc = 0x1FAC58u;
            goto label_1fac58;
        }
    }
    ctx->pc = 0x1FABE0u;
    // 0x1fabe0: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1fabe0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fabe4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1fabe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1fabe8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FABE8u;
    {
        const bool branch_taken_0x1fabe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FABE8u;
        // 0x1fabec: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fabe8) {
            ctx->pc = 0x1FAC0Cu;
            goto label_1fac0c;
        }
    }
    ctx->pc = 0x1FABF0u;
    // 0x1fabf0: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1fabf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1fabf4: 0x8f82d880  lw          $v0, -0x2780($gp)
    ctx->pc = 0x1fabf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957184)));
    // 0x1fabf8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1fabf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fabfc: 0x462000d  bltzl       $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1FABFCu;
    {
        const bool branch_taken_0x1fabfc = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x1fabfc) {
            ctx->pc = 0x1FAC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FABFCu;
            // 0x1fac00: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FAC34u;
            goto label_1fac34;
        }
    }
    ctx->pc = 0x1FAC04u;
    // 0x1fac04: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1FAC04u;
    {
        const bool branch_taken_0x1fac04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC04u;
        // 0x1fac08: 0xafa3001c  sw          $v1, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac04) {
            ctx->pc = 0x1FAC34u;
            goto label_1fac34;
        }
    }
    ctx->pc = 0x1FAC0Cu;
label_1fac0c:
    // 0x1fac0c: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1fac0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1fac10: 0x8f84d880  lw          $a0, -0x2780($gp)
    ctx->pc = 0x1fac10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957184)));
    // 0x1fac14: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x1fac14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fac18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1fac18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1fac1c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAC1Cu;
    {
        const bool branch_taken_0x1fac1c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x1FAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC1Cu;
        // 0x1fac20: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac1c) {
            ctx->pc = 0x1FAC2Cu;
            goto label_1fac2c;
        }
    }
    ctx->pc = 0x1FAC24u;
    // 0x1fac24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAC24u;
    {
        const bool branch_taken_0x1fac24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC24u;
        // 0x1fac28: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac24) {
            ctx->pc = 0x1FAC34u;
            goto label_1fac34;
        }
    }
    ctx->pc = 0x1FAC2Cu;
label_1fac2c:
    // 0x1fac2c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1fac2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fac30: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1fac30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_1fac34:
    // 0x1fac34: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1fac34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fac38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fac38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fac3c: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x1fac3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1fac40: 0x26252ad8  addiu       $a1, $s1, 0x2AD8
    ctx->pc = 0x1fac40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 10968));
    // 0x1fac44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FAC44u;
    SET_GPR_U32(ctx, 31, 0x1FAC4Cu);
    ctx->pc = 0x1FAC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAC44u;
    // 0x1fac48: 0x8fa80014  lw          $t0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FAC44u, 0x1FAC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAC4Cu;
label_1fac4c:
    // 0x1fac4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fac4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fac50: 0x1200ffd9  beqz        $s0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1FAC50u;
    {
        const bool branch_taken_0x1fac50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC50u;
        // 0x1fac54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac50) {
            ctx->pc = 0x1FABB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fabb8;
        }
    }
    ctx->pc = 0x1FAC58u;
label_1fac58:
    // 0x1fac58: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FAC58u;
    {
        const bool branch_taken_0x1fac58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC58u;
        // 0x1fac5c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac58) {
            ctx->pc = 0x1FAC7Cu;
            goto label_1fac7c;
        }
    }
    ctx->pc = 0x1FAC60u;
    // 0x1fac60: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fac60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fac64: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FAC64u;
    {
        const bool branch_taken_0x1fac64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FAC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC64u;
        // 0x1fac68: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac64) {
            ctx->pc = 0x1FAC7Cu;
            goto label_1fac7c;
        }
    }
    ctx->pc = 0x1FAC6Cu;
    // 0x1fac6c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAC6Cu;
    {
        const bool branch_taken_0x1fac6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FAC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC6Cu;
        // 0x1fac70: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac6c) {
            ctx->pc = 0x1FAC7Cu;
            goto label_1fac7c;
        }
    }
    ctx->pc = 0x1FAC74u;
    // 0x1fac74: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAC74u;
    {
        const bool branch_taken_0x1fac74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FAC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC74u;
        // 0x1fac78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac74) {
            ctx->pc = 0x1FAC84u;
            goto label_1fac84;
        }
    }
    ctx->pc = 0x1FAC7Cu;
label_1fac7c:
    // 0x1fac7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fac7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fac80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fac80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fac84:
    // 0x1fac84: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FAC84u;
    {
        const bool branch_taken_0x1fac84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FAC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC84u;
        // 0x1fac88: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac84) {
            ctx->pc = 0x1FACA4u;
            goto label_1faca4;
        }
    }
    ctx->pc = 0x1FAC8Cu;
    // 0x1fac8c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FAC8Cu;
    {
        const bool branch_taken_0x1fac8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC8Cu;
        // 0x1fac90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac8c) {
            ctx->pc = 0x1FACB4u;
            goto label_1facb4;
        }
    }
    ctx->pc = 0x1FAC94u;
    // 0x1fac94: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FAC94u;
    SET_GPR_U32(ctx, 31, 0x1FAC9Cu);
    ctx->pc = 0x1FAC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAC94u;
    // 0x1fac98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FAC94u, 0x1FAC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAC9Cu;
label_1fac9c:
    // 0x1fac9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FAC9Cu;
    {
        const bool branch_taken_0x1fac9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC9Cu;
        // 0x1faca0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac9c) {
            ctx->pc = 0x1FACB4u;
            goto label_1facb4;
        }
    }
    ctx->pc = 0x1FACA4u;
label_1faca4:
    // 0x1faca4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FACA4u;
    {
        const bool branch_taken_0x1faca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FACA4u;
        // 0x1faca8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faca4) {
            ctx->pc = 0x1FACB8u;
            goto label_1facb8;
        }
    }
    ctx->pc = 0x1FACACu;
    // 0x1facac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FACACu;
    SET_GPR_U32(ctx, 31, 0x1FACB4u);
    ctx->pc = 0x1FACB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FACACu;
    // 0x1facb0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FACACu, 0x1FACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FACB4u;
label_1facb4:
    // 0x1facb4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1facb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1facb8:
    // 0x1facb8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1facb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1facbc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1facbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1facc0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1facc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1facc4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1facc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1facc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FACC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FACC8u;
        // 0x1faccc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FACC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FACD0u;
}
