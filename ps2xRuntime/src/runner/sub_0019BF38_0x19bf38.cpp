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

// Function: sub_0019BF38
// Address: 0x19bf38 - 0x19c118
void sub_0019BF38_0x19bf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BF38_0x19bf38");
#endif

    switch (ctx->pc) {
        case 0x19bf78u: goto label_19bf78;
        case 0x19bfe8u: goto label_19bfe8;
        case 0x19c028u: goto label_19c028;
        case 0x19c038u: goto label_19c038;
        case 0x19c054u: goto label_19c054;
        case 0x19c074u: goto label_19c074;
        case 0x19c094u: goto label_19c094;
        case 0x19c0e4u: goto label_19c0e4;
        case 0x19c0fcu: goto label_19c0fc;
        default: break;
    }

    ctx->pc = 0x19bf38u;

    // 0x19bf38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19bf38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19bf3c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x19bf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x19bf40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x19bf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x19bf44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x19bf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x19bf48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19bf48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bf4c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19bf4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19bf50: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x19bf50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x19bf54: 0x14820019  bne         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x19BF54u;
    {
        const bool branch_taken_0x19bf54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x19BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF54u;
        // 0x19bf58: 0xafa40014  sw          $a0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf54) {
            ctx->pc = 0x19BFBCu;
            goto label_19bfbc;
        }
    }
    ctx->pc = 0x19BF5Cu;
    // 0x19bf5c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19bf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19bf60: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x19bf60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19bf64: 0x24a57c70  addiu       $a1, $a1, 0x7C70
    ctx->pc = 0x19bf64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31856));
    // 0x19bf68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19bf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bf6c: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x19bf6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x19bf70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19BF70u;
    SET_GPR_U32(ctx, 31, 0x19BF78u);
    ctx->pc = 0x19BF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BF70u;
    // 0x19bf74: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19BF70u, 0x19BF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BF78u;
label_19bf78:
    // 0x19bf78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19bf78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bf7c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BF7Cu;
    {
        const bool branch_taken_0x19bf7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF7Cu;
        // 0x19bf80: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf7c) {
            ctx->pc = 0x19BFA0u;
            goto label_19bfa0;
        }
    }
    ctx->pc = 0x19BF84u;
    // 0x19bf84: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19bf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19bf88: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BF88u;
    {
        const bool branch_taken_0x19bf88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF88u;
        // 0x19bf8c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf88) {
            ctx->pc = 0x19BFA0u;
            goto label_19bfa0;
        }
    }
    ctx->pc = 0x19BF90u;
    // 0x19bf90: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BF90u;
    {
        const bool branch_taken_0x19bf90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF90u;
        // 0x19bf94: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf90) {
            ctx->pc = 0x19BFA0u;
            goto label_19bfa0;
        }
    }
    ctx->pc = 0x19BF98u;
    // 0x19bf98: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BF98u;
    {
        const bool branch_taken_0x19bf98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19BF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF98u;
        // 0x19bf9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf98) {
            ctx->pc = 0x19BFA8u;
            goto label_19bfa8;
        }
    }
    ctx->pc = 0x19BFA0u;
label_19bfa0:
    // 0x19bfa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19bfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bfa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19bfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19bfa8:
    // 0x19bfa8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19BFA8u;
    {
        const bool branch_taken_0x19bfa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19bfa8) {
            ctx->pc = 0x19BFBCu;
            goto label_19bfbc;
        }
    }
    ctx->pc = 0x19BFB0u;
    // 0x19bfb0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19BFB0u;
    {
        const bool branch_taken_0x19bfb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFB0u;
        // 0x19bfb4: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bfb0) {
            ctx->pc = 0x19BFC4u;
            goto label_19bfc4;
        }
    }
    ctx->pc = 0x19BFB8u;
    // 0x19bfb8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x19bfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_19bfbc:
    // 0x19bfbc: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x19BFBCu;
    {
        const bool branch_taken_0x19bfbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19bfbc) {
            ctx->pc = 0x19BFECu;
            goto label_19bfec;
        }
    }
    ctx->pc = 0x19BFC4u;
