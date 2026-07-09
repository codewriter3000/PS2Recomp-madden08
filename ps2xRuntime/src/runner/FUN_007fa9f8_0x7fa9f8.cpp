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

// Function: FUN_007fa9f8
// Address: 0x7fa9f8 - 0x7fabc8
void FUN_007fa9f8_0x7fa9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fa9f8_0x7fa9f8");
#endif

    switch (ctx->pc) {
        case 0x7faa50u: goto label_7faa50;
        case 0x7faa90u: goto label_7faa90;
        case 0x7faaacu: goto label_7faaac;
        case 0x7faac8u: goto label_7faac8;
        case 0x7faad4u: goto label_7faad4;
        case 0x7fab30u: goto label_7fab30;
        case 0x7fab68u: goto label_7fab68;
        case 0x7fab74u: goto label_7fab74;
        case 0x7fab94u: goto label_7fab94;
        default: break;
    }

    ctx->pc = 0x7fa9f8u;

    // 0x7fa9f8: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x7fa9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
    // 0x7fa9fc: 0x7fb00270  sq          $s0, 0x270($sp)
    ctx->pc = 0x7fa9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 16));
    // 0x7faa00: 0x7fb70200  sq          $s7, 0x200($sp)
    ctx->pc = 0x7faa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 23));
    // 0x7faa04: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7faa04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faa08: 0x7fbe01f0  sq          $fp, 0x1F0($sp)
    ctx->pc = 0x7faa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 30));
    // 0x7faa0c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x7faa0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faa10: 0x7fb10260  sq          $s1, 0x260($sp)
    ctx->pc = 0x7faa10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 17));
    // 0x7faa14: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x7faa14u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faa18: 0x7fb20250  sq          $s2, 0x250($sp)
    ctx->pc = 0x7faa18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 18));
    // 0x7faa1c: 0x7fb30240  sq          $s3, 0x240($sp)
    ctx->pc = 0x7faa1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 19));
    // 0x7faa20: 0x7fb40230  sq          $s4, 0x230($sp)
    ctx->pc = 0x7faa20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 20));
    // 0x7faa24: 0x7fb50220  sq          $s5, 0x220($sp)
    ctx->pc = 0x7faa24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 21));
    // 0x7faa28: 0x7fb60210  sq          $s6, 0x210($sp)
    ctx->pc = 0x7faa28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 22));
    // 0x7faa2c: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x7faa2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x7faa30: 0x17c00004  bnez        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FAA30u;
    {
        const bool branch_taken_0x7faa30 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FAA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAA30u;
        // 0x7faa34: 0xafa401d0  sw          $a0, 0x1D0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7faa30) {
            ctx->pc = 0x7FAA44u;
            goto label_7faa44;
        }
    }
    ctx->pc = 0x7FAA38u;
    // 0x7faa38: 0x15400057  bnez        $t2, . + 4 + (0x57 << 2)
    ctx->pc = 0x7FAA38u;
    {
        const bool branch_taken_0x7faa38 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FAA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAA38u;
        // 0x7faa3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7faa38) {
            ctx->pc = 0x7FAB98u;
            goto label_7fab98;
        }
    }
    ctx->pc = 0x7FAA40u;
    // 0x7faa40: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x7faa40u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7faa44:
    // 0x7faa44: 0x8fa401d0  lw          $a0, 0x1D0($sp)
    ctx->pc = 0x7faa44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x7faa48: 0xc202414  jal         func_809050
    ctx->pc = 0x7FAA48u;
    SET_GPR_U32(ctx, 31, 0x7FAA50u);
    ctx->pc = 0x7FAA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAA48u;
    // 0x7faa4c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809050u, 0x7FAA48u, 0x7FAA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAA50u;
