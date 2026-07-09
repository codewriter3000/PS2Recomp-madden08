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

// Function: FUN_00633428
// Address: 0x633428 - 0x633448
void FUN_00633428_0x633428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00633428_0x633428");
#endif

    switch (ctx->pc) {
        case 0x63343cu: goto label_63343c;
        default: break;
    }

    ctx->pc = 0x633428u;

    // 0x633428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x633428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63342c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63342cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x633430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x633434: 0xc18cccc  jal         func_633330
    ctx->pc = 0x633434u;
    SET_GPR_U32(ctx, 31, 0x63343Cu);
    ctx->pc = 0x633438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633434u;
    // 0x633438: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x633330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633330u, 0x633434u, 0x63343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63343Cu;
label_63343c:
    // 0x63343c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63343cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x633440: 0x3e00008  jr          $ra
    ctx->pc = 0x633440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633440u;
        // 0x633444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633448u;
}
