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

// Function: FUN_00842700
// Address: 0x842700 - 0x84276c
void FUN_00842700_0x842700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00842700_0x842700");
#endif

    switch (ctx->pc) {
        case 0x84274cu: goto label_84274c;
        default: break;
    }

    ctx->pc = 0x842700u;

    // 0x842700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x842700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x842704: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x842704u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842708: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x842708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x84270c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x84270cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x842710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x842714: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x842714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842718: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x842718u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84271c: 0x9462000e  lhu         $v0, 0xE($v1)
    ctx->pc = 0x84271cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x842720: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x842720u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x842724: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x842724u;
    {
        const bool branch_taken_0x842724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x842724) {
            ctx->pc = 0x842728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x842724u;
            // 0x842728: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x84272Cu;
            goto label_84272c;
        }
    }
    ctx->pc = 0x84272Cu;
label_84272c:
    // 0x84272c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x84272cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842730: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x842730u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x842734: 0x8c6a0010  lw          $t2, 0x10($v1)
    ctx->pc = 0x842734u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x842738: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x842738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84273c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x84273cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x842740: 0x4012  mflo        $t0
    ctx->pc = 0x842740u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x842744: 0xc210a80  jal         func_842A00
    ctx->pc = 0x842744u;
    SET_GPR_U32(ctx, 31, 0x84274Cu);
    ctx->pc = 0x842748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842744u;
    // 0x842748: 0x9466000c  lhu         $a2, 0xC($v1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x842A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x842A00u, 0x842744u, 0x84274Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84274Cu;
label_84274c:
    // 0x84274c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x84274cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x842750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x842754: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x842754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x842758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x842758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x84275c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x84275cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x842760: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x842760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x842764: 0x3e00008  jr          $ra
    ctx->pc = 0x842764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x842768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842764u;
        // 0x842768: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x842764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84276Cu;
}
