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

// Function: FUN_004b9920
// Address: 0x4b9920 - 0x4b9954
void FUN_004b9920_0x4b9920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b9920_0x4b9920");
#endif

    switch (ctx->pc) {
        case 0x4b9944u: goto label_4b9944;
        default: break;
    }

    ctx->pc = 0x4b9920u;

    // 0x4b9920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b9920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4b9924: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x4b9924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b9928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b9928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b992c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x4b992cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x4b9930: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x4b9930u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4b9934: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x4b9934u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x4b9938: 0x3012  mflo        $a2
    ctx->pc = 0x4b9938u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x4b993c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x4B993Cu;
    SET_GPR_U32(ctx, 31, 0x4B9944u);
    ctx->pc = 0x4B9940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B993Cu;
    // 0x4b9940: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x4B993Cu, 0x4B9944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9944u;
label_4b9944:
    // 0x4b9944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b9944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b9948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b9948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b994c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B994Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B994Cu;
        // 0x4b9950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B994Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9954u;
}
