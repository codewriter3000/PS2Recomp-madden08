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

// Function: FUN_00280268
// Address: 0x280268 - 0x2802a0
void FUN_00280268_0x280268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00280268_0x280268");
#endif

    switch (ctx->pc) {
        case 0x280290u: goto label_280290;
        default: break;
    }

    ctx->pc = 0x280268u;

    // 0x280268: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x280268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28026c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28026cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x280270: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x280270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x280274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280278: 0x24a52be8  addiu       $a1, $a1, 0x2BE8
    ctx->pc = 0x280278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11240));
    // 0x28027c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x28027cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280280: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x280280u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x280284: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x280284u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x280288: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280288u;
    SET_GPR_U32(ctx, 31, 0x280290u);
    ctx->pc = 0x28028Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280288u;
    // 0x28028c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280288u, 0x280290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280290u;
label_280290:
    // 0x280290: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x280290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x280294: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x280294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x280298: 0x3e00008  jr          $ra
    ctx->pc = 0x280298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280298u;
        // 0x28029c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2802A0u;
}
