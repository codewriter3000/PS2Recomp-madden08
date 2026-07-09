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

// Function: sub_007B3530
// Address: 0x7b3530 - 0x7b3578
void sub_007B3530_0x7b3530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3530_0x7b3530");
#endif

    switch (ctx->pc) {
        case 0x7b3548u: goto label_7b3548;
        default: break;
    }

    ctx->pc = 0x7b3530u;

    // 0x7b3530: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b3530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b3534: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b3534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b3538: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b3538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b353c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b353cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b3540: 0xc1ecd46  jal         func_7B3518
    ctx->pc = 0x7B3540u;
    SET_GPR_U32(ctx, 31, 0x7B3548u);
    ctx->pc = 0x7B3544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3540u;
    // 0x7b3544: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3518u, 0x7B3540u, 0x7B3548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3548u;
label_7b3548:
    // 0x7b3548: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x7b3548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7b354c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7b354cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7b3550: 0x2048018  mult        $s0, $s0, $a0
    ctx->pc = 0x7b3550u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7b3554: 0x24632ae8  addiu       $v1, $v1, 0x2AE8
    ctx->pc = 0x7b3554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10984));
    // 0x7b3558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b355c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7b355cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7b3560: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x7b3560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x7b3564: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b3564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b3568: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b3568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b356c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B356Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B356Cu;
        // 0x7b3570: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B356Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3574u;
    // 0x7b3574: 0x0  nop
    ctx->pc = 0x7b3574u;
    // NOP
}