label_7faa50:
    // 0x7faa50: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7faa50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faa54: 0x16600050  bnez        $s3, . + 4 + (0x50 << 2)
    ctx->pc = 0x7FAA54u;
    {
        const bool branch_taken_0x7faa54 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAA54u;
        // 0x7faa58: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7faa54) {
            ctx->pc = 0x7FAB98u;
            goto label_7fab98;
        }
    }
    ctx->pc = 0x7FAA5Cu;
    // 0x7faa5c: 0x9ee30000  lwu         $v1, 0x0($s7)
    ctx->pc = 0x7faa5cu;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x7faa60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7faa60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7faa64: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7faa64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7faa68: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7faa68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7faa6c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7faa6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7faa70: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x7FAA70u;
    {
        const bool branch_taken_0x7faa70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FAA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAA70u;
        // 0x7faa74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7faa70) {
            ctx->pc = 0x7FAB10u;
            goto label_7fab10;
        }
    }
    ctx->pc = 0x7FAA78u;
    // 0x7faa78: 0x27b60150  addiu       $s6, $sp, 0x150
    ctx->pc = 0x7faa78u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x7faa7c: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x7faa7cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x7faa80: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x7faa80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faa84: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x7faa84u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x7faa88: 0x2c0a82d  daddu       $s5, $s6, $zero
    ctx->pc = 0x7faa88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faa8c: 0x0  nop
    ctx->pc = 0x7faa8cu;
    // NOP
label_7faa90:
    // 0x7faa90: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x7faa90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7faa94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7faa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faa98: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7faa98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faa9c: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x7faa9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x7faaa0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7faaa0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faaa4: 0xc201894  jal         func_806250
    ctx->pc = 0x7FAAA4u;
    SET_GPR_U32(ctx, 31, 0x7FAAACu);
    ctx->pc = 0x7FAAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAAA4u;
    // 0x7faaa8: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806250u, 0x7FAAA4u, 0x7FAAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAAACu;
label_7faaac:
    // 0x7faaac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7faaacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faab0: 0x5260000c  beql        $s3, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7FAAB0u;
    {
        const bool branch_taken_0x7faab0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7faab0) {
            ctx->pc = 0x7FAAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FAAB0u;
            // 0x7faab4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FAAE4u;
            goto label_7faae4;
        }
    }
    ctx->pc = 0x7FAAB8u;
    // 0x7faab8: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x7FAAB8u;
    {
        const bool branch_taken_0x7faab8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FAABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAAB8u;
        // 0x7faabc: 0x2168021  addu        $s0, $s0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7faab8) {
            ctx->pc = 0x7FAB10u;
            goto label_7fab10;
        }
    }
    ctx->pc = 0x7FAAC0u;
    // 0x7faac0: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x7faac0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x7faac4: 0x0  nop
    ctx->pc = 0x7faac4u;
    // NOP
label_7faac8:
    // 0x7faac8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7faac8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7faacc: 0xc201a3e  jal         func_8068F8
    ctx->pc = 0x7FAACCu;
    SET_GPR_U32(ctx, 31, 0x7FAAD4u);
    ctx->pc = 0x7FAAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAACCu;
    // 0x7faad0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x7FAACCu, 0x7FAAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAAD4u;
label_7faad4:
    // 0x7faad4: 0x1620fffc  bnez        $s1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7FAAD4u;
    {
        const bool branch_taken_0x7faad4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FAAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAAD4u;
        // 0x7faad8: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7faad4) {
            ctx->pc = 0x7FAAC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7faac8;
        }
    }
    ctx->pc = 0x7FAADCu;
    // 0x7faadc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7FAADCu;
    {
        const bool branch_taken_0x7faadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7faadc) {
            ctx->pc = 0x7FAB10u;
            goto label_7fab10;
        }
    }
    ctx->pc = 0x7FAAE4u;
label_7faae4:
    // 0x7faae4: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x7faae4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x7faae8: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x7faae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x7faaec: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x7faaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x7faaf0: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x7faaf0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7faaf4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7faaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7faaf8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7faaf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7faafc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7faafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7fab00: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7fab00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7fab04: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7fab04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7fab08: 0x1454ffe1  bne         $v0, $s4, . + 4 + (-0x1F << 2)
    ctx->pc = 0x7FAB08u;
    {
        const bool branch_taken_0x7fab08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x7FAB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAB08u;
        // 0x7fab0c: 0x26520028  addiu       $s2, $s2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fab08) {
            ctx->pc = 0x7FAA90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7faa90;
        }
    }
    ctx->pc = 0x7FAB10u;
