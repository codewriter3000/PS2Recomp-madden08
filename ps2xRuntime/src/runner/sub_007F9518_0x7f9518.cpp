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

// Function: sub_007F9518
// Address: 0x7f9518 - 0x7f95f0
void sub_007F9518_0x7f9518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F9518_0x7f9518");
#endif

    switch (ctx->pc) {
        case 0x7f9560u: goto label_7f9560;
        case 0x7f9568u: goto label_7f9568;
        case 0x7f95a0u: goto label_7f95a0;
        case 0x7f95c0u: goto label_7f95c0;
        default: break;
    }

    ctx->pc = 0x7f9518u;

    // 0x7f9518: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f9518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f951c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f951cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f9520: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f9520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7f9524: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7f9524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9528: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7f9528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7f952c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7f952cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9530: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7f9530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7f9534: 0x30f3ffff  andi        $s3, $a3, 0xFFFF
    ctx->pc = 0x7f9534u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7f9538: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f9538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f953c: 0x311400ff  andi        $s4, $t0, 0xFF
    ctx->pc = 0x7f953cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x7f9540: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F9540u;
    {
        const bool branch_taken_0x7f9540 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9540u;
        // 0x7f9544: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9540) {
            ctx->pc = 0x7F9550u;
            goto label_7f9550;
        }
    }
    ctx->pc = 0x7F9548u;
    // 0x7f9548: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7F9548u;
    {
        const bool branch_taken_0x7f9548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9548u;
        // 0x7f954c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9548) {
            ctx->pc = 0x7F95CCu;
            goto label_7f95cc;
        }
    }
    ctx->pc = 0x7F9550u;
label_7f9550:
    // 0x7f9550: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F9550u;
    {
        const bool branch_taken_0x7f9550 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9550u;
        // 0x7f9554: 0x8f902058  lw          $s0, 0x2058($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9550) {
            ctx->pc = 0x7F9568u;
            goto label_7f9568;
        }
    }
    ctx->pc = 0x7F9558u;
    // 0x7f9558: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x7F9558u;
    SET_GPR_U32(ctx, 31, 0x7F9560u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x7F9558u, 0x7F9560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9560u;
label_7f9560:
    // 0x7f9560: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f9560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9564: 0x8f902058  lw          $s0, 0x2058($gp)
    ctx->pc = 0x7f9564u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
label_7f9568:
    // 0x7f9568: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7F9568u;
    {
        const bool branch_taken_0x7f9568 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9568u;
        // 0x7f956c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9568) {
            ctx->pc = 0x7F95CCu;
            goto label_7f95cc;
        }
    }
    ctx->pc = 0x7F9570u;
    // 0x7f9570: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7f9570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f9574: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F9574u;
    {
        const bool branch_taken_0x7f9574 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f9574) {
            ctx->pc = 0x7F9578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9574u;
            // 0x7f9578: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9568;
        }
    }
    ctx->pc = 0x7F957Cu;
    // 0x7f957c: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7F957Cu;
    {
        const bool branch_taken_0x7f957c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F957Cu;
        // 0x7f9580: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f957c) {
            ctx->pc = 0x7F95CCu;
            goto label_7f95cc;
        }
    }
    ctx->pc = 0x7F9584u;
    // 0x7f9584: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x7f9584u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7f9588: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f9588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f958c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x7f958cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x7f9590: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x7F9590u;
    {
        const bool branch_taken_0x7f9590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9590u;
        // 0x7f9594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9590) {
            ctx->pc = 0x7F95C8u;
            goto label_7f95c8;
        }
    }
    ctx->pc = 0x7F9598u;
    // 0x7f9598: 0xc203576  jal         func_80D5D8
    ctx->pc = 0x7F9598u;
    SET_GPR_U32(ctx, 31, 0x7F95A0u);
    ctx->pc = 0x7F959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9598u;
    // 0x7f959c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D5D8u, 0x7F9598u, 0x7F95A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F95A0u;
label_7f95a0:
    // 0x7f95a0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F95A0u;
    {
        const bool branch_taken_0x7f95a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F95A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F95A0u;
        // 0x7f95a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f95a0) {
            ctx->pc = 0x7F95CCu;
            goto label_7f95cc;
        }
    }
    ctx->pc = 0x7F95A8u;
    // 0x7f95a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f95a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f95ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f95acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f95b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7f95b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f95b4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7f95b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f95b8: 0xc203580  jal         func_80D600
    ctx->pc = 0x7F95B8u;
    SET_GPR_U32(ctx, 31, 0x7F95C0u);
    ctx->pc = 0x7F95BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F95B8u;
    // 0x7f95bc: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D600u, 0x7F95B8u, 0x7F95C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F95C0u;
label_7f95c0:
    // 0x7f95c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F95C0u;
    {
        const bool branch_taken_0x7f95c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F95C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F95C0u;
        // 0x7f95c4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f95c0) {
            ctx->pc = 0x7F95D0u;
            goto label_7f95d0;
        }
    }
    ctx->pc = 0x7F95C8u;
label_7f95c8:
    // 0x7f95c8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7f95c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7f95cc:
    // 0x7f95cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f95ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7f95d0:
    // 0x7f95d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f95d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f95d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f95d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f95d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7f95d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f95dc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7f95dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f95e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f95e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f95e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7F95E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F95E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F95E4u;
        // 0x7f95e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F95E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F95ECu;
    // 0x7f95ec: 0x0  nop
    ctx->pc = 0x7f95ecu;
    // NOP
}
