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

// Function: FUN_00577470
// Address: 0x577470 - 0x577498
void FUN_00577470_0x577470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00577470_0x577470");
#endif

    switch (ctx->pc) {
        case 0x57748cu: goto label_57748c;
        default: break;
    }

    ctx->pc = 0x577470u;

    // 0x577470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x577470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x577474: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x577474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x577478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57747c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x57747cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577480: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x577480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
    // 0x577484: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x577484u;
    SET_GPR_U32(ctx, 31, 0x57748Cu);
    ctx->pc = 0x577488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577484u;
    // 0x577488: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x577484u, 0x57748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57748Cu;
label_57748c:
    // 0x57748c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57748cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577490: 0x3e00008  jr          $ra
    ctx->pc = 0x577490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577490u;
        // 0x577494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577498u;
}