label_19bfc4:
    // 0x19bfc4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x19bfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19bfc8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x19bfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19bfcc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19BFCCu;
    {
        const bool branch_taken_0x19bfcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFCCu;
        // 0x19bfd0: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bfcc) {
            ctx->pc = 0x19BFECu;
            goto label_19bfec;
        }
    }
    ctx->pc = 0x19BFD4u;
    // 0x19bfd4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x19bfd4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x19bfd8: 0x24a57cb8  addiu       $a1, $a1, 0x7CB8
    ctx->pc = 0x19bfd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31928));
    // 0x19bfdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19bfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bfe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19BFE0u;
    SET_GPR_U32(ctx, 31, 0x19BFE8u);
    ctx->pc = 0x19BFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BFE0u;
    // 0x19bfe4: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19BFE0u, 0x19BFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BFE8u;
label_19bfe8:
    // 0x19bfe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19bfe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bfec:
    // 0x19bfec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19bfecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19bff0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19bff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19bff4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19bff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19bff8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19bff8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19bffc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19bffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19c000: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x19C000u;
    {
        const bool branch_taken_0x19c000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C000u;
        // 0x19c004: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c000) {
            ctx->pc = 0x19C0A0u;
            goto label_19c0a0;
        }
    }
    ctx->pc = 0x19C008u;
    // 0x19c008: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x19c008u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19c00c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19c00cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19c010: 0x24a57cf0  addiu       $a1, $a1, 0x7CF0
    ctx->pc = 0x19c010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31984));
    // 0x19c014: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c018: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19c018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c01c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x19c01cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c020: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C020u;
    SET_GPR_U32(ctx, 31, 0x19C028u);
    ctx->pc = 0x19C024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C020u;
    // 0x19c024: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C020u, 0x19C028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C028u;
label_19c028:
    // 0x19c028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c02c: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x19C02Cu;
    {
        const bool branch_taken_0x19c02c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C02Cu;
        // 0x19c030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c02c) {
            ctx->pc = 0x19C0A0u;
            goto label_19c0a0;
        }
    }
    ctx->pc = 0x19C034u;
    // 0x19c034: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x19c034u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
label_19c038:
    // 0x19c038: 0x26257d58  addiu       $a1, $s1, 0x7D58
    ctx->pc = 0x19c038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32088));
    // 0x19c03c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19c03cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c040: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x19c040u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x19c044: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x19c044u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19c048: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x19c048u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x19c04c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C04Cu;
    SET_GPR_U32(ctx, 31, 0x19C054u);
    ctx->pc = 0x19C050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C04Cu;
    // 0x19c050: 0x27aa0028  addiu       $t2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C04Cu, 0x19C054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C054u;
label_19c054:
    // 0x19c054: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c058: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19C058u;
    {
        const bool branch_taken_0x19c058 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C058u;
        // 0x19c05c: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c058) {
            ctx->pc = 0x19C0A0u;
            goto label_19c0a0;
        }
    }
    ctx->pc = 0x19C060u;
    // 0x19c060: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x19c060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x19c064: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x19C064u;
    {
        const bool branch_taken_0x19c064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x19c064) {
            ctx->pc = 0x19C068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C064u;
            // 0x19c068: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C06Cu;
            goto label_19c06c;
        }
    }
    ctx->pc = 0x19C06Cu;
label_19c06c:
    // 0x19c06c: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x19C06Cu;
    SET_GPR_U32(ctx, 31, 0x19C074u);
    ctx->pc = 0x19C070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C06Cu;
    // 0x19c070: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x19C06Cu, 0x19C074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C074u;
label_19c074:
    // 0x19c074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c078: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19C078u;
    {
        const bool branch_taken_0x19c078 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C078u;
        // 0x19c07c: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c078) {
            ctx->pc = 0x19C0A0u;
            goto label_19c0a0;
        }
    }
    ctx->pc = 0x19C080u;
    // 0x19c080: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C080u;
    {
        const bool branch_taken_0x19c080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C080u;
        // 0x19c084: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c080) {
            ctx->pc = 0x19C098u;
            goto label_19c098;
        }
    }
    ctx->pc = 0x19C088u;
    // 0x19c088: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c08c: 0xc07409e  jal         func_1D0278
    ctx->pc = 0x19C08Cu;
    SET_GPR_U32(ctx, 31, 0x19C094u);
    ctx->pc = 0x19C090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C08Cu;
    // 0x19c090: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0278u, 0x19C08Cu, 0x19C094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C094u;
