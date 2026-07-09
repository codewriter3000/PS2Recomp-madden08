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

// Function: sub_0066ADE0
// Address: 0x66ade0 - 0x66af50
void sub_0066ADE0_0x66ade0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066ADE0_0x66ade0");
#endif

    switch (ctx->pc) {
        case 0x66ae14u: goto label_66ae14;
        case 0x66ae40u: goto label_66ae40;
        case 0x66ae58u: goto label_66ae58;
        case 0x66ae68u: goto label_66ae68;
        case 0x66aec0u: goto label_66aec0;
        case 0x66af10u: goto label_66af10;
        case 0x66af28u: goto label_66af28;
        default: break;
    }

    ctx->pc = 0x66ade0u;

    // 0x66ade0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x66ade0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x66ade4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x66ade4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ade8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x66ade8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x66adec: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x66adecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x66adf0: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x66adf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x66adf4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x66adf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x66adf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66adf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66adfc: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x66adfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x66ae00: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x66ae00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x66ae04: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x66ae04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x66ae08: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x66ae08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x66ae0c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x66AE0Cu;
    SET_GPR_U32(ctx, 31, 0x66AE14u);
    ctx->pc = 0x66AE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AE0Cu;
    // 0x66ae10: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x66AE0Cu, 0x66AE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AE14u;
label_66ae14:
    // 0x66ae14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x66ae14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x66ae18: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66ae18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66ae1c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x66ae1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x66ae20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x66ae20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ae24: 0x24a54540  addiu       $a1, $a1, 0x4540
    ctx->pc = 0x66ae24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17728));
    // 0x66ae28: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x66ae28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x66ae2c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x66ae2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x66ae30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66ae30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ae34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x66ae34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ae38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66AE38u;
    SET_GPR_U32(ctx, 31, 0x66AE40u);
    ctx->pc = 0x66AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AE38u;
    // 0x66ae3c: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66AE38u, 0x66AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AE40u;
label_66ae40:
    // 0x66ae40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66ae40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ae44: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x66AE44u;
    {
        const bool branch_taken_0x66ae44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AE44u;
        // 0x66ae48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ae44) {
            ctx->pc = 0x66AECCu;
            goto label_66aecc;
        }
    }
    ctx->pc = 0x66AE4Cu;
    // 0x66ae4c: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x66ae4cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x66ae50: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x66ae50u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x66ae54: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x66ae54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66ae58:
    // 0x66ae58: 0x26854590  addiu       $a1, $s4, 0x4590
    ctx->pc = 0x66ae58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 17808));
    // 0x66ae5c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x66ae5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x66ae60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66AE60u;
    SET_GPR_U32(ctx, 31, 0x66AE68u);
    ctx->pc = 0x66AE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AE60u;
    // 0x66ae64: 0x27a70060  addiu       $a3, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66AE60u, 0x66AE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AE68u;
label_66ae68:
    // 0x66ae68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66ae68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ae6c: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x66AE6Cu;
    {
        const bool branch_taken_0x66ae6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AE6Cu;
        // 0x66ae70: 0x8fa70060  lw          $a3, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ae6c) {
            ctx->pc = 0x66AECCu;
            goto label_66aecc;
        }
    }
    ctx->pc = 0x66AE74u;
    // 0x66ae74: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x66ae74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ae78: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x66ae78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x66ae7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66ae7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ae80: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x66ae80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x66ae84: 0x266545b0  addiu       $a1, $s3, 0x45B0
    ctx->pc = 0x66ae84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 17840));
    // 0x66ae88: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x66ae88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x66ae8c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x66ae8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66ae90: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x66ae90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x66ae94: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x66ae94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66ae98: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x66ae98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x66ae9c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66ae9cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66aea0: 0xafb10028  sw          $s1, 0x28($sp)
    ctx->pc = 0x66aea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 17));
    // 0x66aea4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x66aea4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66aea8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x66aea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x66aeac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x66aeacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x66aeb0: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x66aeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x66aeb4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66aeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66aeb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66AEB8u;
    SET_GPR_U32(ctx, 31, 0x66AEC0u);
    ctx->pc = 0x66AEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AEB8u;
    // 0x66aebc: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66AEB8u, 0x66AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AEC0u;
