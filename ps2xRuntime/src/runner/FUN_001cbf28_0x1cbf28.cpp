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

// Function: FUN_001cbf28
// Address: 0x1cbf28 - 0x1cc118
void FUN_001cbf28_0x1cbf28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cbf28_0x1cbf28");
#endif

    switch (ctx->pc) {
        case 0x1cbf74u: goto label_1cbf74;
        case 0x1cbfb4u: goto label_1cbfb4;
        case 0x1cbfc8u: goto label_1cbfc8;
        case 0x1cbfe4u: goto label_1cbfe4;
        case 0x1cc0a0u: goto label_1cc0a0;
        case 0x1cc0b8u: goto label_1cc0b8;
        default: break;
    }

    ctx->pc = 0x1cbf28u;

    // 0x1cbf28: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1cbf28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1cbf2c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1cbf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1cbf30: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1cbf30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cbf34: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1cbf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1cbf38: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1cbf38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbf3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1cbf3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbf40: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cbf40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cbf44: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1cbf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1cbf48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cbf48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbf4c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1cbf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1cbf50: 0x24a53ff8  addiu       $a1, $a1, 0x3FF8
    ctx->pc = 0x1cbf50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16376));
    // 0x1cbf54: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1cbf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1cbf58: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1cbf58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbf5c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1cbf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1cbf60: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1cbf60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbf64: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1cbf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1cbf68: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1cbf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1cbf6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CBF6Cu;
    SET_GPR_U32(ctx, 31, 0x1CBF74u);
    ctx->pc = 0x1CBF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBF6Cu;
    // 0x1cbf70: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CBF6Cu, 0x1CBF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBF74u;
label_1cbf74:
    // 0x1cbf74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbf74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbf78: 0x1600005b  bnez        $s0, . + 4 + (0x5B << 2)
    ctx->pc = 0x1CBF78u;
    {
        const bool branch_taken_0x1cbf78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBF78u;
        // 0x1cbf7c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbf78) {
            ctx->pc = 0x1CC0E8u;
            goto label_1cc0e8;
        }
    }
    ctx->pc = 0x1CBF80u;
    // 0x1cbf80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1cbf80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1cbf84: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cbf84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cbf88: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1cbf88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1cbf8c: 0x24a54030  addiu       $a1, $a1, 0x4030
    ctx->pc = 0x1cbf8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16432));
    // 0x1cbf90: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1cbf90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1cbf94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cbf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbf98: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1cbf98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1cbf9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cbf9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbfa0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1cbfa0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cbfa4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1cbfa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbfa8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1cbfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1cbfac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CBFACu;
    SET_GPR_U32(ctx, 31, 0x1CBFB4u);
    ctx->pc = 0x1CBFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBFACu;
    // 0x1cbfb0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CBFACu, 0x1CBFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBFB4u;
label_1cbfb4:
    // 0x1cbfb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbfb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbfb8: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1CBFB8u;
    {
        const bool branch_taken_0x1cbfb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBFB8u;
        // 0x1cbfbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbfb8) {
            ctx->pc = 0x1CC05Cu;
            goto label_1cc05c;
        }
    }
    ctx->pc = 0x1CBFC0u;
    // 0x1cbfc0: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1cbfc0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1cbfc4: 0x241503ff  addiu       $s5, $zero, 0x3FF
    ctx->pc = 0x1cbfc4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1cbfc8:
    // 0x1cbfc8: 0x26c54080  addiu       $a1, $s6, 0x4080
    ctx->pc = 0x1cbfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 16512));
    // 0x1cbfcc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cbfccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbfd0: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1cbfd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1cbfd4: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1cbfd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1cbfd8: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x1cbfd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1cbfdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CBFDCu;
    SET_GPR_U32(ctx, 31, 0x1CBFE4u);
    ctx->pc = 0x1CBFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBFDCu;
    // 0x1cbfe0: 0x27aa0020  addiu       $t2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CBFDCu, 0x1CBFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBFE4u;
