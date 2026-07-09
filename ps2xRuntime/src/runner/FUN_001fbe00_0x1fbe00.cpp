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

// Function: FUN_001fbe00
// Address: 0x1fbe00 - 0x1fc080
void FUN_001fbe00_0x1fbe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fbe00_0x1fbe00");
#endif

    switch (ctx->pc) {
        case 0x1fbe5cu: goto label_1fbe5c;
        case 0x1fbe74u: goto label_1fbe74;
        case 0x1fbe90u: goto label_1fbe90;
        case 0x1fbeb0u: goto label_1fbeb0;
        case 0x1fbed8u: goto label_1fbed8;
        case 0x1fbeecu: goto label_1fbeec;
        case 0x1fbef8u: goto label_1fbef8;
        case 0x1fbf18u: goto label_1fbf18;
        case 0x1fbf78u: goto label_1fbf78;
        case 0x1fbf98u: goto label_1fbf98;
        case 0x1fbfd4u: goto label_1fbfd4;
        case 0x1fbff0u: goto label_1fbff0;
        case 0x1fc008u: goto label_1fc008;
        case 0x1fc024u: goto label_1fc024;
        case 0x1fc038u: goto label_1fc038;
        case 0x1fc058u: goto label_1fc058;
        default: break;
    }

    ctx->pc = 0x1fbe00u;

    // 0x1fbe00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1fbe00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1fbe04: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1fbe04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1fbe08: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1fbe08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1fbe0c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1fbe0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbe10: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1fbe10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1fbe14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1fbe14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbe18: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1fbe18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1fbe1c: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x1fbe1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x1fbe20: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1fbe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1fbe24: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1fbe24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbe28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1fbe28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1fbe2c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1fbe2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbe30: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1fbe30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1fbe34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbe34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbe38: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1fbe38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1fbe3c: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x1fbe3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x1fbe40: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1fbe40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1fbe44: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1fbe44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1fbe48: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1fbe48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1fbe4c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1fbe4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1fbe50: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1fbe50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1fbe54: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FBE54u;
    SET_GPR_U32(ctx, 31, 0x1FBE5Cu);
    ctx->pc = 0x1FBE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBE54u;
    // 0x1fbe58: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FBE54u, 0x1FBE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBE5Cu;
label_1fbe5c:
    // 0x1fbe5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FBE5Cu;
    {
        const bool branch_taken_0x1fbe5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE5Cu;
        // 0x1fbe60: 0x3c054955  lui         $a1, 0x4955 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbe5c) {
            ctx->pc = 0x1FBE74u;
            goto label_1fbe74;
        }
    }
    ctx->pc = 0x1FBE64u;
    // 0x1fbe64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbe64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbe68: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x1fbe68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x1fbe6c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1FBE6Cu;
    SET_GPR_U32(ctx, 31, 0x1FBE74u);
    ctx->pc = 0x1FBE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBE6Cu;
    // 0x1fbe70: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1FBE6Cu, 0x1FBE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBE74u;
label_1fbe74:
    // 0x1fbe74: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbe74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbe78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbe78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbe7c: 0x24a531e8  addiu       $a1, $a1, 0x31E8
    ctx->pc = 0x1fbe7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12776));
    // 0x1fbe80: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1fbe80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1fbe84: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1fbe84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fbe88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBE88u;
    SET_GPR_U32(ctx, 31, 0x1FBE90u);
    ctx->pc = 0x1FBE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBE88u;
    // 0x1fbe8c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBE88u, 0x1FBE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBE90u;
label_1fbe90:
    // 0x1fbe90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fbe90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbe94: 0x16000057  bnez        $s0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1FBE94u;
    {
        const bool branch_taken_0x1fbe94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE94u;
        // 0x1fbe98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbe94) {
            ctx->pc = 0x1FBFF4u;
            goto label_1fbff4;
        }
    }
    ctx->pc = 0x1FBE9Cu;
    // 0x1fbe9c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbe9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbea0: 0x24a52d88  addiu       $a1, $a1, 0x2D88
    ctx->pc = 0x1fbea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11656));
    // 0x1fbea4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1fbea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbea8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBEA8u;
    SET_GPR_U32(ctx, 31, 0x1FBEB0u);
    ctx->pc = 0x1FBEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBEA8u;
    // 0x1fbeac: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBEA8u, 0x1FBEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBEB0u;
label_1fbeb0:
    // 0x1fbeb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fbeb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbeb4: 0x1600004f  bnez        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1FBEB4u;
    {
        const bool branch_taken_0x1fbeb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBEB4u;
        // 0x1fbeb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbeb4) {
            ctx->pc = 0x1FBFF4u;
            goto label_1fbff4;
        }
    }
    ctx->pc = 0x1FBEBCu;
    // 0x1fbebc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbebcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbec0: 0x24a53230  addiu       $a1, $a1, 0x3230
    ctx->pc = 0x1fbec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12848));
    // 0x1fbec4: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1fbec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1fbec8: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x1fbec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1fbecc: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1fbeccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fbed0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBED0u;
    SET_GPR_U32(ctx, 31, 0x1FBED8u);
    ctx->pc = 0x1FBED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBED0u;
    // 0x1fbed4: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBED0u, 0x1FBED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBED8u;