label_19c094:
    // 0x19c094: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c098:
    // 0x19c098: 0x1200ffe7  beqz        $s0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x19C098u;
    {
        const bool branch_taken_0x19c098 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C098u;
        // 0x19c09c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c098) {
            ctx->pc = 0x19C038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19c038;
        }
    }
    ctx->pc = 0x19C0A0u;
label_19c0a0:
    // 0x19c0a0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C0A0u;
    {
        const bool branch_taken_0x19c0a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0A0u;
        // 0x19c0a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c0a0) {
            ctx->pc = 0x19C0C4u;
            goto label_19c0c4;
        }
    }
    ctx->pc = 0x19C0A8u;
    // 0x19c0a8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19c0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19c0ac: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C0ACu;
    {
        const bool branch_taken_0x19c0ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0ACu;
        // 0x19c0b0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c0ac) {
            ctx->pc = 0x19C0C4u;
            goto label_19c0c4;
        }
    }
    ctx->pc = 0x19C0B4u;
    // 0x19c0b4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C0B4u;
    {
        const bool branch_taken_0x19c0b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0B4u;
        // 0x19c0b8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c0b4) {
            ctx->pc = 0x19C0C4u;
            goto label_19c0c4;
        }
    }
    ctx->pc = 0x19C0BCu;
    // 0x19c0bc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C0BCu;
    {
        const bool branch_taken_0x19c0bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0BCu;
        // 0x19c0c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c0bc) {
            ctx->pc = 0x19C0CCu;
            goto label_19c0cc;
        }
    }
    ctx->pc = 0x19C0C4u;
label_19c0c4:
    // 0x19c0c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19c0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c0c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19c0cc:
    // 0x19c0cc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19C0CCu;
    {
        const bool branch_taken_0x19c0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19C0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0CCu;
        // 0x19c0d0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c0cc) {
            ctx->pc = 0x19C0ECu;
            goto label_19c0ec;
        }
    }
    ctx->pc = 0x19C0D4u;
    // 0x19c0d4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19C0D4u;
    {
        const bool branch_taken_0x19c0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0D4u;
        // 0x19c0d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c0d4) {
            ctx->pc = 0x19C0FCu;
            goto label_19c0fc;
        }
    }
    ctx->pc = 0x19C0DCu;
    // 0x19c0dc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19C0DCu;
    SET_GPR_U32(ctx, 31, 0x19C0E4u);
    ctx->pc = 0x19C0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C0DCu;
    // 0x19c0e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19C0DCu, 0x19C0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C0E4u;
label_19c0e4:
    // 0x19c0e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19C0E4u;
    {
        const bool branch_taken_0x19c0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0E4u;
        // 0x19c0e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c0e4) {
            ctx->pc = 0x19C0FCu;
            goto label_19c0fc;
        }
    }
    ctx->pc = 0x19C0ECu;
label_19c0ec:
    // 0x19c0ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19C0ECu;
    {
        const bool branch_taken_0x19c0ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0ECu;
        // 0x19c0f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c0ec) {
            ctx->pc = 0x19C100u;
            goto label_19c100;
        }
    }
    ctx->pc = 0x19C0F4u;
    // 0x19c0f4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19C0F4u;
    SET_GPR_U32(ctx, 31, 0x19C0FCu);
    ctx->pc = 0x19C0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C0F4u;
    // 0x19c0f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19C0F4u, 0x19C0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C0FCu;
label_19c0fc:
    // 0x19c0fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19c0fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19c100:
    // 0x19c100: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x19c100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19c104: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x19c104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19c108: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19c108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19c10c: 0x3e00008  jr          $ra
    ctx->pc = 0x19C10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C10Cu;
        // 0x19c110: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C114u;
    // 0x19c114: 0x0  nop
    ctx->pc = 0x19c114u;
    // NOP
}