label_1cbfe4:
    // 0x1cbfe4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbfe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbfe8: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CBFE8u;
    {
        const bool branch_taken_0x1cbfe8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBFE8u;
        // 0x1cbfec: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbfe8) {
            ctx->pc = 0x1CC05Cu;
            goto label_1cc05c;
        }
    }
    ctx->pc = 0x1CBFF0u;
    // 0x1cbff0: 0x1051000c  beq         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x1CBFF0u;
    {
        const bool branch_taken_0x1cbff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1CBFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBFF0u;
        // 0x1cbff4: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbff0) {
            ctx->pc = 0x1CC024u;
            goto label_1cc024;
        }
    }
    ctx->pc = 0x1CBFF8u;
    // 0x1cbff8: 0x14510016  bne         $v0, $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CBFF8u;
    {
        const bool branch_taken_0x1cbff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1CBFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBFF8u;
        // 0x1cbffc: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbff8) {
            ctx->pc = 0x1CC054u;
            goto label_1cc054;
        }
    }
    ctx->pc = 0x1CC000u;
    // 0x1cc000: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1cc000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1cc004: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CC004u;
    {
        const bool branch_taken_0x1cc004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1CC008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC004u;
        // 0x1cc008: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc004) {
            ctx->pc = 0x1CC010u;
            goto label_1cc010;
        }
    }
    ctx->pc = 0x1CC00Cu;
    // 0x1cc00c: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1cc00cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1cc010:
    // 0x1cc010: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1cc010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc014: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1CC014u;
    {
        const bool branch_taken_0x1cc014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1CC018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC014u;
        // 0x1cc018: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc014) {
            ctx->pc = 0x1CC054u;
            goto label_1cc054;
        }
    }
    ctx->pc = 0x1CC01Cu;
    // 0x1cc01c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CC01Cu;
    {
        const bool branch_taken_0x1cc01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC01Cu;
        // 0x1cc020: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc01c) {
            ctx->pc = 0x1CC054u;
            goto label_1cc054;
        }
    }
    ctx->pc = 0x1CC024u;
label_1cc024:
    // 0x1cc024: 0x1055000b  beq         $v0, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x1CC024u;
    {
        const bool branch_taken_0x1cc024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x1cc024) {
            ctx->pc = 0x1CC054u;
            goto label_1cc054;
        }
    }
    ctx->pc = 0x1CC02Cu;
    // 0x1cc02c: 0x10510009  beq         $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CC02Cu;
    {
        const bool branch_taken_0x1cc02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1CC030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC02Cu;
        // 0x1cc030: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc02c) {
            ctx->pc = 0x1CC054u;
            goto label_1cc054;
        }
    }
    ctx->pc = 0x1CC034u;
    // 0x1cc034: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1cc034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1cc038: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CC038u;
    {
        const bool branch_taken_0x1cc038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1CC03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC038u;
        // 0x1cc03c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc038) {
            ctx->pc = 0x1CC044u;
            goto label_1cc044;
        }
    }
    ctx->pc = 0x1CC040u;
    // 0x1cc040: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1cc040u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1cc044:
    // 0x1cc044: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1cc044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc048: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CC048u;
    {
        const bool branch_taken_0x1cc048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1CC04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC048u;
        // 0x1cc04c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc048) {
            ctx->pc = 0x1CC054u;
            goto label_1cc054;
        }
    }
    ctx->pc = 0x1CC050u;
    // 0x1cc050: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1cc050u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1cc054:
    // 0x1cc054: 0x1200ffdc  beqz        $s0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1CC054u;
    {
        const bool branch_taken_0x1cc054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC054u;
        // 0x1cc058: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc054) {
            ctx->pc = 0x1CBFC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cbfc8;
        }
    }
    ctx->pc = 0x1CC05Cu;
label_1cc05c:
    // 0x1cc05c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CC05Cu;
    {
        const bool branch_taken_0x1cc05c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC05Cu;
        // 0x1cc060: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc05c) {
            ctx->pc = 0x1CC080u;
            goto label_1cc080;
        }
    }
    ctx->pc = 0x1CC064u;
    // 0x1cc064: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cc064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cc068: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC068u;
    {
        const bool branch_taken_0x1cc068 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CC06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC068u;
        // 0x1cc06c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc068) {
            ctx->pc = 0x1CC080u;
            goto label_1cc080;
        }
    }
    ctx->pc = 0x1CC070u;
    // 0x1cc070: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC070u;
    {
        const bool branch_taken_0x1cc070 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CC074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC070u;
        // 0x1cc074: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc070) {
            ctx->pc = 0x1CC080u;
            goto label_1cc080;
        }
    }
    ctx->pc = 0x1CC078u;
    // 0x1cc078: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC078u;
    {
        const bool branch_taken_0x1cc078 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CC07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC078u;
        // 0x1cc07c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc078) {
            ctx->pc = 0x1CC088u;
            goto label_1cc088;
        }
    }
    ctx->pc = 0x1CC080u;