label_1fbed8:
    // 0x1fbed8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fbed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbedc: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1FBEDCu;
    {
        const bool branch_taken_0x1fbedc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbedc) {
            ctx->pc = 0x1FBFF4u;
            goto label_1fbff4;
        }
    }
    ctx->pc = 0x1FBEE4u;
    // 0x1fbee4: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1FBEE4u;
    SET_GPR_U32(ctx, 31, 0x1FBEECu);
    ctx->pc = 0x1FBEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBEE4u;
    // 0x1fbee8: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1FBEE4u, 0x1FBEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBEECu;
label_1fbeec:
    // 0x1fbeec: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1fbeecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1fbef0: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1FBEF0u;
    SET_GPR_U32(ctx, 31, 0x1FBEF8u);
    ctx->pc = 0x1FBEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBEF0u;
    // 0x1fbef4: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1FBEF0u, 0x1FBEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBEF8u;
label_1fbef8:
    // 0x1fbef8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbefc: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1fbefcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1fbf00: 0x24a53288  addiu       $a1, $a1, 0x3288
    ctx->pc = 0x1fbf00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12936));
    // 0x1fbf04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbf04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbf08: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1fbf08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1fbf0c: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1fbf0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1fbf10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBF10u;
    SET_GPR_U32(ctx, 31, 0x1FBF18u);
    ctx->pc = 0x1FBF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBF10u;
    // 0x1fbf14: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBF10u, 0x1FBF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBF18u;
label_1fbf18:
    // 0x1fbf18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fbf18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbf1c: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1FBF1Cu;
    {
        const bool branch_taken_0x1fbf1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF1Cu;
        // 0x1fbf20: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbf1c) {
            ctx->pc = 0x1FBFF4u;
            goto label_1fbff4;
        }
    }
    ctx->pc = 0x1FBF24u;
    // 0x1fbf24: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1fbf24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fbf28: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1fbf28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1fbf2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fbf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fbf30: 0x4810007  bgez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FBF30u;
    {
        const bool branch_taken_0x1fbf30 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x1FBF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF30u;
        // 0x1fbf34: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbf30) {
            ctx->pc = 0x1FBF50u;
            goto label_1fbf50;
        }
    }
    ctx->pc = 0x1FBF38u;
    // 0x1fbf38: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1fbf38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fbf3c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fbf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fbf40: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FBF40u;
    {
        const bool branch_taken_0x1fbf40 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x1fbf40) {
            ctx->pc = 0x1FBF44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBF40u;
            // 0x1fbf44: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBF5Cu;
            goto label_1fbf5c;
        }
    }
    ctx->pc = 0x1FBF48u;
    // 0x1fbf48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FBF48u;
    {
        const bool branch_taken_0x1fbf48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF48u;
        // 0x1fbf4c: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbf48) {
            ctx->pc = 0x1FBF5Cu;
            goto label_1fbf5c;
        }
    }
    ctx->pc = 0x1FBF50u;
label_1fbf50:
    // 0x1fbf50: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1fbf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fbf54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fbf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fbf58: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1fbf58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_1fbf5c:
    // 0x1fbf5c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbf60: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x1fbf60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1fbf64: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x1fbf64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fbf68: 0x24a532d0  addiu       $a1, $a1, 0x32D0
    ctx->pc = 0x1fbf68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13008));
    // 0x1fbf6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbf6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbf70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBF70u;
    SET_GPR_U32(ctx, 31, 0x1FBF78u);
    ctx->pc = 0x1FBF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBF70u;
    // 0x1fbf74: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBF70u, 0x1FBF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBF78u;
label_1fbf78:
    // 0x1fbf78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fbf78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbf7c: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FBF7Cu;
    {
        const bool branch_taken_0x1fbf7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF7Cu;
        // 0x1fbf80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbf7c) {
            ctx->pc = 0x1FBFF4u;
            goto label_1fbff4;
        }
    }
    ctx->pc = 0x1FBF84u;
    // 0x1fbf84: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbf84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbf88: 0x24a53310  addiu       $a1, $a1, 0x3310
    ctx->pc = 0x1fbf88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13072));
    // 0x1fbf8c: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x1fbf8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1fbf90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBF90u;
    SET_GPR_U32(ctx, 31, 0x1FBF98u);
    ctx->pc = 0x1FBF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBF90u;
    // 0x1fbf94: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBF90u, 0x1FBF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBF98u;
