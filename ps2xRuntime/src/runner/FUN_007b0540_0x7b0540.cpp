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

// Function: FUN_007b0540
// Address: 0x7b0540 - 0x7b05c8
void FUN_007b0540_0x7b0540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b0540_0x7b0540");
#endif

    switch (ctx->pc) {
        case 0x7b0580u: goto label_7b0580;
        case 0x7b059cu: goto label_7b059c;
        default: break;
    }

    ctx->pc = 0x7b0540u;

    // 0x7b0540: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b0540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7b0544: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7b0544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7b0548: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7b0548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7b054c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b054cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0550: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7b0550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7b0554: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7b0554u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0558: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7b0558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7b055c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b055cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b0560: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x7b0560u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7b0564: 0x8cc40034  lw          $a0, 0x34($a2)
    ctx->pc = 0x7b0564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x7b0568: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7B0568u;
    {
        const bool branch_taken_0x7b0568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0568u;
        // 0x7b056c: 0x8cc30030  lw          $v1, 0x30($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0568) {
            ctx->pc = 0x7B05ACu;
            goto label_7b05ac;
        }
    }
    ctx->pc = 0x7B0570u;
    // 0x7b0570: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x7b0570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0574: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b0574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0578: 0x86050004  lh          $a1, 0x4($s0)
    ctx->pc = 0x7b0578u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7b057c: 0x0  nop
    ctx->pc = 0x7b057cu;
    // NOP
label_7b0580:
    // 0x7b0580: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b0580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0584: 0x86060002  lh          $a2, 0x2($s0)
    ctx->pc = 0x7b0584u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7b0588: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7b0588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7b058c: 0x86070000  lh          $a3, 0x0($s0)
    ctx->pc = 0x7b058cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b0590: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x7b0590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7b0594: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x7B0594u;
    SET_GPR_U32(ctx, 31, 0x7B059Cu);
    ctx->pc = 0x7B0598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0594u;
    // 0x7b0598: 0x26100006  addiu       $s0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x7B0594u, 0x7B059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B059Cu;
label_7b059c:
    // 0x7b059c: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x7b059cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7b05a0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7b05a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b05a4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x7B05A4u;
    {
        const bool branch_taken_0x7b05a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b05a4) {
            ctx->pc = 0x7B05A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B05A4u;
            // 0x7b05a8: 0x86050004  lh          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0580;
        }
    }
    ctx->pc = 0x7B05ACu;
label_7b05ac:
    // 0x7b05ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7b05acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b05b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7b05b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b05b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7b05b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b05b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7b05b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b05bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b05bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b05c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B05C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B05C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B05C0u;
        // 0x7b05c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B05C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B05C8u;
}