label_1cc080:
    // 0x1cc080: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cc080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc084: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc088:
    // 0x1cc088: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CC088u;
    {
        const bool branch_taken_0x1cc088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CC08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC088u;
        // 0x1cc08c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc088) {
            ctx->pc = 0x1CC0A8u;
            goto label_1cc0a8;
        }
    }
    ctx->pc = 0x1CC090u;
    // 0x1cc090: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CC090u;
    {
        const bool branch_taken_0x1cc090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC090u;
        // 0x1cc094: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc090) {
            ctx->pc = 0x1CC0B8u;
            goto label_1cc0b8;
        }
    }
    ctx->pc = 0x1CC098u;
    // 0x1cc098: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CC098u;
    SET_GPR_U32(ctx, 31, 0x1CC0A0u);
    ctx->pc = 0x1CC09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC098u;
    // 0x1cc09c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CC098u, 0x1CC0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC0A0u;
label_1cc0a0:
    // 0x1cc0a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC0A0u;
    {
        const bool branch_taken_0x1cc0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC0A0u;
        // 0x1cc0a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc0a0) {
            ctx->pc = 0x1CC0B8u;
            goto label_1cc0b8;
        }
    }
    ctx->pc = 0x1CC0A8u;
label_1cc0a8:
    // 0x1cc0a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC0A8u;
    {
        const bool branch_taken_0x1cc0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc0a8) {
            ctx->pc = 0x1CC0B8u;
            goto label_1cc0b8;
        }
    }
    ctx->pc = 0x1CC0B0u;
    // 0x1cc0b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CC0B0u;
    SET_GPR_U32(ctx, 31, 0x1CC0B8u);
    ctx->pc = 0x1CC0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC0B0u;
    // 0x1cc0b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CC0B0u, 0x1CC0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC0B8u;
label_1cc0b8:
    // 0x1cc0b8: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CC0B8u;
    {
        const bool branch_taken_0x1cc0b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC0B8u;
        // 0x1cc0bc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc0b8) {
            ctx->pc = 0x1CC0E8u;
            goto label_1cc0e8;
        }
    }
    ctx->pc = 0x1CC0C0u;
    // 0x1cc0c0: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1cc0c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc0c4: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x1cc0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1cc0c8: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x1cc0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cc0cc: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x1cc0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1cc0d0: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC0D0u;
    {
        const bool branch_taken_0x1cc0d0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1CC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC0D0u;
        // 0x1cc0d4: 0xa7a30010  sh          $v1, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc0d0) {
            ctx->pc = 0x1CC0E0u;
            goto label_1cc0e0;
        }
    }
    ctx->pc = 0x1CC0D8u;
    // 0x1cc0d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC0D8u;
    {
        const bool branch_taken_0x1cc0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC0D8u;
        // 0x1cc0dc: 0xa6830000  sh          $v1, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc0d8) {
            ctx->pc = 0x1CC0ECu;
            goto label_1cc0ec;
        }
    }
    ctx->pc = 0x1CC0E0u;
label_1cc0e0:
    // 0x1cc0e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CC0E0u;
    {
        const bool branch_taken_0x1cc0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC0E0u;
        // 0x1cc0e4: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc0e0) {
            ctx->pc = 0x1CC0ECu;
            goto label_1cc0ec;
        }
    }
    ctx->pc = 0x1CC0E8u;
label_1cc0e8:
    // 0x1cc0e8: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x1cc0e8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_1cc0ec:
    // 0x1cc0ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cc0ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc0f0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1cc0f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cc0f4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1cc0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1cc0f8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1cc0f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cc0fc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1cc0fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cc100: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1cc100u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cc104: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1cc104u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cc108: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1cc108u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cc10c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1cc10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cc110: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC110u;
        // 0x1cc114: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC118u;
}