label_1fbf98:
    // 0x1fbf98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fbf98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbf9c: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1FBF9Cu;
    {
        const bool branch_taken_0x1fbf9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBF9Cu;
        // 0x1fbfa0: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbf9c) {
            ctx->pc = 0x1FBFF4u;
            goto label_1fbff4;
        }
    }
    ctx->pc = 0x1FBFA4u;
    // 0x1fbfa4: 0x24080063  addiu       $t0, $zero, 0x63
    ctx->pc = 0x1fbfa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1fbfa8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1fbfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fbfac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbfacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbfb0: 0x24a52dc0  addiu       $a1, $a1, 0x2DC0
    ctx->pc = 0x1fbfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11712));
    // 0x1fbfb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbfb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fbfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fbfbc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1fbfbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbfc0: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x1fbfc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x1fbfc4: 0x62400b  movn        $t0, $v1, $v0
    ctx->pc = 0x1fbfc4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
    // 0x1fbfc8: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x1fbfc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbfcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBFCCu;
    SET_GPR_U32(ctx, 31, 0x1FBFD4u);
    ctx->pc = 0x1FBFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBFCCu;
    // 0x1fbfd0: 0xafa8002c  sw          $t0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBFCCu, 0x1FBFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBFD4u;
label_1fbfd4:
    // 0x1fbfd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fbfd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbfd8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FBFD8u;
    {
        const bool branch_taken_0x1fbfd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFD8u;
        // 0x1fbfdc: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbfd8) {
            ctx->pc = 0x1FBFF4u;
            goto label_1fbff4;
        }
    }
    ctx->pc = 0x1FBFE0u;
    // 0x1fbfe0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FBFE0u;
    {
        const bool branch_taken_0x1fbfe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFE0u;
        // 0x1fbfe4: 0x8fa6002c  lw          $a2, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbfe0) {
            ctx->pc = 0x1FBFF4u;
            goto label_1fbff4;
        }
    }
    ctx->pc = 0x1FBFE8u;
    // 0x1fbfe8: 0xc07ec36  jal         func_1FB0D8
    ctx->pc = 0x1FBFE8u;
    SET_GPR_U32(ctx, 31, 0x1FBFF0u);
    ctx->pc = 0x1FBFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBFE8u;
    // 0x1fbfec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB0D8u, 0x1FBFE8u, 0x1FBFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBFF0u;
label_1fbff0:
    // 0x1fbff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fbff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fbff4:
    // 0x1fbff4: 0x12800010  beqz        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FBFF4u;
    {
        const bool branch_taken_0x1fbff4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBFF4u;
        // 0x1fbff8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbff4) {
            ctx->pc = 0x1FC038u;
            goto label_1fc038;
        }
    }
    ctx->pc = 0x1FBFFCu;
    // 0x1fbffc: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x1fbffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x1fc000: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FC000u;
    SET_GPR_U32(ctx, 31, 0x1FC008u);
    ctx->pc = 0x1FC004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC000u;
    // 0x1fc004: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FC000u, 0x1FC008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC008u;
label_1fc008:
    // 0x1fc008: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FC008u;
    {
        const bool branch_taken_0x1fc008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fc008) {
            ctx->pc = 0x1FC038u;
            goto label_1fc038;
        }
    }
    ctx->pc = 0x1FC010u;
    // 0x1fc010: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC010u;
    {
        const bool branch_taken_0x1fc010 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC010u;
        // 0x1fc014: 0x3c054955  lui         $a1, 0x4955 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc010) {
            ctx->pc = 0x1FC02Cu;
            goto label_1fc02c;
        }
    }
    ctx->pc = 0x1FC018u;
    // 0x1fc018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fc018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc01c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FC01Cu;
    SET_GPR_U32(ctx, 31, 0x1FC024u);
    ctx->pc = 0x1FC020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC01Cu;
    // 0x1fc020: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FC01Cu, 0x1FC024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC024u;
label_1fc024:
    // 0x1fc024: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC024u;
    {
        const bool branch_taken_0x1fc024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC024u;
        // 0x1fc028: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc024) {
            ctx->pc = 0x1FC038u;
            goto label_1fc038;
        }
    }
    ctx->pc = 0x1FC02Cu;
label_1fc02c:
    // 0x1fc02c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fc02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc030: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FC030u;
    SET_GPR_U32(ctx, 31, 0x1FC038u);
    ctx->pc = 0x1FC034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC030u;
    // 0x1fc034: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FC030u, 0x1FC038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC038u;
label_1fc038:
    // 0x1fc038: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FC038u;
    {
        const bool branch_taken_0x1fc038 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC038u;
        // 0x1fc03c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc038) {
            ctx->pc = 0x1FC060u;
            goto label_1fc060;
        }
    }
    ctx->pc = 0x1FC040u;
    // 0x1fc040: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1fc040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x1fc044: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x1fc044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1fc048: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x1fc048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x1fc04c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1fc04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc050: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1FC050u;
    SET_GPR_U32(ctx, 31, 0x1FC058u);
    ctx->pc = 0x1FC054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC050u;
    // 0x1fc054: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1FC050u, 0x1FC058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC058u;
label_1fc058:
    // 0x1fc058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fc058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc05c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fc05cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fc060:
    // 0x1fc060: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1fc060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fc064: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1fc064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fc068: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1fc068u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fc06c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1fc06cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fc070: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1fc070u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fc074: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1fc074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fc078: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC078u;
        // 0x1fc07c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC080u;
}
