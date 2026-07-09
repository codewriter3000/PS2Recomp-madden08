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

// Function: FUN_0083a740
// Address: 0x83a740 - 0x83a760
void FUN_0083a740_0x83a740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083a740_0x83a740");
#endif

    switch (ctx->pc) {
        case 0x83a750u: goto label_83a750;
        default: break;
    }

    ctx->pc = 0x83a740u;

    // 0x83a740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83a740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83a744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83a744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83a748: 0xc20e970  jal         func_83A5C0
    ctx->pc = 0x83A748u;
    SET_GPR_U32(ctx, 31, 0x83A750u);
    ctx->pc = 0x83A74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A748u;
    // 0x83a74c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83A5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A5C0u, 0x83A748u, 0x83A750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A750u;
label_83a750:
    // 0x83a750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83a754: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83a754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a758: 0x3e00008  jr          $ra
    ctx->pc = 0x83A758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A758u;
        // 0x83a75c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A760u;
}
