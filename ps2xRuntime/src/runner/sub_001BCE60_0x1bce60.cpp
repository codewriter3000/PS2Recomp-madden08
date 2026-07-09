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

// Function: sub_001BCE60
// Address: 0x1bce60 - 0x1bcf90
void sub_001BCE60_0x1bce60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCE60_0x1bce60");
#endif

    switch (ctx->pc) {
        case 0x1bceb8u: goto label_1bceb8;
        case 0x1bcee8u: goto label_1bcee8;
        case 0x1bcf08u: goto label_1bcf08;
        case 0x1bcf2cu: goto label_1bcf2c;
        case 0x1bcf48u: goto label_1bcf48;
        case 0x1bcf68u: goto label_1bcf68;
        default: break;
    }

    ctx->pc = 0x1bce60u;

    // 0x1bce60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bce60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bce64: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1bce64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1bce68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1bce68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1bce6c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1bce6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1bce70: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1bce70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1bce74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1bce74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1bce78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1bce7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bce7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce80: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1bce80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1bce84: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1bce84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bce88: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x1bce88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x1bce8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bce8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce90: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1bce90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce94: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bce94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bce98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bce98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bce9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bcea0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1bcea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1bcea4: 0x24a5abd0  addiu       $a1, $a1, -0x5430
    ctx->pc = 0x1bcea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945744));
    // 0x1bcea8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1bcea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1bceac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bceacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bceb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCEB0u;
    SET_GPR_U32(ctx, 31, 0x1BCEB8u);
    ctx->pc = 0x1BCEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCEB0u;
    // 0x1bceb4: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCEB0u, 0x1BCEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCEB8u;
label_1bceb8:
    // 0x1bceb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bceb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcebc: 0x5480002c  bnel        $a0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x1BCEBCu;
    {
        const bool branch_taken_0x1bcebc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcebc) {
            ctx->pc = 0x1BCEC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCEBCu;
            // 0x1bcec0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCF70u;
            goto label_1bcf70;
        }
    }
    ctx->pc = 0x1BCEC4u;
    // 0x1bcec4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1bcec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bcec8: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1bcec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bcecc: 0x50620028  beql        $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1BCECCu;
    {
        const bool branch_taken_0x1bcecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bcecc) {
            ctx->pc = 0x1BCED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCECCu;
            // 0x1bced0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCF70u;
            goto label_1bcf70;
        }
    }
    ctx->pc = 0x1BCED4u;
    // 0x1bced4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bced4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bced8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bced8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcedc: 0x24a5f850  addiu       $a1, $a1, -0x7B0
    ctx->pc = 0x1bcedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965328));
    // 0x1bcee0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCEE0u;
    SET_GPR_U32(ctx, 31, 0x1BCEE8u);
    ctx->pc = 0x1BCEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCEE0u;
    // 0x1bcee4: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCEE0u, 0x1BCEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCEE8u;
label_1bcee8:
    // 0x1bcee8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bcee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bceec: 0x54800020  bnel        $a0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1BCEECu;
    {
        const bool branch_taken_0x1bceec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bceec) {
            ctx->pc = 0x1BCEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCEECu;
            // 0x1bcef0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCF70u;
            goto label_1bcf70;
        }
    }
    ctx->pc = 0x1BCEF4u;
    // 0x1bcef4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1bcef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bcef8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bcef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcefc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bcefcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf00: 0xc0741b2  jal         func_1D06C8
    ctx->pc = 0x1BCF00u;
    SET_GPR_U32(ctx, 31, 0x1BCF08u);
    ctx->pc = 0x1BCF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCF00u;
    // 0x1bcf04: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D06C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D06C8u, 0x1BCF00u, 0x1BCF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF08u;
label_1bcf08:
    // 0x1bcf08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bcf08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf0c: 0x54800018  bnel        $a0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1BCF0Cu;
    {
        const bool branch_taken_0x1bcf0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcf0c) {
            ctx->pc = 0x1BCF10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCF0Cu;
            // 0x1bcf10: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCF70u;
            goto label_1bcf70;
        }
    }
    ctx->pc = 0x1BCF14u;
    // 0x1bcf14: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1bcf14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bcf18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bcf18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf1c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bcf1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf20: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1bcf20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf24: 0xc06a3ae  jal         func_1A8EB8
    ctx->pc = 0x1BCF24u;
    SET_GPR_U32(ctx, 31, 0x1BCF2Cu);
    ctx->pc = 0x1BCF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCF24u;
    // 0x1bcf28: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8EB8u, 0x1BCF24u, 0x1BCF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF2Cu;
label_1bcf2c:
    // 0x1bcf2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bcf2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf30: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1BCF30u;
    {
        const bool branch_taken_0x1bcf30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF30u;
        // 0x1bcf34: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcf30) {
            ctx->pc = 0x1BCF70u;
            goto label_1bcf70;
        }
    }
    ctx->pc = 0x1BCF38u;
    // 0x1bcf38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bcf38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bcf3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bcf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bcf40: 0xc1906dc  jal         func_641B70
    ctx->pc = 0x1BCF40u;
    SET_GPR_U32(ctx, 31, 0x1BCF48u);
    ctx->pc = 0x1BCF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCF40u;
    // 0x1bcf44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x641B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641B70u, 0x1BCF40u, 0x1BCF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF48u;
label_1bcf48:
    // 0x1bcf48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bcf48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf4c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BCF4Cu;
    {
        const bool branch_taken_0x1bcf4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF4Cu;
        // 0x1bcf50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcf4c) {
            ctx->pc = 0x1BCF70u;
            goto label_1bcf70;
        }
    }
    ctx->pc = 0x1BCF54u;
    // 0x1bcf54: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1bcf54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bcf58: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bcf58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bcf5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcf5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCF60u;
    SET_GPR_U32(ctx, 31, 0x1BCF68u);
    ctx->pc = 0x1BCF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCF60u;
    // 0x1bcf64: 0x24a5f870  addiu       $a1, $a1, -0x790 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCF60u, 0x1BCF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF68u;
label_1bcf68:
    // 0x1bcf68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bcf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1bcf6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1bcf70:
    // 0x1bcf70: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1bcf70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf74: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1bcf74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bcf78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1bcf78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bcf7c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1bcf7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bcf80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bcf80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bcf84: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF84u;
        // 0x1bcf88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCF8Cu;
    // 0x1bcf8c: 0x0  nop
    ctx->pc = 0x1bcf8cu;
    // NOP
}