label_7fab10:
    // 0x7fab10: 0x56600009  bnel        $s3, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FAB10u;
    {
        const bool branch_taken_0x7fab10 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fab10) {
            ctx->pc = 0x7FAB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FAB10u;
            // 0x7fab14: 0x9ee30000  lwu         $v1, 0x0($s7) (Delay Slot)
            SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FAB38u;
            goto label_7fab38;
        }
    }
    ctx->pc = 0x7FAB18u;
    // 0x7fab18: 0x8fa401d0  lw          $a0, 0x1D0($sp)
    ctx->pc = 0x7fab18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x7fab1c: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x7fab1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fab20: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7fab20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7fab24: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7fab24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fab28: 0xc20320a  jal         func_80C828
    ctx->pc = 0x7FAB28u;
    SET_GPR_U32(ctx, 31, 0x7FAB30u);
    ctx->pc = 0x7FAB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAB28u;
    // 0x7fab2c: 0x27a70150  addiu       $a3, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80C828u, 0x7FAB28u, 0x7FAB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAB30u;
label_7fab30:
    // 0x7fab30: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7fab30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fab34: 0x9ee30000  lwu         $v1, 0x0($s7)
    ctx->pc = 0x7fab34u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_7fab38:
    // 0x7fab38: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fab38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7fab3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7fab3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7fab40: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7fab40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7fab44: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7fab44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7fab48: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7FAB48u;
    {
        const bool branch_taken_0x7fab48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FAB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAB48u;
        // 0x7fab4c: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fab48) {
            ctx->pc = 0x7FAB8Cu;
            goto label_7fab8c;
        }
    }
    ctx->pc = 0x7FAB50u;
    // 0x7fab50: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x7fab50u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x7fab54: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x7fab54u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x7fab58: 0x14a03e  dsrl32      $s4, $s4, 0
    ctx->pc = 0x7fab58u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) >> (32 + 0));
    // 0x7fab5c: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x7fab5cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x7fab60: 0x27b00150  addiu       $s0, $sp, 0x150
    ctx->pc = 0x7fab60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x7fab64: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7fab64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7fab68:
    // 0x7fab68: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x7fab68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x7fab6c: 0xc201a3e  jal         func_8068F8
    ctx->pc = 0x7FAB6Cu;
    SET_GPR_U32(ctx, 31, 0x7FAB74u);
    ctx->pc = 0x7FAB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAB6Cu;
    // 0x7fab70: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x7FAB6Cu, 0x7FAB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAB74u;
label_7fab74:
    // 0x7fab74: 0xde220000  ld          $v0, 0x0($s1)
    ctx->pc = 0x7fab74u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7fab78: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x7fab78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x7fab7c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7fab7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7fab80: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7fab80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7fab84: 0x5452fff8  bnel        $v0, $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7FAB84u;
    {
        const bool branch_taken_0x7fab84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x7fab84) {
            ctx->pc = 0x7FAB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FAB84u;
            // 0x7fab88: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FAB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fab68;
        }
    }
    ctx->pc = 0x7FAB8Cu;
label_7fab8c:
    // 0x7fab8c: 0xc2024d2  jal         func_809348
    ctx->pc = 0x7FAB8Cu;
    SET_GPR_U32(ctx, 31, 0x7FAB94u);
    ctx->pc = 0x7FAB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAB8Cu;
    // 0x7fab90: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809348u, 0x7FAB8Cu, 0x7FAB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAB94u;
label_7fab94:
    // 0x7fab94: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7fab94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7fab98:
    // 0x7fab98: 0x7bb00270  lq          $s0, 0x270($sp)
    ctx->pc = 0x7fab98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x7fab9c: 0x7bb10260  lq          $s1, 0x260($sp)
    ctx->pc = 0x7fab9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x7faba0: 0x7bb20250  lq          $s2, 0x250($sp)
    ctx->pc = 0x7faba0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x7faba4: 0x7bb30240  lq          $s3, 0x240($sp)
    ctx->pc = 0x7faba4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x7faba8: 0x7bb40230  lq          $s4, 0x230($sp)
    ctx->pc = 0x7faba8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x7fabac: 0x7bb50220  lq          $s5, 0x220($sp)
    ctx->pc = 0x7fabacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x7fabb0: 0x7bb60210  lq          $s6, 0x210($sp)
    ctx->pc = 0x7fabb0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x7fabb4: 0x7bb70200  lq          $s7, 0x200($sp)
    ctx->pc = 0x7fabb4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x7fabb8: 0x7bbe01f0  lq          $fp, 0x1F0($sp)
    ctx->pc = 0x7fabb8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x7fabbc: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x7fabbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x7fabc0: 0x3e00008  jr          $ra
    ctx->pc = 0x7FABC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FABC0u;
        // 0x7fabc4: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FABC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FABC8u;
}