label_66aec0:
    // 0x66aec0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66aec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66aec4: 0x1200ffe4  beqz        $s0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x66AEC4u;
    {
        const bool branch_taken_0x66aec4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AEC4u;
        // 0x66aec8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66aec4) {
            ctx->pc = 0x66AE58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66ae58;
        }
    }
    ctx->pc = 0x66AECCu;
label_66aecc:
    // 0x66aecc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x66AECCu;
    {
        const bool branch_taken_0x66aecc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AECCu;
        // 0x66aed0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66aecc) {
            ctx->pc = 0x66AEF0u;
            goto label_66aef0;
        }
    }
    ctx->pc = 0x66AED4u;
    // 0x66aed4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x66aed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x66aed8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66AED8u;
    {
        const bool branch_taken_0x66aed8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x66AEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AED8u;
        // 0x66aedc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66aed8) {
            ctx->pc = 0x66AEF0u;
            goto label_66aef0;
        }
    }
    ctx->pc = 0x66AEE0u;
    // 0x66aee0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66AEE0u;
    {
        const bool branch_taken_0x66aee0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x66AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AEE0u;
        // 0x66aee4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66aee0) {
            ctx->pc = 0x66AEF0u;
            goto label_66aef0;
        }
    }
    ctx->pc = 0x66AEE8u;
    // 0x66aee8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66AEE8u;
    {
        const bool branch_taken_0x66aee8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x66AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AEE8u;
        // 0x66aeec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66aee8) {
            ctx->pc = 0x66AEF8u;
            goto label_66aef8;
        }
    }
    ctx->pc = 0x66AEF0u;
label_66aef0:
    // 0x66aef0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66aef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66aef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66aef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66aef8:
    // 0x66aef8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x66AEF8u;
    {
        const bool branch_taken_0x66aef8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66AEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AEF8u;
        // 0x66aefc: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66aef8) {
            ctx->pc = 0x66AF18u;
            goto label_66af18;
        }
    }
    ctx->pc = 0x66AF00u;
    // 0x66af00: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x66AF00u;
    {
        const bool branch_taken_0x66af00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AF00u;
        // 0x66af04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66af00) {
            ctx->pc = 0x66AF28u;
            goto label_66af28;
        }
    }
    ctx->pc = 0x66AF08u;
    // 0x66af08: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x66AF08u;
    SET_GPR_U32(ctx, 31, 0x66AF10u);
    ctx->pc = 0x66AF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AF08u;
    // 0x66af0c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x66AF08u, 0x66AF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AF10u;
label_66af10:
    // 0x66af10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x66AF10u;
    {
        const bool branch_taken_0x66af10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66AF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AF10u;
        // 0x66af14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66af10) {
            ctx->pc = 0x66AF28u;
            goto label_66af28;
        }
    }
    ctx->pc = 0x66AF18u;
label_66af18:
    // 0x66af18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66AF18u;
    {
        const bool branch_taken_0x66af18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AF18u;
        // 0x66af1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66af18) {
            ctx->pc = 0x66AF2Cu;
            goto label_66af2c;
        }
    }
    ctx->pc = 0x66AF20u;
    // 0x66af20: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x66AF20u;
    SET_GPR_U32(ctx, 31, 0x66AF28u);
    ctx->pc = 0x66AF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AF20u;
    // 0x66af24: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x66AF20u, 0x66AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AF28u;
label_66af28:
    // 0x66af28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66af28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66af2c:
    // 0x66af2c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x66af2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x66af30: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x66af30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x66af34: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x66af34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x66af38: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x66af38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x66af3c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x66af3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x66af40: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x66af40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x66af44: 0x3e00008  jr          $ra
    ctx->pc = 0x66AF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AF44u;
        // 0x66af48: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66AF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66AF4Cu;
    // 0x66af4c: 0x0  nop
    ctx->pc = 0x66af4cu;
    // NOP
}
