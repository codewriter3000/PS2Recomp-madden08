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

// Function: sub_00476838
// Address: 0x476838 - 0x476918
void sub_00476838_0x476838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00476838_0x476838");
#endif

    switch (ctx->pc) {
        case 0x47685cu: goto label_47685c;
        case 0x476864u: goto label_476864;
        case 0x476870u: goto label_476870;
        case 0x4768a0u: goto label_4768a0;
        case 0x4768c4u: goto label_4768c4;
        case 0x4768d4u: goto label_4768d4;
        default: break;
    }

    ctx->pc = 0x476838u;

    // 0x476838: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x476838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x47683c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x47683cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x476840: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x476840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x476844: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x476844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x476848: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x476848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x47684c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x47684cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x476850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476854: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x476854u;
    SET_GPR_U32(ctx, 31, 0x47685Cu);
    ctx->pc = 0x476858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476854u;
    // 0x476858: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x476854u, 0x47685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47685Cu;
label_47685c:
    // 0x47685c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x47685Cu;
    SET_GPR_U32(ctx, 31, 0x476864u);
    ctx->pc = 0x476860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47685Cu;
    // 0x476860: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x47685Cu, 0x476864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476864u;
label_476864:
    // 0x476864: 0x3a110001  xori        $s1, $s0, 0x1
    ctx->pc = 0x476864u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x476868: 0xc11d890  jal         func_476240
    ctx->pc = 0x476868u;
    SET_GPR_U32(ctx, 31, 0x476870u);
    ctx->pc = 0x47686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476868u;
    // 0x47686c: 0x202880a  movz        $s1, $s0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476240u, 0x476868u, 0x476870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476870u;
label_476870:
    // 0x476870: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x476870u;
    {
        const bool branch_taken_0x476870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476870u;
        // 0x476874: 0x24021904  addiu       $v0, $zero, 0x1904 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476870) {
            ctx->pc = 0x4768F0u;
            goto label_4768f0;
        }
    }
    ctx->pc = 0x476878u;
    // 0x476878: 0x8f848304  lw          $a0, -0x7CFC($gp)
    ctx->pc = 0x476878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935300)));
    // 0x47687c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x47687cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x476880: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x476880u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x476884: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x476884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x476888: 0x18600019  blez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x476888u;
    {
        const bool branch_taken_0x476888 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x47688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476888u;
        // 0x47688c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476888) {
            ctx->pc = 0x4768F0u;
            goto label_4768f0;
        }
    }
    ctx->pc = 0x476890u;
    // 0x476890: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x476890u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x476894: 0x2611002c  addiu       $s1, $s0, 0x2C
    ctx->pc = 0x476894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x476898: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x476898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x47689c: 0x0  nop
    ctx->pc = 0x47689cu;
    // NOP
label_4768a0:
    // 0x4768a0: 0x5454000e  bnel        $v0, $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x4768A0u;
    {
        const bool branch_taken_0x4768a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x4768a0) {
            ctx->pc = 0x4768A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4768A0u;
            // 0x4768a4: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4768DCu;
            goto label_4768dc;
        }
    }
    ctx->pc = 0x4768A8u;
    // 0x4768a8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4768a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4768ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4768acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4768b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4768b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4768b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4768b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4768b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4768b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4768bc: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x4768BCu;
    SET_GPR_U32(ctx, 31, 0x4768C4u);
    ctx->pc = 0x4768C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4768BCu;
    // 0x4768c0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x4768BCu, 0x4768C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4768C4u;
label_4768c4:
    // 0x4768c4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4768c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4768c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4768c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4768cc: 0xc11d87a  jal         func_4761E8
    ctx->pc = 0x4768CCu;
    SET_GPR_U32(ctx, 31, 0x4768D4u);
    ctx->pc = 0x4768D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4768CCu;
    // 0x4768d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4761E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4761E8u, 0x4768CCu, 0x4768D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4768D4u;
label_4768d4:
    // 0x4768d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4768D4u;
    {
        const bool branch_taken_0x4768d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4768D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4768D4u;
        // 0x4768d8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4768d4) {
            ctx->pc = 0x4768E4u;
            goto label_4768e4;
        }
    }
    ctx->pc = 0x4768DCu;
label_4768dc:
    // 0x4768dc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4768dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4768e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4768e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4768e4:
    // 0x4768e4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x4768e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4768e8: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x4768E8u;
    {
        const bool branch_taken_0x4768e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4768e8) {
            ctx->pc = 0x4768ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4768E8u;
            // 0x4768ec: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4768A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4768a0;
        }
    }
    ctx->pc = 0x4768F0u;
label_4768f0:
    // 0x4768f0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4768f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4768f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4768f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4768f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4768f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4768fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4768fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x476900: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x476900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x476904: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x476904u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x476908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x476908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47690c: 0x3e00008  jr          $ra
    ctx->pc = 0x47690Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47690Cu;
        // 0x476910: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47690Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476914u;
    // 0x476914: 0x0  nop
    ctx->pc = 0x476914u;
    // NOP
}
