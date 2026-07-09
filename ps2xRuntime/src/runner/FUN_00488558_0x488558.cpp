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

// Function: FUN_00488558
// Address: 0x488558 - 0x488578
void FUN_00488558_0x488558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00488558_0x488558");
#endif

    switch (ctx->pc) {
        case 0x48856cu: goto label_48856c;
        default: break;
    }

    ctx->pc = 0x488558u;

    // 0x488558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48855c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48855cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488564: 0xc121c60  jal         func_487180
    ctx->pc = 0x488564u;
    SET_GPR_U32(ctx, 31, 0x48856Cu);
    ctx->pc = 0x488568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488564u;
    // 0x488568: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x487180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x487180u, 0x488564u, 0x48856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48856Cu;
label_48856c:
    // 0x48856c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48856cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488570: 0x3e00008  jr          $ra
    ctx->pc = 0x488570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488570u;
        // 0x488574: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488578u;
}
